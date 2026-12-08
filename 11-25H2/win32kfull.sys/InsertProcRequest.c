/*
 * XREFs of ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callers:
 *     ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?AllocateAndLinkHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 *     ?SearchHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     AllocateAndLinkHidTLCInfo
 *     PostDeviceNotification
 *     SearchHidTLCInfo
 *     UserSetLastError
 */

__int64 __fastcall InsertProcRequest(
        struct tagPROCESSINFO *a1,
        const struct tagRAWINPUTDEVICE *a2,
        struct tagPROCESS_HID_REQUEST *a3,
        int a4,
        int a5,
        struct tagWND *a6,
        int a7)
{
  const struct tagRAWINPUTDEVICE *v8; // r13
  __int64 UserSessionState; // rax
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rax
  const struct tagRAWINPUTDEVICE **v15; // rax
  const struct tagRAWINPUTDEVICE *v16; // rcx
  struct tagHID_PAGEONLY_REQUEST *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 i; // rsi
  __int64 v31; // r8
  _QWORD v32[2]; // [rsp+30h] [rbp-50h] BYREF
  char *v33; // [rsp+40h] [rbp-40h] BYREF
  struct tagWND *v34; // [rsp+48h] [rbp-38h]
  _BYTE v35[16]; // [rsp+50h] [rbp-30h] BYREF
  tagObjLock *v36; // [rsp+60h] [rbp-20h]
  char v37; // [rsp+70h] [rbp-10h]

  v8 = a2;
  switch ( a4 )
  {
    case 1:
      if ( !a5 )
      {
        UserSessionState = W32GetUserSessionState(a1, a2);
        v32[0] = 0LL;
        v11 = 0LL;
        v12 = UserSessionState + 96;
        if ( *(struct _KTHREAD **)(UserSessionState + 104) == KeGetCurrentThread() )
        {
          v12 = v32[0];
        }
        else
        {
          v32[0] = UserSessionState + 96;
          RIMLockExclusive(v12);
          v11 = v12;
        }
        v13 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
        if ( !v13 )
        {
          v13 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
          if ( !v13 )
          {
            UserSetLastError(8);
            if ( v11 )
            {
              RIMUnlockExclusive(v12);
            }
            return 0LL;
          }
        }
        *((_QWORD *)a3 + 3) = v13;
        ++*(_DWORD *)(v13 + 24);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)v32);
      }
      if ( !a7 )
      {
        v33 = (char *)a3 + 32;
        v34 = a6;
        HMAssignmentLock((__int64)&v33, 0LL);
      }
      v15 = (const struct tagRAWINPUTDEVICE **)(*((_QWORD *)a1 + 103) + 16LL);
LABEL_15:
      v16 = *v15;
      if ( (const struct tagRAWINPUTDEVICE **)(*v15)->hwndTarget == v15 )
      {
        *(_QWORD *)a3 = v16;
        *((_QWORD *)a3 + 1) = v15;
        v16->hwndTarget = (HWND)a3;
LABEL_31:
        *v15 = (const struct tagRAWINPUTDEVICE *)a3;
        break;
      }
      goto LABEL_29;
    case 2:
      v17 = SearchHidPageOnlyRequest(*((unsigned __int16 *)a3 + 8), (__int64)a2);
      if ( v17 || (v17 = AllocateAndLinkHidPageOnlyRequest(*((_WORD *)a3 + 8))) != 0LL )
      {
        *((_QWORD *)a3 + 3) = v17;
        SetHidPOCountToTLCInfo(*((unsigned __int16 *)a3 + 8), (unsigned int)++*((_DWORD *)v17 + 5), 0);
        v33 = (char *)a3 + 32;
        v34 = a6;
        HMAssignmentLock((__int64)&v33, 0LL);
        v15 = (const struct tagRAWINPUTDEVICE **)(*((_QWORD *)a1 + 103) + 32LL);
        goto LABEL_15;
      }
      UserSetLastError(8);
      return 0LL;
    case 3:
      if ( !a5 )
      {
        v18 = W32GetUserSessionState(a1, a2);
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)v32,
          (struct _KTHREAD **)(v18 + 96));
        v19 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
        if ( !v19 )
        {
          v19 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9));
          if ( !v19 )
          {
            UserSetLastError(8);
            RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)v32);
            return 0LL;
          }
        }
        *((_QWORD *)a3 + 3) = v19;
        ++*(_DWORD *)(v19 + 36);
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)v32);
      }
      v15 = (const struct tagRAWINPUTDEVICE **)(*((_QWORD *)a1 + 103) + 48LL);
      a2 = *v15;
      if ( (const struct tagRAWINPUTDEVICE **)(*v15)->hwndTarget == v15 )
      {
        *(_QWORD *)a3 = a2;
        *((_QWORD *)a3 + 1) = v15;
        a2->hwndTarget = (HWND)a3;
        goto LABEL_31;
      }
LABEL_29:
      __fastfail(3u);
  }
  v20 = *((_DWORD *)a3 + 5) & 0xFFFFFFFB | (v8->dwFlags >> 11) & 4;
  *((_DWORD *)a3 + 5) = v20;
  if ( (v8->dwFlags & 0x1100) != 0 )
  {
    if ( !a5 && (v20 & 1) == 0 )
    {
      ++*(_DWORD *)(*((_QWORD *)a1 + 103) + 80LL);
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v35,
        (__int64)a2);
      v23 = W32GetUserSessionState(v22, v21);
      ++*(_DWORD *)(v23 + 17912);
      if ( v37 )
      {
        if ( v36 )
        {
          tagObjLock::UnLockExclusive(v36);
        }
      }
    }
    v24 = *((_DWORD *)a3 + 5) | 1;
    *((_DWORD *)a3 + 5) = v24;
    if ( (v8->dwFlags & 0x1000) != 0 )
    {
      v20 = v24 | 2u;
    }
    else
    {
      v20 = v24 & 0xFFFFFFFD;
    }
    *((_DWORD *)a3 + 5) = v20;
  }
  v25 = W32GetUserSessionState(v20, a2);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(v25 + 17896));
  W32AcquirePushLockSharedEx(Lock, 0);
  v29 = W32GetUserSessionState(v28, v27);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v29 + 17896)); i; i = *(_QWORD *)(i + 56) )
  {
    PostDeviceNotification(a3, (struct DEVICEINFO *)i, v31, 1LL, 0, 1);
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  return 1LL;
}
