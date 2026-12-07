/*
 * XREFs of NtUserfnDDEINIT
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@X$0A@$00$0A@$00@@QEAAXPEAXP6AX0@Z@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     _guard_dispatch_icall
 *     Feature_1724272954__private_IsEnabledDeviceUsageNoInline
 *     InternalSetProp
 *     PopAndFreeAlwaysW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnDDEINIT(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  unsigned int v8; // r13d
  __int64 v9; // r14
  struct tagTHREADINFO *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rbx
  ULONG_PTR *v13; // rsi
  ULONG_PTR v14; // rcx
  int v15; // ecx
  __int64 v16; // rdx
  __int64 UserSessionState; // rax
  __int64 Prop; // rdi
  ULONG_PTR v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int16 v24; // ax
  __int64 v25; // rcx
  __int64 v26; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h]
  __int64 v31; // [rsp+68h] [rbp-8h]

  v8 = a2;
  v9 = a1;
  v10 = PtiCurrent(a1, a2);
  v11 = ValidateHwnd(a3);
  v12 = 0LL;
  v13 = (ULONG_PTR *)v11;
  if ( v11 )
  {
    Win32HM_LockIntoThread<0>((__int64)v10, v11, BugCheckParameter3);
    if ( (unsigned int)Feature_1724272954__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = v13[2];
      if ( *(_QWORD *)(v14 + 464) != *((_QWORD *)v10 + 58) )
      {
        v15 = 5;
LABEL_5:
        UserSetLastError(v15);
LABEL_22:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
        return v12;
      }
    }
    UserSessionState = W32GetUserSessionState(v14);
    Prop = GetProp((__int64)v13, *(unsigned __int16 *)(UserSessionState + 42540), 1u);
    if ( !Prop )
    {
      v19 = v13[5];
      if ( *(char *)(v19 + 19) < 0 || *(char *)(v19 + 20) < 0 )
      {
        v15 = 87;
        goto LABEL_5;
      }
      Prop = Win32AllocPoolWithQuotaZInit(96LL, 1147433813LL);
      if ( !Prop )
      {
        goto LABEL_10;
      }
      v21 = W32GetUserSessionState(v20);
      *(_QWORD *)Prop = *(_QWORD *)(v21 + 37612);
      *(_DWORD *)(Prop + 8) = *(_DWORD *)(v21 + 37620);
      if ( SeCreateClientSecurity(
             KeGetCurrentThread(),
             (PSECURITY_QUALITY_OF_SERVICE)(v21 + 37612),
             0,
             (PSECURITY_CLIENT_CONTEXT)(Prop + 16)) < 0 )
      {
LABEL_12:
        Win32FreePool((void *)Prop);
LABEL_10:
        v15 = 8;
        goto LABEL_5;
      }
      *(_DWORD *)(Prop + 88) = 0;
      v23 = W32GetUserSessionState(v22);
      if ( !(unsigned int)InternalSetProp((__int64)v13, *(unsigned __int16 *)(v23 + 42540), Prop, 1u) )
      {
        SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(Prop + 16));
        goto LABEL_12;
      }
      v9 = a1;
    }
    v31 = 0LL;
    v24 = *(_WORD *)(Prop + 88);
    *(_OWORD *)BugCheckParameter2 = 0LL;
    v30 = -1LL;
    if ( v24 >= 4096 )
    {
      UserSetLastError(87);
    }
    else
    {
      *(_WORD *)(Prop + 88) = v24 + 1;
      Win32RawLockedItemBase<void,0,1,0,1>::ManualLock<void>(BugCheckParameter2, *v13);
      v26 = W32GetUserSessionState(v25);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(v26 + 8LL * ((a6 + 6) & 0x1F) + 58408))(
              v9,
              v8,
              a3,
              a4,
              a5);
    }
    if ( v30 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter2, v16);
    }
    goto LABEL_22;
  }
  return v12;
}
