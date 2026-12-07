/*
 * XREFs of ?ValidateDestroyAllocation@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEBIIPEAPEAVDXGALLOCATION@@PEAPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ValidateDestroyAllocation(
        _EX_RUNDOWN_REF *a1,
        struct DXGDEVICE *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int a5,
        struct DXGALLOCATION **a6,
        struct DXGRESOURCE **a7)
{
  _EX_RUNDOWN_REF *v7; // rbx
  _EX_RUNDOWN_REF *v9; // rdi
  __int64 v10; // r14
  _EX_RUNDOWN_REF *v11; // r15
  __int64 j; // rax
  _EX_RUNDOWN_REF *v13; // rbx
  unsigned int *v14; // rdi
  unsigned int v15; // esi
  unsigned int v16; // r14d
  ULONG_PTR v17; // r8
  int v18; // edx
  _EX_RUNDOWN_REF *v19; // rdx
  _EX_RUNDOWN_REF *v20; // r8
  struct DXGDEVICE *v21; // r9
  _EX_RUNDOWN_REF *v22; // r12
  __int64 v23; // r15
  const unsigned int *v24; // rax
  unsigned __int64 v25; // rsi
  ULONG_PTR v26; // r14
  __int64 v27; // rax
  __int64 v28; // rsi
  ULONG_PTR v30; // rsi
  ULONG_PTR v31; // rcx
  int v32; // edx
  unsigned int v33; // esi
  int v34; // edx
  _EX_RUNDOWN_REF *v35; // rdx
  struct DXGDEVICE *Count; // r9
  int v37; // edx
  ULONG_PTR i; // r8
  unsigned int v39; // edx
  _EX_RUNDOWN_REF *v40; // rbx
  unsigned __int64 *v41; // rcx
  __int64 v42; // rax
  int v43; // r9d
  __int64 v44; // rsi
  _EX_RUNDOWN_REF *v45; // rdi
  char v46; // [rsp+50h] [rbp-B0h]
  char v47; // [rsp+51h] [rbp-AFh]
  _EX_RUNDOWN_REF *v48; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v49; // [rsp+60h] [rbp-A0h]
  _EX_RUNDOWN_REF *v50[2]; // [rsp+68h] [rbp-98h] BYREF
  _EX_RUNDOWN_REF *v51; // [rsp+78h] [rbp-88h] BYREF
  const unsigned int *v52; // [rsp+80h] [rbp-80h]
  struct DXGRESOURCE **v53; // [rsp+88h] [rbp-78h]
  unsigned int v54; // [rsp+90h] [rbp-70h]
  struct DXGRESOURCE *v55; // [rsp+98h] [rbp-68h] BYREF
  struct DXGALLOCATION *v56; // [rsp+A0h] [rbp-60h] BYREF
  _EX_RUNDOWN_REF *v57; // [rsp+A8h] [rbp-58h] BYREF
  _EX_RUNDOWN_REF *v58; // [rsp+B0h] [rbp-50h] BYREF
  _EX_RUNDOWN_REF *v59; // [rsp+B8h] [rbp-48h] BYREF
  char v60[8]; // [rsp+C0h] [rbp-40h] BYREF
  PULONG_PTR PushLock; // [rsp+C8h] [rbp-38h]
  int v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  _EX_RUNDOWN_REF *v64; // [rsp+E0h] [rbp-20h] BYREF
  _EX_RUNDOWN_REF *v65; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v66[4]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v67[4]; // [rsp+100h] [rbp+0h] BYREF

  v7 = (_EX_RUNDOWN_REF *)a6;
  v58 = a1;
  v9 = a1;
  v52 = a4;
  v10 = a3;
  v50[0] = (_EX_RUNDOWN_REF *)a6;
  v11 = 0LL;
  v53 = a7;
  v51 = 0LL;
  v49 = 0;
  v47 = 0;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v60, (struct _KTHREAD **)a1);
  if ( (_DWORD)v10 )
  {
    v13 = v9 + 35;
    v14 = (unsigned int *)&v9[37];
    v33 = ((unsigned int)v10 >> 6) & 0xFFFFFF;
    if ( v33 < *v14
      && (((unsigned int)v10 >> 25) & 0x60) == (*(_BYTE *)(v13->Count + 16LL * v33 + 8) & 0x60)
      && (*(_DWORD *)(v13->Count + 16LL * v33 + 8) & 0x2000) == 0
      && (v34 = *(_DWORD *)(v13->Count + 16LL * v33 + 8) & 0x1F) != 0 )
    {
      if ( v34 == 4 )
      {
        v35 = *(_EX_RUNDOWN_REF **)(v13->Count + 16LL * v33);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v35 = 0LL;
      }
    }
    else
    {
      v35 = 0LL;
    }
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v55, v35);
    v11 = (_EX_RUNDOWN_REF *)v55;
    v55 = 0LL;
    v51 = v11;
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v55);
    if ( !v11 )
    {
      WdLogSingleEntry3(3LL, (__int64)a2, v10, -1073741811LL);
      WdLogGlobalForLineNumber = 9592;
      goto LABEL_60;
    }
    if ( v33 < *v14 && (*(_DWORD *)(v13->Count + 16LL * v33 + 8) & 0x4000) != 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)a2, v10, -1073741267LL);
      v66[2] = 0;
      WdLogGlobalForLineNumber = 9602;
      v66[0] = 58022139;
      v66[1] = 4;
      RtlLogUnexpectedCodepath((__int64)v66);
      goto LABEL_60;
    }
    Count = (struct DXGDEVICE *)v11[1].Count;
    if ( Count != a2 )
    {
      WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v11, (__int64)Count, -1073741811LL);
      WdLogGlobalForLineNumber = 9621;
      DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v59, 0LL);
      DXGRESOURCEREFERENCE::MoveAssign(&v51, &v59);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v59);
      v11 = v51;
      goto LABEL_60;
    }
    if ( v33 < *v14 )
    {
      v37 = *(_DWORD *)(v13->Count + 16LL * v33 + 8);
      if ( (((unsigned int)v10 >> 25) & 0x60) == (*(_BYTE *)(v13->Count + 16LL * v33 + 8) & 0x60)
        && (v37 & 0x2000) == 0
        && (v37 & 0x1F) != 0 )
      {
        *(_DWORD *)(v13->Count + 16LL * (((unsigned int)v10 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
    ExReleaseRundownProtection(v11 + 9);
    v58 = 0LL;
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v58);
    ExReleaseRundownProtection(v11 + 9);
    ExWaitForRundownProtectionRelease(v11 + 9);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)&v11[10]);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v60);
    for ( i = v11[3].Count; i; i = *(_QWORD *)(i + 64) )
    {
      v39 = *(_DWORD *)(i + 16);
      if ( v39 )
      {
        v42 = (v39 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v42 < *v14 )
        {
          v43 = *(_DWORD *)(v13->Count + 16 * v42 + 8);
          if ( ((v39 >> 25) & 0x60) == (*(_BYTE *)(v13->Count + 16 * v42 + 8) & 0x60)
            && (v43 & 0x2000) == 0
            && (v43 & 0x1F) != 0 )
          {
            *(_DWORD *)(v13->Count + 16LL * ((v39 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
          }
        }
      }
    }
    ExInitializeRundownProtection(v11 + 9);
    ExAcquireRundownProtection(v11 + 9);
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v50, v11);
    v40 = v50[0];
    v51 = v50[0];
    v50[0] = 0LL;
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(v50);
    v41 = PushLock;
    v62 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v41, 0);
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v11[10]);
    *v53 = (struct DXGRESOURCE *)v40;
    goto LABEL_59;
  }
  v46 = 0;
  v53 = 0LL;
  for ( j = 0LL; ; j = v49 + 1 )
  {
    v49 = j;
    if ( (unsigned int)j >= a5 )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
      if ( a5 )
      {
        v44 = a5;
        v64 = 0LL;
        do
        {
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v56, (_EX_RUNDOWN_REF *)v7->Count);
          v45 = (_EX_RUNDOWN_REF *)v56;
          v56 = 0LL;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v56);
          if ( v45 )
          {
            ExReleaseRundownProtection(v45 + 11);
          }
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v64);
          ExReleaseRundownProtection(v45 + 11);
          ExWaitForRundownProtectionRelease(v45 + 11);
          ExInitializeRundownProtection(v45 + 11);
          DxgkReferenceDxgAllocation(v45);
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v57, v45);
          v65 = v57;
          v57 = 0LL;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v57);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v65);
          v7 = ++v50[0];
          --v44;
        }
        while ( v44 );
      }
LABEL_59:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v51);
      return 0LL;
    }
    v13 = v9 + 35;
    v14 = (unsigned int *)&v9[37];
    v63 = j;
    v15 = v52[j];
    v16 = (v15 >> 6) & 0xFFFFFF;
    v54 = v15;
    if ( v16 < *v14 )
    {
      v17 = v13->Count;
      v18 = *(_DWORD *)(v13->Count + 16LL * v16 + 8);
      if ( ((v15 >> 25) & 0x60) == (*(_BYTE *)(v13->Count + 16LL * v16 + 8) & 0x60)
        && (v18 & 0x2000) == 0
        && (v18 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v17 + 16LL * ((v15 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v19 = *(_EX_RUNDOWN_REF **)(v17 + 16LL * ((v15 >> 6) & 0xFFFFFF));
          goto LABEL_10;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v19 = 0LL;
LABEL_10:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v48, v19);
    v20 = v48;
    if ( !v48 )
    {
      WdLogSingleEntry3(3LL, (__int64)a2, v15, -1073741811LL);
      WdLogGlobalForLineNumber = 9700;
      goto LABEL_15;
    }
    if ( v16 < *v14 && (*(_DWORD *)(v13->Count + 16LL * v16 + 8) & 0x4000) != 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)a2, v15, -1073741267LL);
      v67[2] = 0;
      WdLogGlobalForLineNumber = 9710;
      v67[0] = 58022139;
      v67[1] = 5;
      RtlLogUnexpectedCodepath((__int64)v67);
      goto LABEL_15;
    }
    v21 = (struct DXGDEVICE *)v48[1].Count;
    if ( v21 != a2 )
    {
      WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v48, (__int64)v21, -1073741811LL);
      WdLogGlobalForLineNumber = 9729;
LABEL_15:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
      goto LABEL_16;
    }
    if ( v46 )
    {
      v30 = (ULONG_PTR)v53;
    }
    else
    {
      v30 = v48[5].Count;
      v53 = (struct DXGRESOURCE **)v30;
      v46 = 1;
    }
    v31 = v48[5].Count;
    if ( v31 != v30 )
    {
      WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
      WdLogGlobalForLineNumber = 9748;
      goto LABEL_15;
    }
    if ( v31 )
    {
      break;
    }
LABEL_33:
    if ( v16 < *v14 )
    {
      v32 = *(_DWORD *)(v13->Count + 16LL * v16 + 8);
      if ( ((v54 >> 25) & 0x60) == (*(_BYTE *)(v13->Count + 16LL * v16 + 8) & 0x60)
        && (v32 & 0x2000) == 0
        && (v32 & 0x1F) != 0 )
      {
        *(_DWORD *)(v13->Count + 16LL * ((v54 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
        v20 = v48;
      }
    }
    v7 = v50[0];
    v50[0][v63].Count = (ULONG_PTR)v20;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
    v9 = v58;
  }
  if ( (*(_DWORD *)(v31 + 4) & 1) != 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 9762;
    goto LABEL_15;
  }
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v31 + 72)) )
  {
    LODWORD(v48[9].Count) |= 0x100000u;
    v20 = v48;
    goto LABEL_33;
  }
  v47 = 1;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
LABEL_60:
  if ( v11 )
  {
LABEL_61:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v51);
    return 3221225485LL;
  }
  else
  {
LABEL_16:
    if ( v49 )
    {
      v22 = v50[0];
      v23 = v49;
      v24 = v52;
      do
      {
        v25 = *v24;
        v26 = v22->Count;
        v27 = (*v24 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v27 < *v14
          && (((unsigned int)v25 >> 25) & 0x60) == (*(_BYTE *)(v13->Count + 16 * v27 + 8) & 0x60)
          && (*(_DWORD *)(v13->Count + 16 * v27 + 8) & 0x1F) != 0 )
        {
          v28 = 2 * ((v25 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v13->Count + 8 * v28 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(v13->Count + 8 * v28 + 8) &= ~0x2000u;
        }
        if ( (*(_DWORD *)(v26 + 72) & 0x100000) != 0 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v26 + 40) + 72LL));
          *(_DWORD *)(v26 + 72) &= ~0x100000u;
        }
        ++v22;
        v24 = ++v52;
        --v23;
      }
      while ( v23 );
    }
    if ( !v47 )
    {
      goto LABEL_61;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v51);
    return 255LL;
  }
}
