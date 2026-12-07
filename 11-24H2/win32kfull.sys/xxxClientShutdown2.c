/*
 * XREFs of ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 * Callers:
 *     xxxClientShutdown
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyWindowsTimers
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_DDDq
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxClientShutdown2(struct tagBWL *a1, __int64 a2, __int16 a3)
{
  int v4; // r13d
  __int64 v6; // rdx
  __int64 *i; // r14
  struct tagWND *v8; // rbx
  char v9; // di
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-38h] BYREF
  struct tagTHREADINFO *v19; // [rsp+A0h] [rbp+8h]

  v4 = a2;
  v19 = PtiCurrent((__int64)a1, a2);
  for ( i = (__int64 *)((char *)a1 + 32); *i != 1; ++i )
  {
    LOBYTE(v6) = 1;
    v8 = (struct tagWND *)HMValidateHandleNoSecure(*i, v6);
    if ( v8 )
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(&WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DDDq(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 56744),
          v14,
          v15,
          v16,
          v17);
      }
      Win32HM_LockIntoThread<0>((__int64)v19, (__int64)v8, BugCheckParameter3);
      if ( v4 == 17 )
      {
        if ( !xxxSendTransformableMessageTimeout(v8, 0x11u, 0, 0, 0LL, 1, 1) )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
          return 3LL;
        }
      }
      else
      {
        xxxSendTransformableMessageTimeout(v8, 0x16u, 0, 0, 0LL, 1, 1);
        if ( (a3 & 0x108) == 0x108LL )
        {
          DestroyWindowsTimers((__int64)v8);
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
    }
  }
  return 1LL;
}
