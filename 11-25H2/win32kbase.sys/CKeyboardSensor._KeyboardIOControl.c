/*
 * XREFs of ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 * Callers:
 *     ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 *     ?OnKeyboardStateUpdateEvent@CKeyboardSensor@@EEAAJXZ
 * Callees:
 *     ??0RIMDropAndReAcquireSyncLock@@QEAA@PEAURawInputManagerObject@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CBaseInput::ForEachDevice__lambda_5dcffa01845846ecfe290e57461c0d33___
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     RIMDeviceIoControl
 *     RIMLockExclusive
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall CKeyboardSensor::_KeyboardIOControl(CKeyboardSensor *this, __int64 a2)
{
  int v3; // r12d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  struct RawInputManagerObject *v9; // rdx
  __int64 v10; // xmm0_8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 *v14; // rbx
  char *v15; // rsi
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r14d
  int v22; // r15d
  int v23; // r13d
  int v24; // r12d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int (*v34)(void); // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  void (*v39)(void); // rax
  PVOID v40; // rbx
  SIZE_T Length; // [rsp+38h] [rbp-69h]
  int v42; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v43; // [rsp+6Ch] [rbp-35h] BYREF
  int v44; // [rsp+70h] [rbp-31h]
  int v45; // [rsp+74h] [rbp-2Dh] BYREF
  __int16 v46; // [rsp+78h] [rbp-29h]
  int v47[2]; // [rsp+80h] [rbp-21h]
  __int64 v48; // [rsp+88h] [rbp-19h]
  PVOID Object; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v50[3]; // [rsp+A8h] [rbp+7h] BYREF
  int v51[2]; // [rsp+C0h] [rbp+1Fh] BYREF
  int v52; // [rsp+C8h] [rbp+27h]

  if ( *((_QWORD *)this + 157) )
  {
    v3 = *((_DWORD *)this + 334);
    *((_DWORD *)this + 334) = 0;
    v44 = *(_DWORD *)(W32GetUserSessionState(this, a2) + 56180);
    UserSessionState = W32GetUserSessionState(v5, v4);
    v45 = *(_DWORD *)(UserSessionState + 13884);
    v46 = *(_WORD *)(UserSessionState + 13888);
    v43 = *(_DWORD *)(UserSessionState + 13876);
    *(_QWORD *)v51 = *(_QWORD *)(UserSessionState + 15336);
    v52 = *(_DWORD *)(UserSessionState + 15344);
    v8 = W32GetUserSessionState(v43, v7);
    v9 = (struct RawInputManagerObject *)*((_QWORD *)this + 2);
    v10 = *(_QWORD *)(v8 + 56416);
    *(_QWORD *)v47 = *((_QWORD *)this + 1);
    v48 = v10;
    RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock((RIMDropAndReAcquireSyncLock *)&Object, v9);
    UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
    v14 = (unsigned __int64 *)*((_QWORD *)this + 154);
    v15 = 0LL;
    v16 = 0;
    W32AcquirePushLockSharedEx(v14, 0);
    v17 = **((_QWORD **)this + 155);
    if ( v17 )
    {
      do
      {
        if ( *(_DWORD *)(v17 + 48) == 1 && *(_QWORD *)(v17 + 208) && *(_QWORD *)(v17 + 216) )
        {
          ++v16;
        }
        v17 = *(_QWORD *)(v17 + 56);
      }
      while ( v17 );
      if ( v16 )
      {
        v18 = Win32AllocPoolZInitImpl(256LL, 16LL * v16, 1128819056LL);
        v15 = (char *)v18;
        if ( v18 )
        {
          v50[0] = v18;
          v42 = 0;
          v50[2] = &v42;
          CBaseInput::ForEachDevice__lambda_5dcffa01845846ecfe290e57461c0d33___((__int64)this, (__int64)v50);
        }
      }
    }
    ExReleasePushLockSharedEx(v14, 0);
    KeLeaveCriticalRegion();
    if ( v15 )
    {
      v21 = 0;
      if ( v16 )
      {
        v22 = v3 & 1;
        v23 = v3 & 2;
        v24 = v3 & 4;
        do
        {
          v42 = 0;
          if ( v22 )
          {
            v25 = W32GetUserSessionState(v20, v19);
            LODWORD(Length) = 0;
            RIMDeviceIoControl(
              *(char **)v47,
              *(char **)&v15[16 * v21],
              0xB0004u,
              &v45,
              6u,
              0LL,
              Length,
              &v42,
              (PIO_STATUS_BLOCK)(v25 + 13896),
              1,
              0,
              0);
          }
          if ( v23 )
          {
            v26 = W32GetUserSessionState(v20, v19);
            LODWORD(Length) = 0;
            RIMDeviceIoControl(
              *(char **)v47,
              *(char **)&v15[16 * v21],
              0xB0008u,
              &v43,
              4u,
              0LL,
              Length,
              &v42,
              (PIO_STATUS_BLOCK)(v26 + 13896),
              1,
              0,
              0);
          }
          if ( v24 && (v15[16 * v21 + 8] == 7 && v15[16 * v21 + 9] == 82 || v44 && v48 == 0x2000200000007LL) )
          {
            v27 = W32GetUserSessionState(v20, v19);
            LODWORD(Length) = 0;
            RIMDeviceIoControl(
              *(char **)v47,
              *(char **)&v15[16 * v21],
              0xB1004u,
              v51,
              0xCu,
              0LL,
              Length,
              &v42,
              (PIO_STATUS_BLOCK)(v27 + 13896),
              1,
              0,
              0);
          }
          ++v21;
        }
        while ( v21 < v16 );
      }
      GreDeleteFastMutex(v15);
    }
    v28 = W32GetUserSessionState(v20, v19);
    v29 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v28,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v28 + 16) = v29;
    if ( v29 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v29) )
    {
      DestroySharedUserCritDeferredUnlockList(v28 + 20872, v30, v32);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20912));
    }
    v34 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v30, v32, v33) + 48) + 5928LL);
    if ( v34 )
    {
      if ( v34() >= 0 )
      {
        v39 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v35, v37, v38) + 48) + 5936LL);
        if ( v39 )
        {
          v39();
        }
      }
    }
    v40 = Object;
    if ( Object )
    {
      RIMLockExclusive((PULONG_PTR)Object + 13);
      ObfDereferenceObject(v40);
    }
  }
}
