/*
 * XREFs of GreSelectVisRgnShared
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ??0RGNMEMOBJ@@QEAA@K@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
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

__int64 __fastcall GreSelectVisRgnShared(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  DC *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  __int64 v18; // r11
  __int64 v19; // r10
  unsigned int v20; // r9d
  unsigned int v21; // ecx
  __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r9
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  __int64 v28; // r10
  REGION *v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  DC *v34; // rbx
  _ERESOURCE **v35; // rbx
  _ERESOURCE *v36; // r15
  int v37; // r14d
  __int64 v38; // r8
  __int64 v39; // r9
  const struct REGION_CORE *v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  DC *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  struct _GRETHREAD *v47; // rax
  HDC v49; // rsi
  __int64 SessionState; // rax
  __int64 v51; // r8
  __int64 v52; // r9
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
      v17 = **(unsigned int **)&v71.left;
      v18 = *(_QWORD *)(v72 + 5672);
      if ( (unsigned int)v17 >= 0x10000 )
      {
        if ( *(_DWORD *)v18 <= 0x10000u )
        {
          v17 = (unsigned __int16)v17;
        }
        else
        {
          v19 = *(_QWORD *)(v18 + 16);
          v20 = *(_DWORD *)(v19 + 2056);
          if ( (unsigned __int16)v17 >= v20 + ((*(unsigned __int16 *)(v19 + 2) + 0xFFFF) << 16) )
          {
            v24 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v17 >= v20 )
            {
              v21 = (((unsigned __int16)v17 - v20) >> 16) + 1;
            }
            else
            {
              v21 = 0;
            }
            v22 = *(_QWORD *)(v19 + 8LL * v21 + 8);
            if ( v21 )
            {
              v23 = (unsigned __int16)v17 + ((1 - v21) << 16) - v20;
            }
            else
            {
              v23 = (unsigned __int16)v17;
            }
            v24 = 0LL;
            if ( (unsigned int)v23 < *(_DWORD *)(v22 + 20) )
            {
              v24 = *(_QWORD *)v22 + 24 * v23;
            }
          }
          if ( *(unsigned __int8 *)(v24 + 13) == WORD1(v17) )
          {
            v17 = (unsigned __int16)v17;
          }
        }
      }
      v25 = *(_QWORD *)(v18 + 16);
      v26 = *(_DWORD *)(v25 + 2056);
      if ( (unsigned int)v17 >= v26 + ((*(unsigned __int16 *)(v25 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_70;
      }
      if ( (unsigned int)v17 >= v26 )
      {
        v27 = (((unsigned int)v17 - v26) >> 16) + 1;
      }
      else
      {
        v27 = 0;
      }
      v28 = *(_QWORD *)(v25 + 8LL * v27 + 8);
      if ( v27 )
      {
        v17 = ((1 - v27) << 16) - v26 + (unsigned int)v17;
      }
      if ( (unsigned int)v17 >= *(_DWORD *)(v28 + 20) )
      {
LABEL_70:
        v7 = 0LL;
      }
      else
      {
        v7 = *(DC **)(*(_QWORD *)(**(_QWORD **)(v28 + 24) + 8 * (v17 >> 8)) + 16LL * (unsigned __int8)v17 + 8);
      }
      ++*((_DWORD *)v7 + 2);
    }
    else
    {
      BYTE1(v71.bottom) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v71);
    if ( v71.right )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v71);
    }
  }
  v62 = v7;
  if ( v7 )
  {
    v29 = 0LL;
    W32GetSessionState(v14, v13, v15, v16);
    v34 = v62;
    if ( !v62 )
    {
      v37 = 0;
LABEL_52:
      if ( v34 )
      {
        v49 = *(HDC *)v34;
        v60 = 0;
        SessionState = W32GetSessionState(v31, v30, v32, v33);
        HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v34, &v60);
        if ( v60 )
        {
          GrepDeleteDC(v49, 0x2000000LL, v51, v52);
        }
      }
      v6 = v37;
      goto LABEL_56;
    }
    v35 = *(_ERESOURCE ***)(W32GetSessionState(v31, v30, v32, v33) + 88);
    v36 = *v35 + 12;
    GreAcquireSemaphoreInternal(v36);
    GrepAcquireLockValidate<11>();
    v37 = 1;
    DC::vReleaseRao(v62);
    if ( !a2 )
    {
      DC::vReleaseVis(v62);
      DC::bSetDefaultRegion(v62);
LABEL_45:
      if ( v36 )
      {
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v31, &LockRelease, v32, v36, L"VisRgnPublish");
        }
        v47 = GreGetCurrentThreadCrossSessionCheck();
        if ( v47 )
        {
          if ( (*((_BYTE *)v47 + 19))-- == 1 )
          {
            *(_QWORD *)v47 &= ~0x800uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v36);
      }
      v34 = v62;
      goto LABEL_52;
    }
    GreSetRegionOwner(a2, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v68, a2, 0, 0);
    if ( !v68 )
    {
      v29 = (REGION *)v35[520];
      goto LABEL_38;
    }
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)v62, 1LL, v38, v39) != -2147483630
      && !GrepValidateVisRgn(v62, v68, (struct ERECTL *)&v71) )
    {
      RGNOBJ::vSet((RGNOBJ *)&v68, &v71);
    }
    v42 = (unsigned int)v60;
    if ( v60 == 1 )
    {
      v29 = v68;
      if ( (unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v68, 1LL, (__int64)v40, v41) )
      {
        v68 = 0LL;
      }
      else
      {
        v37 = 0;
      }
      goto LABEL_35;
    }
    if ( v60 == 2 )
    {
      sizeScan = REGION_CORE::get_sizeScan((REGION *)((char *)v68 + 24));
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v61, sizeScan, v58, v59);
      v29 = v61;
      if ( v61 )
      {
        RGNOBJ::vCopy((RGNOBJ *)&v61, (struct RGNOBJ *)&v68, v40);
      }
      else
      {
        v29 = (REGION *)v35[520];
      }
      goto LABEL_35;
    }
    if ( v60 != 4 )
    {
      goto LABEL_36;
    }
    v54 = v62;
    CPushLock::AcquireLockExclusive((PULONG_PTR)v62 + 139);
    v29 = (REGION *)*((_QWORD *)v62 + 142);
    if ( v29 )
    {
      if ( v29 != (REGION *)v35[520] )
      {
        v61 = (REGION *)*((_QWORD *)v62 + 142);
        RGNOBJAPI::bSwap((RGNOBJAPI *)&v68, (struct RGNOBJ *)&v61, v55, v56);
        v29 = v61;
        v12 = 0;
LABEL_68:
        CPushLock::ReleaseLock((PULONG_PTR)v54 + 139);
LABEL_35:
        v42 = (unsigned int)v60;
LABEL_36:
        if ( !v37 && (_DWORD)v42 == 1 )
        {
          goto LABEL_40;
        }
        if ( !v12 )
        {
LABEL_39:
          v43 = v62;
          CPushLock::AcquireLockExclusive((PULONG_PTR)v62 + 139);
          *((_QWORD *)v62 + 142) = v29;
          REGION::vStamp(v29, v44, v45, v46);
          CPushLock::ReleaseLock((PULONG_PTR)v43 + 139);
LABEL_40:
          if ( !v70 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v68, v42, (__int64)v40, v41);
          }
          if ( v68 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v68, v42, (__int64)v40, v41);
          }
          PopThreadGuardedObject(v69);
          goto LABEL_45;
        }
LABEL_38:
        DC::vReleaseVis(v62);
        goto LABEL_39;
      }
    }
    else
    {
      v29 = (REGION *)v35[520];
    }
    v37 = 0;
    goto LABEL_68;
  }
LABEL_56:
  PopThreadGuardedObject(v67);
  return v6;
}
