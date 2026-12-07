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

void __fastcall CKeyboardSensor::_KeyboardIOControl(CKeyboardSensor *this, __int64 a2, __int64 a3)
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  struct RawInputManagerObject *v12; // rdx
  __int64 v13; // xmm0_8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 *v17; // rbx
  char *v18; // rsi
  unsigned int v19; // edi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // r14d
  int v26; // r15d
  int v27; // r13d
  int v28; // r12d
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int (*v38)(void); // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  void (*v43)(void); // rax
  PVOID v44; // rbx
  SIZE_T Length; // [rsp+38h] [rbp-69h]
  int v46; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v47; // [rsp+6Ch] [rbp-35h] BYREF
  int v48; // [rsp+70h] [rbp-31h]
  int v49; // [rsp+74h] [rbp-2Dh] BYREF
  __int16 v50; // [rsp+78h] [rbp-29h]
  int v51[2]; // [rsp+80h] [rbp-21h]
  __int64 v52; // [rsp+88h] [rbp-19h]
  PVOID Object; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v54[3]; // [rsp+A8h] [rbp+7h] BYREF
  int v55[2]; // [rsp+C0h] [rbp+1Fh] BYREF
  int v56; // [rsp+C8h] [rbp+27h]

  if ( *((_QWORD *)this + 157) )
  {
    v4 = *((_DWORD *)this + 334);
    *((_DWORD *)this + 334) = 0;
    v48 = *(_DWORD *)(W32GetUserSessionState(this, a2, a3) + 56180);
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    v49 = *(_DWORD *)(UserSessionState + 13884);
    v50 = *(_WORD *)(UserSessionState + 13888);
    v47 = *(_DWORD *)(UserSessionState + 13876);
    *(_QWORD *)v55 = *(_QWORD *)(UserSessionState + 15336);
    v56 = *(_DWORD *)(UserSessionState + 15344);
    v11 = W32GetUserSessionState(v47, v9, v10);
    v12 = (struct RawInputManagerObject *)*((_QWORD *)this + 2);
    v13 = *(_QWORD *)(v11 + 56416);
    *(_QWORD *)v51 = *((_QWORD *)this + 1);
    v52 = v13;
    RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock((RIMDropAndReAcquireSyncLock *)&Object, v12);
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
    v17 = (unsigned __int64 *)*((_QWORD *)this + 154);
    v18 = 0LL;
    v19 = 0;
    W32AcquirePushLockSharedEx(v17, 0);
    v20 = **((_QWORD **)this + 155);
    if ( v20 )
    {
      do
      {
        if ( *(_DWORD *)(v20 + 48) == 1 && *(_QWORD *)(v20 + 208) && *(_QWORD *)(v20 + 216) )
        {
          ++v19;
        }
        v20 = *(_QWORD *)(v20 + 56);
      }
      while ( v20 );
      if ( v19 )
      {
        v21 = Win32AllocPoolZInitImpl(256LL, 16LL * v19, 1128819056LL);
        v18 = (char *)v21;
        if ( v21 )
        {
          v54[0] = v21;
          v46 = 0;
          v54[2] = &v46;
          CBaseInput::ForEachDevice__lambda_5dcffa01845846ecfe290e57461c0d33___((__int64)this, (__int64)v54);
        }
      }
    }
    ExReleasePushLockSharedEx(v17, 0);
    KeLeaveCriticalRegion();
    if ( v18 )
    {
      v25 = 0;
      if ( v19 )
      {
        v26 = v4 & 1;
        v27 = v4 & 2;
        v28 = v4 & 4;
        do
        {
          v46 = 0;
          if ( v26 )
          {
            v29 = W32GetUserSessionState(v23, v22, v24);
            LODWORD(Length) = 0;
            RIMDeviceIoControl(
              *(char **)v51,
              *(char **)&v18[16 * v25],
              720900LL,
              &v49,
              6u,
              0LL,
              Length,
              &v46,
              (PIO_STATUS_BLOCK)(v29 + 13896),
              1,
              0,
              0);
          }
          if ( v27 )
          {
            v30 = W32GetUserSessionState(v23, v22, v24);
            LODWORD(Length) = 0;
            RIMDeviceIoControl(
              *(char **)v51,
              *(char **)&v18[16 * v25],
              720904LL,
              &v47,
              4u,
              0LL,
              Length,
              &v46,
              (PIO_STATUS_BLOCK)(v30 + 13896),
              1,
              0,
              0);
          }
          if ( v28 && (v18[16 * v25 + 8] == 7 && v18[16 * v25 + 9] == 82 || v48 && v52 == 0x2000200000007LL) )
          {
            v31 = W32GetUserSessionState(v23, v22, v24);
            LODWORD(Length) = 0;
            RIMDeviceIoControl(
              *(char **)v51,
              *(char **)&v18[16 * v25],
              724996LL,
              v55,
              0xCu,
              0LL,
              Length,
              &v46,
              (PIO_STATUS_BLOCK)(v31 + 13896),
              1,
              0,
              0);
          }
          ++v25;
        }
        while ( v25 < v19 );
      }
      GreDeleteFastMutex(v18);
    }
    v32 = W32GetUserSessionState(v23, v22, v24);
    v33 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v32,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v32 + 16) = v33;
    if ( v33 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v33) )
    {
      DestroySharedUserCritDeferredUnlockList(v32 + 20872, v34, v36);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v32 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v32 + 20912));
    }
    v38 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v35, v34, v36, v37) + 48) + 5928LL);
    if ( v38 )
    {
      if ( v38() >= 0 )
      {
        v43 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v39, v41, v42) + 48) + 5936LL);
        if ( v43 )
        {
          v43();
        }
      }
    }
    v44 = Object;
    if ( Object )
    {
      RIMLockExclusive((PULONG_PTR)Object + 13);
      ObfDereferenceObject(v44);
    }
  }
}
