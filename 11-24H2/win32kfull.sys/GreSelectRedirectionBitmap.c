/*
 * XREFs of GreSelectRedirectionBitmap
 * Callers:
 *     ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     InvalidateDCE
 *     UpdateRedirectedDCE
 * Callees:
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 */

__int64 __fastcall GreSelectRedirectionBitmap(Gre::Base *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  DC *v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // edx
  DC *v15; // rcx
  int v16; // eax
  __int64 v17; // rbx
  SURFREF *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 ***v34; // rax
  __int64 **v35; // rdx
  int v36; // r8d
  DC *v37; // rdx
  DC *v38; // rdx
  __int128 v39; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v40; // [rsp+38h] [rbp-D0h]
  __int64 v41; // [rsp+48h] [rbp-C0h]
  DC *v42; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A8h]
  struct Gre::Base::SESSION_GLOBALS *v44; // [rsp+68h] [rbp-A0h]
  __int64 v45; // [rsp+70h] [rbp-98h]
  _OWORD v46[3]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v47[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-40h]
  _OWORD v49[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-18h]
  _OWORD v51[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v52; // [rsp+118h] [rbp+10h]
  int v53; // [rsp+158h] [rbp+50h] BYREF

  v4 = (__int64)a1;
  v5 = 0LL;
  while ( 1 )
  {
    if ( !v4 )
    {
      return 1LL;
    }
    v6 = Gre::Base::Globals(a1);
    v45 = 0LL;
    v44 = v6;
    v42 = 0LL;
    LODWORD(v43) = 0;
    memset((char *)v46 + 8, 0, 32);
    LODWORD(v46[0]) = 0;
    PushThreadGuardedObject(
      (__int64)v46 + 8,
      (__int64)&v42,
      (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v7) = 1;
    v8 = HmgShareLockEx(v4, v7, 0LL);
    v42 = (DC *)v8;
    v9 = (DC *)v8;
    if ( !v8 )
    {
      goto LABEL_34;
    }
    v10 = *(__int64 **)(v8 + 48);
    if ( (*(_DWORD *)(v8 + 40) & 1) != 0 )
    {
      v30 = *(_QWORD *)(v8 + 504);
      if ( (*(_DWORD *)(v8 + 36) & 0x4000) != 0 )
      {
        if ( !v30 )
        {
          v30 = **(_QWORD **)(v8 + 496);
        }
        memset(v47, 0, sizeof(v47));
        PushThreadGuardedObject(
          (__int64)v47,
          (__int64)v47,
          (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
        LOBYTE(v31) = 5;
        v48 = HmgShareLockCheck(v30, v31);
        if ( !v48 )
        {
          goto LABEL_60;
        }
        if ( a2 )
        {
          v39 = 0LL;
          v40 = 0LL;
          PushThreadGuardedObject(
            (__int64)&v39,
            (__int64)&v39,
            (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
          LOBYTE(v32) = 5;
          v33 = HmgShareLockCheck(a2, v32);
          v41 = v33;
          if ( !v33 )
          {
            SURFREF::~SURFREF((SURFREF *)&v39);
LABEL_60:
            v19 = (SURFREF *)v47;
            goto LABEL_33;
          }
          if ( v48 != v33 )
          {
            v38 = v42;
            if ( (*((_DWORD *)v42 + 9) & 0x40000) == 0 )
            {
              INC_SHARE_REF_CNT(v48);
              v38 = v42;
            }
            *((_DWORD *)v38 + 9) |= 0x40000u;
            *((_QWORD *)v42 + 265) = a2;
            v33 = v41;
          }
          if ( v33 )
          {
            DEC_SHARE_REF_CNT(v33);
          }
          PopThreadGuardedObject((__int64)&v39);
          if ( v48 )
          {
            DEC_SHARE_REF_CNT(v48);
          }
          PopThreadGuardedObject((__int64)v47);
          XDCOBJ::vAltUnlockNoNullSet((__int64 **)&v42);
          PopThreadGuardedObject((__int64)v46 + 8);
          return 1LL;
        }
        v37 = v42;
        if ( (*((_DWORD *)v42 + 9) & 0x40000) == 0 )
        {
          INC_SHARE_REF_CNT(v48);
          v37 = v42;
        }
        *((_DWORD *)v37 + 9) |= 0x40000u;
        *((_QWORD *)v42 + 265) = 0LL;
        SURFREF::~SURFREF((SURFREF *)v47);
      }
      else
      {
        *(_DWORD *)(v8 + 36) |= 0x40000u;
        *((_QWORD *)v42 + 265) = a2;
      }
      DCOBJA::~DCOBJA((__int64 **)&v42);
      return 1LL;
    }
    if ( a2 && a1 == (Gre::Base *)v4 )
    {
      break;
    }
LABEL_6:
    if ( (*((_DWORD *)v9 + 9) & 0x4000) != 0 )
    {
      v26 = *((_QWORD *)v9 + 62);
      if ( v26 )
      {
        v27 = *(_QWORD *)(v26 + 32);
        v39 = 0LL;
        v40 = 0LL;
        PushThreadGuardedObject(
          (__int64)&v39,
          (__int64)&v39,
          (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
        LOBYTE(v28) = 5;
        v29 = HmgShareLockCheck(v27, v28);
        v41 = v29;
        if ( v29 )
        {
          DEC_SHARE_REF_CNT(v29);
          if ( v41 )
          {
            DEC_SHARE_REF_CNT(v41);
          }
        }
        PopThreadGuardedObject((__int64)&v39);
        v9 = v42;
      }
    }
    if ( a2 )
    {
      v39 = 0LL;
      v40 = 0LL;
      PushThreadGuardedObject(
        (__int64)&v39,
        (__int64)&v39,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      LOBYTE(v11) = 5;
      v12 = HmgShareLockCheck(a2, v11);
      v41 = v12;
      if ( v12 )
      {
        INC_SHARE_REF_CNT(v12);
      }
      *((_DWORD *)v42 + 9) |= 0x4000u;
      v13 = *(_DWORD *)(v5 + 112);
      if ( (v13 & 0x800) == 0 )
      {
        *(_DWORD *)(v5 + 112) = v13 | 0x800;
      }
      if ( v41 )
      {
        DEC_SHARE_REF_CNT(v41);
      }
      PopThreadGuardedObject((__int64)&v39);
    }
    else
    {
      v5 = v10[318];
      *((_DWORD *)v9 + 9) &= ~0x4000u;
    }
    v14 = *((_DWORD *)v42 + 9) | 0x8000;
    if ( (*(_DWORD *)(v5 + 112) & 0x200) == 0 )
    {
      v14 = *((_DWORD *)v42 + 9) & 0xFFFF7FFF;
    }
    *((_DWORD *)v42 + 9) = v14;
    v15 = v42;
    *((_QWORD *)v42 + 62) = v5;
    if ( (*(_DWORD *)(v5 + 116) & 0x800) != 0 )
    {
      DC::vSetDpiScaling(
        (__int64)v15,
        _mm_unpacklo_ps((__m128)*(unsigned int *)(v5 + 660), (__m128)*(unsigned int *)(v5 + 664)).m128_i64[0]);
    }
    else
    {
      v16 = *((_DWORD *)v15 + 130);
      if ( (v16 & 1) != 0 )
      {
        *((_DWORD *)v15 + 9) |= 0x10u;
        *(_QWORD *)((char *)v15 + 524) = 0LL;
        *((_DWORD *)v15 + 130) = v16 & 0xFFFFFFF8 | 4;
        *(_QWORD *)((char *)v15 + 532) = 0LL;
        DC::vUpdateCachedDPIScaleValue(v15);
      }
    }
    *((_QWORD *)v42 + 64) = *(_QWORD *)(v5 + 56);
    *((_DWORD *)v42 + 79) |= 0xFu;
    if ( *((int *)v42 + 26) > 1 )
    {
      v4 = *((_QWORD *)v42 + 14);
    }
    else
    {
      v4 = 0LL;
    }
    v53 = 0;
    v17 = *(_QWORD *)v42;
    HmgDecrementShareReferenceCountEx((__int64)v42, (__int64)&v53);
    if ( v53 )
    {
      GrepDeleteDC(v17, 0x2000000LL);
    }
    PopThreadGuardedObject((__int64)v46 + 8);
  }
  memset(v49, 0, sizeof(v49));
  PushThreadGuardedObject(
    (__int64)v49,
    (__int64)v49,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v21 = v10[3];
  v50 = 0LL;
  if ( v10 != (__int64 *)v21 && v21 && (*(_DWORD *)(v21 + 40) & 0x20000) != 0 )
  {
    memset(v51, 0, sizeof(v51));
    PushThreadGuardedObject(
      (__int64)v51,
      (__int64)v51,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v22) = 5;
    v23 = HmgShareLockCheck(a2, v22);
    v52 = v23;
    v24 = v23;
    if ( v23 && (*(_DWORD *)(v23 + 116) & 1) != 0 )
    {
      v34 = *(__int64 ****)(v23 + 40);
      v35 = *v34;
      v36 = *((_DWORD *)v34 + 4);
      while ( v35[6] != v10 )
      {
        v35 = (__int64 **)*v35;
        if ( !--v36 )
        {
          goto LABEL_42;
        }
      }
      a2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 24) + 8LL) + 8LL * *((unsigned int *)v35 + 4)) + 8LL);
    }
LABEL_42:
    if ( v24 )
    {
      DEC_SHARE_REF_CNT(v24);
    }
    PopThreadGuardedObject((__int64)v51);
  }
  LOBYTE(v20) = 5;
  v25 = HmgShareLockCheck(a2, v20);
  v50 = v25;
  v5 = v25;
  if ( v25 )
  {
    DEC_SHARE_REF_CNT(v25);
    PopThreadGuardedObject((__int64)v49);
    v9 = v42;
    goto LABEL_6;
  }
  v19 = (SURFREF *)v49;
LABEL_33:
  SURFREF::~SURFREF(v19);
LABEL_34:
  DCOBJA::~DCOBJA((__int64 **)&v42);
  return 0LL;
}
