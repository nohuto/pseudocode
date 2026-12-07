/*
 * XREFs of NtUserSendEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     Feature_3953553721__private_IsEnabledDeviceUsageNoInline
 *     Feature_DeprecateShellAppActivate__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserSendEventMessage(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  int v8; // edi
  const struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO **v14; // rbp
  __int64 v15; // rdx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rdx
  BOOL v19; // eax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a2;
  v8 = 0;
  if ( (unsigned int)Feature_DeprecateShellAppActivate__private_IsEnabledDeviceUsageNoInline()
    && ((((_DWORD)v5 - 624) & 0xFFFFFFFC) != 0 || (_DWORD)v5 == 626) )
  {
    UserSetLastError(87);
    return 0LL;
  }
  v10 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  v11 = ValidateHwnd(a1);
  v14 = (struct tagTHREADINFO **)v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 40);
    v12 = (*(_WORD *)(v13 + 42) & 0x2FFFu) - 669;
    if ( (v12 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>((__int64)v10, v11, BugCheckParameter3);
      LOBYTE(v16) = IAMThreadAccessGranted(v10, v15);
      if ( v16 )
      {
        if ( !(unsigned int)Feature_3953553721__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_27;
        }
        if ( (v5 & 0xFFFE0000) == 0 )
        {
          if ( (unsigned int)v5 < 0x400 )
          {
            v19 = _bittest16(&MessageTable[v5], 9u) || (_DWORD)v5 == 537 && (a3 & 0x8000) != 0;
            if ( v19 || (_DWORD)v5 == 536 && (a3 & 0x8000) != 0 )
            {
              v17 = 1159;
              goto LABEL_9;
            }
          }
          if ( (_DWORD)v5 == 624 || (_DWORD)v5 == 625 || (_DWORD)v5 == 627 || (unsigned int)v5 >= 0xC000 )
          {
LABEL_27:
            v8 = PostEventMessageEx(v14[2], *((struct tagQ **)v14[2] + 59), 9u, (struct tagWND *)v14, v5, a3, a4, 0LL);
            goto LABEL_28;
          }
        }
        v17 = 87;
      }
      else
      {
        v17 = 5;
      }
LABEL_9:
      UserSetLastError(v17);
LABEL_28:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v8;
}
