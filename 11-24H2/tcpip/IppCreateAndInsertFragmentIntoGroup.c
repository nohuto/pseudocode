/*
 * XREFs of IppCreateAndInsertFragmentIntoGroup @ 0x140127A28
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF340 (IppGroupFragmentsForIpsnpi.c)
 *     IppAddFragmentToGroup @ 0x1400EF560 (IppAddFragmentToGroup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppReassemblyInsertFragment @ 0x1400FB350 (IppReassemblyInsertFragment.c)
 *     IppIncreaseReassemblySize @ 0x1401042CC (IppIncreaseReassemblySize.c)
 *     IppFindLocationInFragmentGroup @ 0x14013FD1C (IppFindLocationInFragmentGroup.c)
 */

__int64 __fastcall IppCreateAndInsertFragmentIntoGroup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        KIRQL NewIrql,
        _DWORD *a9)
{
  unsigned __int8 *v9; // rax
  __int64 v10; // rsi
  _DWORD *v12; // rbx
  SIZE_T v13; // r12
  __int64 v14; // rbp
  int v15; // r8d
  int v16; // edx
  unsigned int v17; // r13d
  __int64 result; // rax
  int v19; // edi
  int *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  _QWORD *v24; // rsi
  const wchar_t *v25; // r9
  __int64 v26; // r12
  __int64 v27; // rcx
  __int64 v28; // r10
  struct _MDL *v29; // rcx
  SIZE_T v30; // rbx
  __int64 v31; // rax
  __int16 v32; // r10
  __int64 *v33; // rdx
  int v34; // r10d
  char v35; // r11
  char v36; // [rsp+20h] [rbp-78h]
  int v37; // [rsp+20h] [rbp-78h]
  KIRQL v38; // [rsp+28h] [rbp-70h]
  int v39; // [rsp+28h] [rbp-70h]
  __int64 v40; // [rsp+38h] [rbp-60h]
  __int64 v41; // [rsp+40h] [rbp-58h]
  __int64 v42; // [rsp+48h] [rbp-50h] BYREF
  __int64 v43; // [rsp+50h] [rbp-48h] BYREF
  __int64 v44; // [rsp+58h] [rbp-40h]
  __int64 *v46; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v47; // [rsp+B0h] [rbp+18h]

  v47 = a3;
  v9 = *(unsigned __int8 **)(a2 + 48);
  v10 = *(_QWORD *)(a3 + 8);
  v12 = a9;
  v13 = 0LL;
  v14 = a7;
  v15 = a5;
  v16 = a7;
  v40 = (__int64)a9;
  v42 = 0LL;
  v17 = *v9;
  v38 = NewIrql;
  v36 = a6;
  v46 = 0LL;
  v41 = v10;
  HIDWORD(v44) = 0;
  *a9 = 18;
  result = IppFindLocationInFragmentGroup(a1, v16, v15, a4, v36, v38, (__int64)&v46, v40);
  v19 = result;
  if ( (int)result >= 0 )
  {
    v20 = (int *)(v10 + 24);
    if ( *(_DWORD *)(v14 + 168) == 1 )
    {
      v21 = 64LL;
    }
    else
    {
      v13 = (MmSizeOfMdl((PVOID)0xFFF, (unsigned int)*v20) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v21 = v13 + (unsigned int)*v20 + 16LL;
    }
    v43 = 1LL;
    v44 = 0LL;
    v22 = ExAllocatePool3(64LL, v21, 1701990473LL, &v43, 1);
    v23 = 0LL;
    v24 = (_QWORD *)v22;
    if ( !v22 )
    {
      if ( byte_1402339C3 < 0 )
      {
        v25 = L"fragment (IPNG)";
LABEL_14:
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v23,
          v25);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    if ( *(_DWORD *)(v14 + 168) == 1 )
    {
      v26 = v47;
      v19 = NetioRetreatNetBufferList(v47, v17, 0LL);
      if ( v19 < 0 )
      {
        *v12 = 13;
        goto LABEL_16;
      }
      LOBYTE(v39) = 1;
      LOBYTE(v37) = 1;
      v24[2] = NetioAllocateAndReferenceVacantNetBufferList(v26, 0LL, 0LL, 0LL, v37, v39);
      NetioAdvanceNetBufferList(v26, v17);
      v27 = v24[2];
      if ( !v27 )
      {
        if ( byte_1402339C3 < 0 )
        {
          v25 = L"fragment NBL for grouping (IPNG)";
          goto LABEL_14;
        }
LABEL_15:
        v19 = -1073741670;
        *v12 = 3;
LABEL_16:
        KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 48), NewIrql);
        if ( v24 )
          ExFreePoolWithTag(v24, 0);
        return (unsigned int)v19;
      }
      NetioAdvanceNetBufferList(v27, v17);
    }
    else
    {
      v28 = (unsigned int)*v20;
      v29 = (struct _MDL *)(v22 + 16);
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_WORD *)(v22 + 26) = 0;
      v30 = v13 + v22 + 16;
      *(_DWORD *)(v22 + 56) = v28;
      v31 = ((_WORD)v13 + (_WORD)v22 + 16) & 0xFFF;
      v29->ByteOffset = v31;
      v29->StartVa = (PVOID)(v30 & 0xFFFFFFFFFFFFF000uLL);
      v29->Size = 8 * (((unsigned __int64)(v31 + v28 + 4095) >> 12) + 6);
      MmBuildMdlForNonPagedPool(v29);
      RtlCopyMdlToBuffer(*(_QWORD *)(v41 + 8), *(unsigned int *)(v41 + 16), v30, (unsigned int)*v20, &v42);
    }
    v32 = a5;
    v33 = v46;
    *v24 = 0LL;
    *((_WORD *)v24 + 5) = v32;
    *((_WORD *)v24 + 4) = a4;
    IppReassemblyInsertFragment(v14, v33, (__int64)v24);
    *(_DWORD *)(v14 + 124) += a4;
    if ( a6 != v35 )
      *(_DWORD *)(v14 + 120) = a4 + v34;
    IppIncreaseReassemblySize(a1 + 22352, v14, *v20 + 256, *v20);
    return (unsigned int)v19;
  }
  return result;
}
