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
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  void *v14; // rax
  __int64 v15; // rdx
  struct tagTHREADINFO **v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  struct tagWND *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  struct tagMENUSTATE *v28; // rbx
  _QWORD *v29[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v31[2]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v32[2]; // [rsp+80h] [rbp+27h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp+37h] BYREF
  struct tagMENUSTATE *v34; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a2;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v29, 0LL);
  v8 = PtiCurrent(v7, v6);
  if ( *((_QWORD *)v8 + 82) )
  {
    goto LABEL_16;
  }
  v9 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v9 + 31) & 0xC0) == 0x40 )
  {
    do
    {
      if ( (*(_BYTE *)(v9 + 30) & 8) != 0 )
      {
        break;
      }
      a1 = (struct tagWND *)*((_QWORD *)a1 + 13);
      v9 = *((_QWORD *)a1 + 5);
    }
    while ( (*(_BYTE *)(v9 + 31) & 0xC0) == 0x40 );
  }
  else
  {
    a1 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) + 144LL);
  }
  if ( !a1 )
  {
    goto LABEL_16;
  }
  v10 = safe_cast_fnid_to_PMENUWND((__int64)a1);
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 8) || *(_QWORD *)(v10 + 16) )
    {
      goto LABEL_16;
    }
  }
  v11 = *((_QWORD *)a1 + 5);
  if ( ((*(_BYTE *)(v11 + 31) & 0xC0) == 0x40 || !*((_QWORD *)a1 + 21)) && (*(_BYTE *)(v11 + 30) & 8) == 0 )
  {
    goto LABEL_16;
  }
  v12 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  if ( *((_QWORD *)v12 + 82) )
  {
    goto LABEL_16;
  }
  if ( v12 != v8 )
  {
    PostTransformableMessage(a1, 0x112u, v3, a3, 1);
LABEL_16:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v29);
    return 0LL;
  }
  v14 = MNAllocPopup(0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v29, (__int64)v14);
  if ( !*v29[0] )
  {
    goto LABEL_16;
  }
  v16 = (struct tagTHREADINFO **)MNAllocMenuState(v29, v15);
  if ( !v16 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v32, *v29[0]);
    MNFreePopup(v32);
    v17 = *v29[0];
    if ( v17 == W32GetUserSessionState(v18) + 53304 )
    {
      UserSessionState = W32GetUserSessionState(v19);
      *(_DWORD *)(UserSessionState + 54352) &= ~0x800000u;
      v22 = W32GetUserSessionState(v21);
      NullifyLookasideRef(*(_QWORD *)(v22 + 53392));
    }
    else
    {
      FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(*(__int64 **)v29[0]);
    }
    goto LABEL_16;
  }
  MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v34, v16);
  **(_DWORD **)v29[0] |= 1u;
  **(_DWORD **)v29[0] |= 2u;
  v30[1] = a1;
  v30[0] = *v29[0] + 8LL;
  HMAssignmentLock((__int64)v30, 0LL);
  *(_DWORD *)(*v29[0] + 80LL) = -1;
  v31[1] = a1;
  v31[0] = *v29[0] + 16LL;
  HMAssignmentLock((__int64)v31, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v32, 0LL);
  MNMarkDelayedFreePopup(v29, v32);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v32);
  *(_QWORD *)(*v29[0] + 64LL) = *v29[0];
  v23 = a1;
  v24 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v24 + 31) & 0xC0) == 0x40 )
  {
    do
    {
      v23 = (struct tagWND *)*((_QWORD *)v23 + 13);
    }
    while ( (*(_BYTE *)(*((_QWORD *)v23 + 5) + 31LL) & 0xC0) == 0x40 );
  }
  v25 = *((_QWORD *)v23 + 21);
  if ( v25 )
  {
    **(_DWORD **)v29[0] = **(_DWORD **)v29[0] & 0xFFBFFFFF | ((*(_DWORD *)(*(_QWORD *)(v25 + 40) + 40LL) & 0x20) << 17);
  }
  else
  {
    **(_DWORD **)v29[0] = **(_DWORD **)v29[0] & 0xFFBFFFFF | ((*(_BYTE *)(v24 + 25) & 0x20) << 17);
  }
  Win32HM_LockIntoThread<0>((__int64)v8, (__int64)a1, BugCheckParameter3);
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 529LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
  v28 = v34;
  if ( !v34 || (unsigned int)xxxUnlockMenuStateInternal(v34, 0LL) )
  {
    v28 = 0LL;
  }
  v34 = 0LL;
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v34, v27);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v29);
  return v28;
}
