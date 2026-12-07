/*
 * XREFs of LdrpMinimalMapModule
 * Callers:
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpCheckForRetryLoading
 *     LdrpLogInternal
 *     LdrpProcessMachineMismatch
 *     NtUnmapViewOfSection
 *     RtlAcquirePrivilege
 *     RtlEqualUnicodeString
 *     RtlQueryImageFileKeyOption
 *     RtlReleasePrivilege
 *     ZwMapViewOfSection
 *     ZwMapViewOfSectionEx
 */

__int64 __fastcall LdrpMinimalMapModule(__int64 a1, void *a2)
{
  __int64 v2; // rdi
  bool v4; // r14
  struct _TEB *v5; // r13
  int v6; // r8d
  ULONG AllocationType; // r12d
  ULONG PageProtection; // edx
  ULONG v9; // ecx
  bool v10; // zf
  PVOID *v11; // r8
  NTSTATUS v12; // eax
  NTSTATUS v13; // ebx
  void *v14; // rdx
  __int64 v16; // rax
  __int128 v17; // [rsp+50h] [rbp-19h] BYREF
  __int64 v18; // [rsp+60h] [rbp-9h]
  MEM_EXTENDED_PARAMETER ExtendedParameters; // [rsp+68h] [rbp-1h] BYREF
  __int128 v20; // [rsp+78h] [rbp+Fh]
  void *ArbitraryUserPointer; // [rsp+D0h] [rbp+67h]

  v2 = *(_QWORD *)(a1 + 56);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 712LL, "LdrpMinimalMapModule", 3, "DLL name: %wZ\n", v2 + 72);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 713LL, "LdrpMinimalMapModule", 5, "%wZ\n", v2 + 72);
  v4 = RtlEqualUnicodeString((PCUNICODE_STRING)(v2 + 88), &LdrpKernel32DllName, 1u)
    && (*(_BYTE *)(LdrpAppHeaders + 22) & 0x20) != 0;
  if ( !v4 && LdrpLargePageDllKeyHandle )
  {
    RtlQueryImageFileKeyOption(LdrpLargePageDllKeyHandle, *(wchar_t **)(v2 + 96), 4, 0LL);
  }
  v5 = NtCurrentTeb();
  *(_QWORD *)(a1 + 168) = 0LL;
  ArbitraryUserPointer = v5->NtTib.ArbitraryUserPointer;
  v5->NtTib.ArbitraryUserPointer = *(void **)(v2 + 80);
  v6 = *(_DWORD *)(a1 + 32) & 0x800000;
  ExtendedParameters = 0LL;
  AllocationType = 8650752;
  PageProtection = v6 != 0 ? 2 : 128;
  v20 = 0LL;
  if ( !v6 )
  {
    AllocationType = 0x800000;
  }
  v9 = 0;
  v10 = (*(_DWORD *)(a1 + 32) & 0x800) == 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( !v10 )
  {
    v9 = 1;
    *((_QWORD *)&v17 + 1) = LdrpMaximumUserModeAddress;
    ExtendedParameters.ULong64 = (DWORD64)&v17;
    *(_BYTE *)&ExtendedParameters.0 = 1;
  }
  if ( v6 )
  {
    v16 = 2LL * v9++;
    *((_BYTE *)&ExtendedParameters.0 + 8 * v16) = 5;
    *(&ExtendedParameters.ULong64 + v16) = 512LL;
  }
  v11 = (PVOID *)(v2 + 48);
  if ( v9 )
  {
    v12 = ZwMapViewOfSectionEx(
            a2,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            v11,
            0LL,
            (PSIZE_T)(a1 + 168),
            AllocationType,
            PageProtection,
            &ExtendedParameters,
            v9);
  }
  else
  {
    v12 = ZwMapViewOfSection(
            a2,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            v11,
            0LL,
            0LL,
            0LL,
            (PSIZE_T)(a1 + 168),
            ViewShare,
            AllocationType,
            PageProtection);
  }
  v13 = v12;
  v5->NtTib.ArbitraryUserPointer = ArbitraryUserPointer;
  switch ( v12 )
  {
    case 1073741827:
      goto LABEL_20;
    case 1073741838:
      v13 = LdrpProcessMachineMismatch(a1);
      break;
    case 1073741878:
LABEL_20:
      if ( !*(_QWORD *)(a1 + 176) && LdrpMapAndSnapWork )
      {
        if ( LdrpCheckForRetryLoading(a1, 1) )
        {
          v13 = STATUS_RETRY;
        }
        else if ( v4 )
        {
          v13 = STATUS_CONFLICTING_ADDRESSES;
        }
      }
      break;
  }
  v14 = *(void **)(v2 + 48);
  if ( v14 && (v13 < 0 || v13 == STATUS_IMAGE_MACHINE_TYPE_MISMATCH) )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v14);
    *(_QWORD *)(v2 + 48) = 0LL;
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 939LL, "LdrpMinimalMapModule", 4, "Status: 0x%08lx\n", v13);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 940LL, "LdrpMinimalMapModule", 6, "%x\n", v13);
  return (unsigned int)v13;
}
