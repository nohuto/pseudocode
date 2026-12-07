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

__int64 __fastcall GreSelectVisRgn(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  DC *v6; // rbx
  __int64 v7; // rcx
  int v8; // r12d
  unsigned __int64 v9; // rdx
  __int64 v10; // r11
  __int64 v11; // r10
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // r9
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  __int64 v20; // r10
  __int64 v21; // rcx
  REGION *v22; // rsi
  __int64 v23; // rcx
  DC *v24; // rbx
  int v25; // r14d
  HDC v26; // rsi
  __int64 SessionState; // rax
  _ERESOURCE **v29; // rbx
  _ERESOURCE *v30; // r15
  int v31; // edx
  DC *v32; // rbx
  __int64 v33; // r8
  struct _GRETHREAD *v34; // rax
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
      v9 = **(unsigned int **)&v50.left;
      v10 = *(_QWORD *)(v51 + 5672);
      if ( (unsigned int)v9 >= 0x10000 )
      {
        if ( *(_DWORD *)v10 <= 0x10000u )
        {
          v9 = (unsigned __int16)v9;
        }
        else
        {
          v11 = *(_QWORD *)(v10 + 16);
          v12 = *(_DWORD *)(v11 + 2056);
          if ( (unsigned __int16)v9 >= v12 + ((*(unsigned __int16 *)(v11 + 2) + 0xFFFF) << 16) )
          {
            v16 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v9 >= v12 )
            {
              v13 = (((unsigned __int16)v9 - v12) >> 16) + 1;
            }
            else
            {
              v13 = 0;
            }
            v14 = *(_QWORD *)(v11 + 8LL * v13 + 8);
            if ( v13 )
            {
              v15 = (unsigned __int16)v9 + ((1 - v13) << 16) - v12;
            }
            else
            {
              v15 = (unsigned __int16)v9;
            }
            v16 = 0LL;
            if ( (unsigned int)v15 < *(_DWORD *)(v14 + 20) )
            {
              v16 = *(_QWORD *)v14 + 24 * v15;
            }
          }
          if ( *(unsigned __int8 *)(v16 + 13) == WORD1(v9) )
          {
            v9 = (unsigned __int16)v9;
          }
        }
      }
      v17 = *(_QWORD *)(v10 + 16);
      v18 = *(_DWORD *)(v17 + 2056);
      if ( (unsigned int)v9 >= v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_69;
      }
      if ( (unsigned int)v9 >= v18 )
      {
        v19 = (((unsigned int)v9 - v18) >> 16) + 1;
      }
      else
      {
        v19 = 0;
      }
      v20 = *(_QWORD *)(v17 + 8LL * v19 + 8);
      if ( v19 )
      {
        v9 = ((1 - v19) << 16) - v18 + (unsigned int)v9;
      }
      if ( (unsigned int)v9 >= *(_DWORD *)(v20 + 20) )
      {
LABEL_69:
        v6 = 0LL;
      }
      else
      {
        v6 = *(DC **)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * (v9 >> 8)) + 16LL * (unsigned __int8)v9 + 8);
      }
      ++*((_DWORD *)v6 + 2);
    }
    else
    {
      BYTE1(v50.bottom) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v50);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v50);
  v41 = v6;
  if ( v6 )
  {
    v22 = 0LL;
    W32GetSessionState(v21);
    v24 = v41;
    if ( !v41 )
    {
      v25 = 0;
LABEL_28:
      if ( v24 )
      {
        v26 = *(HDC *)v24;
        v39 = 0;
        SessionState = W32GetSessionState(v23);
        HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v24, &v39);
        if ( v39 )
        {
          GrepDeleteDC(v26, 0x2000000u);
        }
      }
      v5 = v25;
      goto LABEL_32;
    }
    v29 = *(_ERESOURCE ***)(W32GetSessionState(v23) + 88);
    v30 = *v29 + 12;
    GreAcquireSemaphoreInternal(v30);
    GrepAcquireLockValidate<11>();
    v25 = 1;
    DC::vReleaseRao(v41);
    if ( !a2 )
    {
      DC::vReleaseVis(v41);
      DC::bSetDefaultRegion(v41);
LABEL_49:
      if ( v30 )
      {
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v23, &LockRelease, v33, v30, L"VisRgnPublish");
        }
        v34 = GreGetCurrentThreadCrossSessionCheck();
        if ( v34 )
        {
          if ( (*((_BYTE *)v34 + 19))-- == 1 )
          {
            *(_QWORD *)v34 &= ~0x800uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v30);
      }
      v24 = v41;
      goto LABEL_28;
    }
    GreSetRegionOwner(a2, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v47, a2, 0, 0);
    if ( !v47 )
    {
      v22 = (REGION *)v29[520];
      goto LABEL_42;
    }
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)v41, 1) != -2147483630
      && !GrepValidateVisRgn(v41, v47, (struct ERECTL *)&v50) )
    {
      RGNOBJ::vSet((RGNOBJ *)&v47, &v50);
    }
    v31 = v39;
    if ( v39 == 1 )
    {
      v22 = v47;
      if ( (unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v47) )
      {
        v47 = 0LL;
      }
      else
      {
        v25 = 0;
      }
      goto LABEL_39;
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
        v22 = (REGION *)v29[520];
      }
      goto LABEL_39;
    }
    if ( v39 != 4 )
    {
      goto LABEL_40;
    }
    v36 = v41;
    CPushLock::AcquireLockExclusive((PULONG_PTR)v41 + 139);
    v22 = (REGION *)*((_QWORD *)v41 + 142);
    if ( v22 )
    {
      if ( v22 != (REGION *)v29[520] )
      {
        v40 = (REGION *)*((_QWORD *)v41 + 142);
        RGNOBJAPI::bSwap((RGNOBJAPI *)&v47, (struct RGNOBJ *)&v40);
        v22 = v40;
        v8 = 0;
LABEL_67:
        CPushLock::ReleaseLock((PULONG_PTR)v36 + 139);
LABEL_39:
        v31 = v39;
LABEL_40:
        if ( !v25 && v31 == 1 )
        {
          goto LABEL_44;
        }
        if ( !v8 )
        {
LABEL_43:
          v32 = v41;
          CPushLock::AcquireLockExclusive((PULONG_PTR)v41 + 139);
          *((_QWORD *)v41 + 142) = v22;
          REGION::vStamp(v22);
          CPushLock::ReleaseLock((PULONG_PTR)v32 + 139);
LABEL_44:
          if ( !v49 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v47);
          }
          if ( v47 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v47);
          }
          PopThreadGuardedObject(v48);
          goto LABEL_49;
        }
LABEL_42:
        DC::vReleaseVis(v41);
        goto LABEL_43;
      }
    }
    else
    {
      v22 = (REGION *)v29[520];
    }
    v25 = 0;
    goto LABEL_67;
  }
LABEL_32:
  PopThreadGuardedObject(v46);
  return v5;
}
