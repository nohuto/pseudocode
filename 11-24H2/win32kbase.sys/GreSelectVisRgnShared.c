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

__int64 __fastcall GreSelectVisRgnShared(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  DC *v6; // rbx
  __int64 v7; // rcx
  int v8; // r12d
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r11
  __int64 v12; // r10
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r9
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  __int64 v21; // r10
  REGION *v22; // rsi
  __int64 v23; // rcx
  DC *v24; // rbx
  _ERESOURCE **v25; // rbx
  _ERESOURCE *v26; // r15
  int v27; // r14d
  int v28; // edx
  DC *v29; // rbx
  __int64 v30; // r8
  struct _GRETHREAD *v31; // rax
  HDC v33; // rsi
  __int64 SessionState; // rax
  DC *v36; // r13
  unsigned int sizeScan; // eax
  const struct REGION_CORE *v38; // r8
  int v39; // [rsp+30h] [rbp-99h] BYREF
  REGION *v40; // [rsp+38h] [rbp-91h] BYREF
  DC *v41; // [rsp+40h] [rbp-89h] BYREF
  int v42; // [rsp+48h] [rbp-81h]
  __int64 v43; // [rsp+50h] [rbp-79h]
  __int64 v44; // [rsp+58h] [rbp-71h]
  int v45; // [rsp+60h] [rbp-69h]
  _OWORD v46[2]; // [rsp+68h] [rbp-61h] BYREF
  REGION *v47; // [rsp+90h] [rbp-39h] BYREF
  _QWORD v48[5]; // [rsp+98h] [rbp-31h] BYREF
  int v49; // [rsp+C0h] [rbp-9h]
  struct _RECTL v50; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v51; // [rsp+D8h] [rbp+Fh]

  v39 = a3;
  v4 = a1;
  v5 = 0;
  v43 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v44 = 0LL;
  v41 = 0LL;
  v42 = 0;
  v45 = 0;
  memset(v46, 0, sizeof(v46));
  PushThreadGuardedObject(
    v46,
    (__int64)&v41,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v6 = 0LL;
  *(_QWORD *)&v50.left = 0LL;
  v50.right = 0;
  LOWORD(v50.bottom) = 0;
  v8 = 1;
  v51 = *(_QWORD *)(W32GetSessionState(v7) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v50, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, 1);
  if ( v50.right )
  {
    if ( *(_BYTE *)(*(_QWORD *)&v50.left + 14LL) == 1 && *(_WORD *)(*(_QWORD *)&v50.left + 12LL) == HIWORD(v4) )
    {
      v10 = **(unsigned int **)&v50.left;
      v11 = *(_QWORD *)(v51 + 5672);
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( *(_DWORD *)v11 <= 0x10000u )
        {
          v10 = (unsigned __int16)v10;
        }
        else
        {
          v12 = *(_QWORD *)(v11 + 16);
          v13 = *(_DWORD *)(v12 + 2056);
          if ( (unsigned __int16)v10 >= v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16) )
          {
            v17 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v10 >= v13 )
            {
              v14 = (((unsigned __int16)v10 - v13) >> 16) + 1;
            }
            else
            {
              v14 = 0;
            }
            v15 = *(_QWORD *)(v12 + 8LL * v14 + 8);
            if ( v14 )
            {
              v16 = (unsigned __int16)v10 + ((1 - v14) << 16) - v13;
            }
            else
            {
              v16 = (unsigned __int16)v10;
            }
            v17 = 0LL;
            if ( (unsigned int)v16 < *(_DWORD *)(v15 + 20) )
            {
              v17 = *(_QWORD *)v15 + 24 * v16;
            }
          }
          if ( *(unsigned __int8 *)(v17 + 13) == WORD1(v10) )
          {
            v10 = (unsigned __int16)v10;
          }
        }
      }
      v18 = *(_QWORD *)(v11 + 16);
      v19 = *(_DWORD *)(v18 + 2056);
      if ( (unsigned int)v10 >= v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_70;
      }
      if ( (unsigned int)v10 >= v19 )
      {
        v20 = (((unsigned int)v10 - v19) >> 16) + 1;
      }
      else
      {
        v20 = 0;
      }
      v21 = *(_QWORD *)(v18 + 8LL * v20 + 8);
      if ( v20 )
      {
        v10 = ((1 - v20) << 16) - v19 + (unsigned int)v10;
      }
      if ( (unsigned int)v10 >= *(_DWORD *)(v21 + 20) )
      {
LABEL_70:
        v6 = 0LL;
      }
      else
      {
        v6 = *(DC **)(*(_QWORD *)(**(_QWORD **)(v21 + 24) + 8 * (v10 >> 8)) + 16LL * (unsigned __int8)v10 + 8);
      }
      ++*((_DWORD *)v6 + 2);
    }
    else
    {
      BYTE1(v50.bottom) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v50);
    if ( v50.right )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v50);
    }
  }
  v41 = v6;
  if ( v6 )
  {
    v22 = 0LL;
    W32GetSessionState(v9);
    v24 = v41;
    if ( !v41 )
    {
      v27 = 0;
LABEL_52:
      if ( v24 )
      {
        v33 = *(HDC *)v24;
        v39 = 0;
        SessionState = W32GetSessionState(v23);
        HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v24, &v39);
        if ( v39 )
        {
          GrepDeleteDC(v33, 0x2000000u);
        }
      }
      v5 = v27;
      goto LABEL_56;
    }
    v25 = *(_ERESOURCE ***)(W32GetSessionState(v23) + 88);
    v26 = *v25 + 12;
    GreAcquireSemaphoreInternal(v26);
    GrepAcquireLockValidate<11>();
    v27 = 1;
    DC::vReleaseRao(v41);
    if ( !a2 )
    {
      DC::vReleaseVis(v41);
      DC::bSetDefaultRegion(v41);
LABEL_45:
      if ( v26 )
      {
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v23, &LockRelease, v30, v26, L"VisRgnPublish");
        }
        v31 = GreGetCurrentThreadCrossSessionCheck();
        if ( v31 )
        {
          if ( (*((_BYTE *)v31 + 19))-- == 1 )
          {
            *(_QWORD *)v31 &= ~0x800uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v26);
      }
      v24 = v41;
      goto LABEL_52;
    }
    GreSetRegionOwner(a2, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v47, a2, 0, 0);
    if ( !v47 )
    {
      v22 = (REGION *)v25[520];
      goto LABEL_38;
    }
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)v41, 1) != -2147483630
      && !GrepValidateVisRgn(v41, v47, (struct ERECTL *)&v50) )
    {
      RGNOBJ::vSet((RGNOBJ *)&v47, &v50);
    }
    v28 = v39;
    if ( v39 == 1 )
    {
      v22 = v47;
      if ( (unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v47) )
      {
        v47 = 0LL;
      }
      else
      {
        v27 = 0;
      }
      goto LABEL_35;
    }
    if ( v39 == 2 )
    {
      sizeScan = REGION_CORE::get_sizeScan((REGION *)((char *)v47 + 24));
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v40, sizeScan);
      v22 = v40;
      if ( v40 )
      {
        RGNOBJ::vCopy((RGNOBJ *)&v40, (struct RGNOBJ *)&v47, v38);
      }
      else
      {
        v22 = (REGION *)v25[520];
      }
      goto LABEL_35;
    }
    if ( v39 != 4 )
    {
      goto LABEL_36;
    }
    v36 = v41;
    CPushLock::AcquireLockExclusive((PULONG_PTR)v41 + 139);
    v22 = (REGION *)*((_QWORD *)v41 + 142);
    if ( v22 )
    {
      if ( v22 != (REGION *)v25[520] )
      {
        v40 = (REGION *)*((_QWORD *)v41 + 142);
        RGNOBJAPI::bSwap((RGNOBJAPI *)&v47, (struct RGNOBJ *)&v40);
        v22 = v40;
        v8 = 0;
LABEL_68:
        CPushLock::ReleaseLock((PULONG_PTR)v36 + 139);
LABEL_35:
        v28 = v39;
LABEL_36:
        if ( !v27 && v28 == 1 )
        {
          goto LABEL_40;
        }
        if ( !v8 )
        {
LABEL_39:
          v29 = v41;
          CPushLock::AcquireLockExclusive((PULONG_PTR)v41 + 139);
          *((_QWORD *)v41 + 142) = v22;
          REGION::vStamp(v22);
          CPushLock::ReleaseLock((PULONG_PTR)v29 + 139);
LABEL_40:
          if ( !v49 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v47);
          }
          if ( v47 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v47);
          }
          PopThreadGuardedObject(v48);
          goto LABEL_45;
        }
LABEL_38:
        DC::vReleaseVis(v41);
        goto LABEL_39;
      }
    }
    else
    {
      v22 = (REGION *)v25[520];
    }
    v27 = 0;
    goto LABEL_68;
  }
LABEL_56:
  PopThreadGuardedObject(v46);
  return v5;
}
