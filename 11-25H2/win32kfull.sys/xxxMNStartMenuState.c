/*
 * XREFs of xxxMNStartMenuState
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     _PostTransformableMessage
 *     MNAllocMenuState
 *     MNAllocPopup
 *     MNFreePopup
 *     MNMarkDelayedFreePopup
 *     NullifyLookasideRef
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendTransformableMessageTimeout
 */

struct tagMENUSTATE *__fastcall xxxMNStartMenuState(struct tagWND *a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  void *v13; // rax
  struct tagTHREADINFO **v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  struct tagWND *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  struct tagMENUSTATE *v29; // rbx
  __int64 v30; // rdx
  _QWORD *v31[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v32[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v33[2]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v34[2]; // [rsp+80h] [rbp+27h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp+37h] BYREF
  struct tagMENUSTATE *v36; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a2;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v31, 0LL);
  v7 = PtiCurrent();
  if ( *((_QWORD *)v7 + 82) )
  {
    goto LABEL_16;
  }
  v8 = *((_QWORD *)a1 + 5);
  LOBYTE(v6) = *(_BYTE *)(v8 + 31) & 0xC0;
  if ( (_BYTE)v6 == 64 )
  {
    do
    {
      if ( (*(_BYTE *)(v8 + 30) & 8) != 0 )
      {
        break;
      }
      a1 = (struct tagWND *)*((_QWORD *)a1 + 13);
      v8 = *((_QWORD *)a1 + 5);
    }
    while ( (*(_BYTE *)(v8 + 31) & 0xC0) == 0x40 );
  }
  else
  {
    a1 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) + 144LL);
  }
  if ( !a1 )
  {
    goto LABEL_16;
  }
  v9 = safe_cast_fnid_to_PMENUWND((__int64)a1);
  if ( v9 )
  {
    if ( *(_QWORD *)(v9 + 8) || *(_QWORD *)(v9 + 16) )
    {
      goto LABEL_16;
    }
  }
  v10 = *((_QWORD *)a1 + 5);
  if ( ((*(_BYTE *)(v10 + 31) & 0xC0) == 0x40 || !*((_QWORD *)a1 + 21)) && (*(_BYTE *)(v10 + 30) & 8) == 0 )
  {
    goto LABEL_16;
  }
  v11 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  if ( *((_QWORD *)v11 + 82) )
  {
    goto LABEL_16;
  }
  if ( v11 != v7 )
  {
    PostTransformableMessage(a1, 0x112u, v3, a3, 1);
LABEL_16:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v31, v6);
    return 0LL;
  }
  v13 = MNAllocPopup(0LL, v6);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v31, (__int64)v13);
  if ( !*v31[0] )
  {
    goto LABEL_16;
  }
  v14 = (struct tagTHREADINFO **)MNAllocMenuState(v31);
  if ( !v14 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v34, *v31[0]);
    MNFreePopup(v34);
    v15 = *v31[0];
    if ( v15 == W32GetUserSessionState(v17, v16) + 53304 )
    {
      UserSessionState = W32GetUserSessionState(v19, v18);
      *(_DWORD *)(UserSessionState + 54352) &= ~0x800000u;
      v23 = W32GetUserSessionState(v22, v21);
      NullifyLookasideRef(*(_QWORD *)(v23 + 53392));
    }
    else
    {
      FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(*(__int64 **)v31[0]);
    }
    goto LABEL_16;
  }
  MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v36, v14);
  **(_DWORD **)v31[0] |= 1u;
  **(_DWORD **)v31[0] |= 2u;
  v32[1] = a1;
  v32[0] = *v31[0] + 8LL;
  HMAssignmentLock((__int64)v32, 0LL);
  *(_DWORD *)(*v31[0] + 80LL) = -1;
  v33[1] = a1;
  v33[0] = *v31[0] + 16LL;
  HMAssignmentLock((__int64)v33, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v34, 0LL);
  MNMarkDelayedFreePopup(v31, v34);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v34, v24);
  *(_QWORD *)(*v31[0] + 64LL) = *v31[0];
  v25 = a1;
  v26 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v26 + 31) & 0xC0) == 0x40 )
  {
    do
    {
      v25 = (struct tagWND *)*((_QWORD *)v25 + 13);
    }
    while ( (*(_BYTE *)(*((_QWORD *)v25 + 5) + 31LL) & 0xC0) == 0x40 );
  }
  v27 = *((_QWORD *)v25 + 21);
  if ( v27 )
  {
    **(_DWORD **)v31[0] = **(_DWORD **)v31[0] & 0xFFBFFFFF | ((*(_DWORD *)(*(_QWORD *)(v27 + 40) + 40LL) & 0x20) << 17);
  }
  else
  {
    **(_DWORD **)v31[0] = **(_DWORD **)v31[0] & 0xFFBFFFFF | ((*(_BYTE *)(v26 + 25) & 0x20) << 17);
  }
  Win32HM_LockIntoThread<0>((__int64)v7, (__int64)a1, BugCheckParameter3);
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 529LL, 0LL, 0LL, 0, 0, 0LL, 1, 1);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v28);
  v29 = v36;
  if ( !v36 || (unsigned int)xxxUnlockMenuStateInternal(v36, 0) )
  {
    v29 = 0LL;
  }
  v36 = 0LL;
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v36);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v31, v30);
  return v29;
}
