/*
 * XREFs of CreatePhysicalAdapterSegments
 * Callers:
 *     ?Initialize@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEBUDXGK_PHYSICALADAPTERINFO@@PEBU_DXGK_GPUMMUCAPS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     InitializePhysicalAdapterSegments
 *     memset
 *     ValidateSegmentDescriptors
 */

__int64 __fastcall CreatePhysicalAdapterSegments(__int64 a1, __int64 a2, _DWORD *a3, unsigned __int16 a4)
{
  __int64 v4; // r12
  DXGADAPTER *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r13
  unsigned int v15; // r14d
  PVOID Pool2; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  DXGADAPTER *v19; // rcx
  int v20; // eax
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r15
  int v25; // eax
  bool v26; // zf
  unsigned __int16 v27; // ax
  int v28; // r14d
  SIZE_T v29; // rax
  unsigned __int64 v30; // kr00_8
  PVOID v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  _DWORD *v34; // r9
  int v35; // eax
  _BYTE *v36; // rcx
  __int16 v37; // [rsp+30h] [rbp-D0h]
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v41; // [rsp+68h] [rbp-98h]
  __int128 v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  _DWORD *v44; // [rsp+88h] [rbp-78h]
  struct _DXGKARG_QUERYADAPTERINFO v45; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h]
  _BYTE v47[416]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v48; // [rsp+268h] [rbp+168h]

  v4 = a4;
  v39 = a2;
  v45.pInputData = &v38;
  v44 = a3;
  v45.pOutputData = &v40;
  v6 = *(DXGADAPTER **)(a1 + 24);
  *(_QWORD *)&v45.Type = 11LL;
  *(_QWORD *)&v45.InputDataSize = 4LL;
  *(_QWORD *)&v45.Flags.0 = 0LL;
  HIDWORD(v45.hKmdProcessHandle) = 0;
  v40 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v38 = a4;
  v41 = 0LL;
  v45.OutputDataSize = 40;
  v7 = DXGADAPTER::DdiQueryAdapterInfo(v6, &v45);
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(3LL, v7);
    WdLogGlobalForLineNumber = 640;
    return v8;
  }
  if ( !(_DWORD)v40 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 648;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"DXGKQAITYPE_QUERYSEGMENT4: Driver must provide at least one segment",
      648LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( (unsigned int)v40 > 0x20 )
  {
    WdLogSingleEntry2(1LL, (unsigned int)v40, 32LL);
    WdLogGlobalForLineNumber = 656;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"DXGKQAITYPE_QUERYSEGMENT4: Too many segments specified (%u). Maximum allowed is %u",
      (unsigned int)v40,
      32LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  v14 = (unsigned __int16)v40;
  P = 0LL;
  v15 = (unsigned __int16)v40;
  v48 = 0;
  if ( (unsigned __int16)v40 <= 4u )
  {
    P = v47;
    memset(v47, 0, 104LL * (unsigned __int16)v40);
    Pool2 = P;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned __int16)v40 < 0x68 )
    {
LABEL_15:
      _InterlockedAdd(&dword_1400826F8, 1u);
      WdLogSingleEntry1(6LL, v14);
      WdLogGlobalForLineNumber = 668;
      DxgkLogInternalTriageEvent(
        v17,
        262145LL,
        v18,
        (__int64)L"Failed to allocate memory for segment description array. NbSegment=%d",
        v14,
        0LL,
        0LL,
        0LL);
LABEL_34:
      if ( P != v47 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
      return 3221225495LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 104LL * (unsigned __int16)v40, 'KgxD');
    P = Pool2;
  }
  v48 = v15;
  if ( !Pool2 )
  {
    goto LABEL_15;
  }
  v19 = *(DXGADAPTER **)(a1 + 24);
  v41 = Pool2;
  v43 = 104LL;
  v20 = DXGADAPTER::DdiQueryAdapterInfo(v19, &v45);
  v21 = v20;
  if ( v20 >= 0 )
  {
    if ( ValidateSegmentDescriptors(a1, (__int64)Pool2, v15, v42) )
    {
      v24 = v39;
      v25 = 0xFFFF;
      v26 = (*(_BYTE *)(v39 + 476) & 0x12) == 0;
      if ( (*(_BYTE *)(v39 + 476) & 0x12) != 0 )
      {
        LOWORD(v25) = v14;
      }
      LODWORD(v39) = v25;
      v27 = v14 + 1;
      if ( v26 )
      {
        v27 = v15;
      }
      v28 = v27;
      v30 = v27;
      v29 = 8LL * v27;
      if ( !is_mul_ok(v30, 8uLL) )
      {
        v29 = -1LL;
      }
      v31 = operator new[](v29, 0x37306956u, POOL_FLAG_NON_PAGED);
      *(_QWORD *)(v24 + 1648) = v31;
      if ( !v31 )
      {
        _InterlockedAdd(&dword_140082734, 1u);
        WdLogSingleEntry2(6LL, a1, v4);
        WdLogGlobalForLineNumber = 712;
        DxgkLogInternalTriageEvent(
          v32,
          262145LL,
          v33,
          (__int64)L"Failed to allocate segment array. VidMmGlobal=0x%I64x, PhysicalAdapterIndex=%u",
          a1,
          v4,
          0LL,
          0LL);
        goto LABEL_34;
      }
      v34 = v44;
      v37 = v39;
      *(_DWORD *)(v24 + 64) = v28;
      v35 = InitializePhysicalAdapterSegments(a1, v24, (__int64)Pool2, v34, v4, v28, v37);
      v36 = P;
      v8 = v35;
      if ( v35 < 0 )
      {
        if ( P != v47 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        return v8;
      }
      *(_BYTE *)(v4 + a1 + 52) = v42;
      *(_DWORD *)(a1 + 4 * v4 + 372) = DWORD2(v42);
      *(_DWORD *)(a1 + 4 * v4 + 116) = DWORD1(v42);
      if ( v36 != v47 && v36 )
      {
        ExFreePoolWithTag(v36, 0);
      }
      return 0LL;
    }
    else
    {
      if ( P != v47 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, v20);
    WdLogGlobalForLineNumber = 680;
    DxgkLogInternalTriageEvent(
      v22,
      0x40000LL,
      v23,
      (__int64)L"Failed to query segment descriptors: NtStatus=0x%08X",
      v21,
      0LL,
      0LL,
      0LL);
    if ( P != v47 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return (unsigned int)v21;
  }
}
