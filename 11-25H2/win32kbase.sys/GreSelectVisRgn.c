/*
 * XREFs of GreSelectVisRgn
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 *     NtUserGetDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ??0RGNMEMOBJ@@QEAA@K@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@AEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     GreGetObjectOwner
 *     GrepDeleteDC
 *     GreSetRegionOwner
 *     McTemplateK0pz_EtwWriteTransfer
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall GreSelectVisRgn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  DC *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r12d
  unsigned __int64 v13; // rdx
  __int64 v14; // r11
  __int64 v15; // r10
  unsigned int v16; // r9d
  unsigned int v17; // ecx
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // r9
  unsigned int v22; // r8d
  unsigned int v23; // ecx
  __int64 v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  REGION *v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  DC *v34; // rbx
  int v35; // r14d
  HDC v36; // rsi
  __int64 SessionState; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  _ERESOURCE **v41; // rbx
  _ERESOURCE *v42; // r15
  __int64 v43; // r8
  __int64 v44; // r9
  const struct REGION_CORE *v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  DC *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  struct _GRETHREAD *v52; // rax
  DC *v54; // r13
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int sizeScan; // eax
  __int64 v58; // r8
  __int64 v59; // r9
  int v60; // [rsp+30h] [rbp-99h] BYREF
  REGION *v61; // [rsp+38h] [rbp-91h] BYREF
  DC *v62; // [rsp+40h] [rbp-89h] BYREF
  int v63; // [rsp+48h] [rbp-81h]
  __int64 v64; // [rsp+50h] [rbp-79h]
  __int64 v65; // [rsp+58h] [rbp-71h]
  int v66; // [rsp+60h] [rbp-69h]
  _OWORD v67[2]; // [rsp+68h] [rbp-61h] BYREF
  REGION *v68; // [rsp+90h] [rbp-39h] BYREF
  _QWORD v69[5]; // [rsp+98h] [rbp-31h] BYREF
  int v70; // [rsp+C0h] [rbp-9h]
  struct _RECTL v71; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v72; // [rsp+D8h] [rbp+Fh]

  v60 = a3;
  v5 = a1;
  v6 = 0;
  v64 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v65 = 0LL;
  v62 = 0LL;
  v63 = 0;
  v66 = 0;
  memset(v67, 0, sizeof(v67));
  PushThreadGuardedObject(
    v67,
    (__int64)&v62,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v7 = 0LL;
  *(_QWORD *)&v71.left = 0LL;
  v71.right = 0;
  LOWORD(v71.bottom) = 0;
  v12 = 1;
  v72 = *(_QWORD *)(W32GetSessionState(v9, v8, v10, v11) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v71, (unsigned __int16)v5 | (v5 >> 8) & 0xFF0000, 1);
  if ( v71.right )
  {
    if ( *(_BYTE *)(*(_QWORD *)&v71.left + 14LL) == 1 && *(_WORD *)(*(_QWORD *)&v71.left + 12LL) == HIWORD(v5) )
    {
      v13 = **(unsigned int **)&v71.left;
      v14 = *(_QWORD *)(v72 + 5672);
      if ( (unsigned int)v13 >= 0x10000 )
      {
        if ( *(_DWORD *)v14 <= 0x10000u )
        {
          v13 = (unsigned __int16)v13;
        }
        else
        {
          v15 = *(_QWORD *)(v14 + 16);
          v16 = *(_DWORD *)(v15 + 2056);
          if ( (unsigned __int16)v13 >= v16 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16) )
          {
            v20 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v13 >= v16 )
            {
              v17 = (((unsigned __int16)v13 - v16) >> 16) + 1;
            }
            else
            {
              v17 = 0;
            }
            v18 = *(_QWORD *)(v15 + 8LL * v17 + 8);
            if ( v17 )
            {
              v19 = (unsigned __int16)v13 + ((1 - v17) << 16) - v16;
            }
            else
            {
              v19 = (unsigned __int16)v13;
            }
            v20 = 0LL;
            if ( (unsigned int)v19 < *(_DWORD *)(v18 + 20) )
            {
              v20 = *(_QWORD *)v18 + 24 * v19;
            }
          }
          if ( *(unsigned __int8 *)(v20 + 13) == WORD1(v13) )
          {
            v13 = (unsigned __int16)v13;
          }
        }
      }
      v21 = *(_QWORD *)(v14 + 16);
      v22 = *(_DWORD *)(v21 + 2056);
      if ( (unsigned int)v13 >= v22 + ((*(unsigned __int16 *)(v21 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_69;
      }
      if ( (unsigned int)v13 >= v22 )
      {
        v23 = (((unsigned int)v13 - v22) >> 16) + 1;
      }
      else
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)(v21 + 8LL * v23 + 8);
      if ( v23 )
      {
        v13 = ((1 - v23) << 16) - v22 + (unsigned int)v13;
      }
      if ( (unsigned int)v13 >= *(_DWORD *)(v24 + 20) )
      {
LABEL_69:
        v7 = 0LL;
      }
      else
      {
        v7 = *(DC **)(*(_QWORD *)(**(_QWORD **)(v24 + 24) + 8 * (v13 >> 8)) + 16LL * (unsigned __int8)v13 + 8);
      }
      ++*((_DWORD *)v7 + 2);
    }
    else
    {
      BYTE1(v71.bottom) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v71);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v71);
  v62 = v7;
  if ( v7 )
  {
    v29 = 0LL;
    W32GetSessionState(v26, v25, v27, v28);
    v34 = v62;
    if ( !v62 )
    {
      v35 = 0;
LABEL_28:
      if ( v34 )
      {
        v36 = *(HDC *)v34;
        v60 = 0;
        SessionState = W32GetSessionState(v31, v30, v32, v33);
        HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v34, &v60);
        if ( v60 )
        {
          GrepDeleteDC(v36, 0x2000000LL, v38, v39);
        }
      }
      v6 = v35;
      goto LABEL_32;
    }
    v41 = *(_ERESOURCE ***)(W32GetSessionState(v31, v30, v32, v33) + 88);
    v42 = *v41 + 12;
    GreAcquireSemaphoreInternal(v42);
    GrepAcquireLockValidate<11>();
    v35 = 1;
    DC::vReleaseRao(v62);
    if ( !a2 )
    {
      DC::vReleaseVis(v62);
      DC::bSetDefaultRegion(v62);
LABEL_49:
      if ( v42 )
      {
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v31, &LockRelease, v32, v42, L"VisRgnPublish");
        }
        v52 = GreGetCurrentThreadCrossSessionCheck();
        if ( v52 )
        {
          if ( (*((_BYTE *)v52 + 19))-- == 1 )
          {
            *(_QWORD *)v52 &= ~0x800uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v42);
      }
      v34 = v62;
      goto LABEL_28;
    }
    GreSetRegionOwner(a2, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v68, a2, 0, 0);
    if ( !v68 )
    {
      v29 = (REGION *)v41[520];
      goto LABEL_42;
    }
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)v62, 1LL, v43, v44) != -2147483630
      && !GrepValidateVisRgn(v62, v68, (struct ERECTL *)&v71) )
    {
      RGNOBJ::vSet((RGNOBJ *)&v68, &v71);
    }
    v47 = (unsigned int)v60;
    if ( v60 == 1 )
    {
      v29 = v68;
      if ( (unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v68, 1LL, (__int64)v45, v46) )
      {
        v68 = 0LL;
      }
      else
      {
        v35 = 0;
      }
      goto LABEL_39;
    }
    if ( v60 == 2 )
    {
      sizeScan = REGION_CORE::get_sizeScan((REGION *)((char *)v68 + 24));
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v61, sizeScan, v58, v59);
      v29 = v61;
      if ( v61 )
      {
        RGNOBJ::vCopy((RGNOBJ *)&v61, (struct RGNOBJ *)&v68, v45);
      }
      else
      {
        v29 = (REGION *)v41[520];
      }
      goto LABEL_39;
    }
    if ( v60 != 4 )
    {
      goto LABEL_40;
    }
    v54 = v62;
    CPushLock::AcquireLockExclusive((PULONG_PTR)v62 + 139);
    v29 = (REGION *)*((_QWORD *)v62 + 142);
    if ( v29 )
    {
      if ( v29 != (REGION *)v41[520] )
      {
        v61 = (REGION *)*((_QWORD *)v62 + 142);
        RGNOBJAPI::bSwap((RGNOBJAPI *)&v68, (struct RGNOBJ *)&v61, v55, v56);
        v29 = v61;
        v12 = 0;
LABEL_67:
        CPushLock::ReleaseLock((PULONG_PTR)v54 + 139);
LABEL_39:
        v47 = (unsigned int)v60;
LABEL_40:
        if ( !v35 && (_DWORD)v47 == 1 )
        {
          goto LABEL_44;
        }
        if ( !v12 )
        {
LABEL_43:
          v48 = v62;
          CPushLock::AcquireLockExclusive((PULONG_PTR)v62 + 139);
          *((_QWORD *)v62 + 142) = v29;
          REGION::vStamp(v29, v49, v50, v51);
          CPushLock::ReleaseLock((PULONG_PTR)v48 + 139);
LABEL_44:
          if ( !v70 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v68, v47, (__int64)v45, v46);
          }
          if ( v68 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v68, v47, (__int64)v45, v46);
          }
          PopThreadGuardedObject(v69);
          goto LABEL_49;
        }
LABEL_42:
        DC::vReleaseVis(v62);
        goto LABEL_43;
      }
    }
    else
    {
      v29 = (REGION *)v41[520];
    }
    v35 = 0;
    goto LABEL_67;
  }
LABEL_32:
  PopThreadGuardedObject(v67);
  return v6;
}
