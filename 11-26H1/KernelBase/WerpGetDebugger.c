/*
 * XREFs of WerpGetDebugger @ 0x1800AA3EC
 * Callers:
 *     UnhandledExceptionFilter @ 0x180113180 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     StringCopyWorkerW @ 0x1800A8640 (StringCopyWorkerW.c)
 *     VirtualFreeEx @ 0x1800A98B0 (VirtualFreeEx.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x180126FFC (WerpIsProcessInAeDebugExclusionList.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x180127254 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     ??1?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATION@@Uvirtualfree_release@@@tlx@@@utl@@QEAA@XZ @ 0x18012AC58 (--1-$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U-$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATI.c)
 *     ??1?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ @ 0x18012B028 (--1-$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall WerpGetDebugger(__int64 a1, int *a2)
{
  _OWORD *v3; // rcx
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  void *v19; // rcx
  int *v20; // rbx
  int IsProtectedProcess; // r15d
  _UNICODE_STRING *v22; // rcx
  HANDLE v23; // rax
  NTSTATUS v24; // edi
  unsigned int v25; // edi
  _UNICODE_STRING *v26; // rdx
  size_t *v27; // r8
  int *v28; // r14
  HRESULT v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  unsigned int v33; // ecx
  int v34; // eax
  size_t AllocationType; // [rsp+20h] [rbp-E0h]
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v39[640]; // [rsp+70h] [rbp-90h] BYREF
  ULONG ResultLength; // [rsp+300h] [rbp+200h] BYREF
  int v41; // [rsp+304h] [rbp+204h]
  HANDLE hObject; // [rsp+310h] [rbp+210h] BYREF
  PVOID BaseAddress; // [rsp+318h] [rbp+218h] BYREF

  v41 = HIDWORD(a1);
  hObject = 0LL;
  ResultLength = 0;
  BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( !a2 )
  {
    utl::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,tlx::generic_delete<_KEY_VALUE_PARTIAL_INFORMATION,virtualfree_release>>::~unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,tlx::generic_delete<_KEY_VALUE_PARTIAL_INFORMATION,virtualfree_release>>(&BaseAddress);
    tlx::unique_any<tlx::file_handle_traits>::~unique_any<tlx::file_handle_traits>(&hObject);
    return 2147942487LL;
  }
  memset_0(v39, 0, 0x250uLL);
  v3 = v39;
  v4 = a2;
  v5 = 4LL;
  do
  {
    v6 = v3[1];
    *v4 = *v3;
    v7 = v3[2];
    v4[1] = v6;
    v8 = v3[3];
    v4[2] = v7;
    v9 = v3[4];
    v4[3] = v8;
    v10 = v3[5];
    v4[4] = v9;
    v11 = v3[6];
    v4[5] = v10;
    v12 = v3[7];
    v3 += 8;
    v4[6] = v11;
    v4[7] = v12;
    v4 += 8;
    --v5;
  }
  while ( v5 );
  v13 = *v3;
  v14 = v3[1];
  BaseAddress = 0LL;
  *v4 = v13;
  v15 = v3[2];
  RegionSize = 602LL;
  v4[1] = v14;
  v16 = v3[3];
  v4[2] = v15;
  v17 = v3[4];
  v4[3] = v16;
  v4[4] = v17;
  v18 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v18 < 0 )
  {
    BaseSetLastNTError(v18);
  }
  else
  {
    v20 = (int *)BaseAddress;
    if ( BaseAddress )
    {
      IsProtectedProcess = WerpIsProtectedProcess(v19);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      v22 = (_UNICODE_STRING *)&unk_1801AA210;
      if ( !IsProtectedProcess )
        v22 = (_UNICODE_STRING *)&unk_1801AA220;
      v23 = hObject;
      ObjectAttributes.ObjectName = v22;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      hObject = 0LL;
      if ( (unsigned __int64)v23 + 1 > 1 )
        CloseHandle(v23);
      v24 = NtOpenKey(&hObject, 1u, &ObjectAttributes);
      if ( v24 >= 0 )
      {
        memset_0(v20, 0, 0x25AuLL);
        v26 = (_UNICODE_STRING *)L"\"$";
        if ( !IsProtectedProcess )
          v26 = (_UNICODE_STRING *)&stru_1801AA1F0;
        if ( NtQueryValueKey(hObject, v26, KeyValuePartialInformation, v20, 0x25Au, &ResultLength) >= 0 && v20[1] == 1 )
        {
          v28 = v20 + 3;
          v29 = StringCopyWorkerW((STRSAFE_LPWSTR)a2 + 2, 0x125uLL, v27, (STRSAFE_PCNZWCH)v20 + 6, AllocationType);
          v25 = v29;
          if ( v29 >= 0 )
          {
            v30 = *a2;
            *a2 |= 1u;
            if ( IsProtectedProcess )
            {
              *a2 = v30 | 0x7D;
              memset_0(v20, 0, 0x25AuLL);
              if ( NtQueryValueKey(
                     hObject,
                     (PUNICODE_STRING)&stru_1801AA250,
                     KeyValuePartialInformation,
                     v20,
                     0x25Au,
                     &ResultLength) >= 0
                && v20[1] == 4 )
              {
                *a2 = *a2 & 0xFFFFFFFB | (*v28 == 0 ? 4 : 0);
              }
              if ( (*(_BYTE *)a2 & 4) != 0 )
              {
                memset_0(v20, 0, 0x25AuLL);
                if ( NtQueryValueKey(
                       hObject,
                       (PUNICODE_STRING)&stru_1801AA240,
                       KeyValuePartialInformation,
                       v20,
                       0x25Au,
                       &ResultLength) >= 0
                  && v20[1] == 4 )
                {
                  v31 = *v28;
                  if ( !*v28 || v31 == 1 || v31 == 2 || v31 == 3 || v31 == 4 || v31 == 5 || v31 == 6 || v31 == 7 )
                  {
                    *a2 ^= (*a2 ^ (8 * v31)) & 0x78;
                  }
                  else
                  {
                    v32 = *a2;
                    if ( v31 == 0x80000000 )
                      v33 = v32 & 0xFFFFFF87 | 0x70;
                    else
                      v33 = v32 | 0x78;
                    *a2 = v33;
                  }
                }
              }
            }
            memset_0(v20, 0, 0x25AuLL);
            if ( NtQueryValueKey(
                   hObject,
                   (PUNICODE_STRING)&stru_1801AA230,
                   KeyValuePartialInformation,
                   v20,
                   0x25Au,
                   &ResultLength) >= 0
              && (v20[1] == 1 && *(_WORD *)v28 == 49 || v20[1] == 4 && *v28)
              && !(unsigned int)WerpIsProcessInAeDebugExclusionList() )
            {
              v34 = 2;
            }
            else
            {
              v34 = 0;
            }
            *a2 &= ~2u;
            *a2 |= v34;
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.Available: %u\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4549,
              *a2 & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.AutoEnabled: %u\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4550,
              ((unsigned int)*a2 >> 1) & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.Protected: %u\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4551,
              ((unsigned int)*a2 >> 2) & 1);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.ProtectionLevel: %08X\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4552,
              ((unsigned int)*a2 >> 3) & 0xF);
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI/%u:%u: TRACE WERP_DEBUGGER_INFO.Debugger: %S\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4553,
              (const wchar_t *)a2 + 2);
            v25 = 0;
          }
          else
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI/%u:%u: ERROR Stringcchcopy failed while copying the debugger path 0x%x\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              4448,
              v29);
          }
        }
        else
        {
          v25 = -2147023728;
        }
      }
      else
      {
        v25 = v24 | 0x10000000;
      }
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v20, 0LL, 0x8000u);
      goto LABEL_51;
    }
  }
  v25 = -2147024882;
LABEL_51:
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  return v25;
}
