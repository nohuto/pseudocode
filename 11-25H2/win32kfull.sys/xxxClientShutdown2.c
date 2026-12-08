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

__int64 __fastcall xxxClientShutdown2(struct tagBWL *a1, int a2, __int16 a3)
{
  int v3; // ebp
  ULONG_PTR *v6; // r15
  __int64 v7; // r12
  __int64 v8; // rbp
  _QWORD *i; // r14
  __int64 v10; // rdx
  const struct tagTHREADINFO **v11; // rbx
  char v12; // di
  char v13; // si
  __int64 UserSessionState; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-38h] BYREF
  struct tagTHREADINFO *v23; // [rsp+A0h] [rbp+8h]

  v3 = a3;
  v23 = PtiCurrent();
  v6 = (ULONG_PTR *)(v3 & 0xC0000001);
  v7 = v3 & 0x108;
  v8 = v3 & 0x100;
  for ( i = (_QWORD *)((char *)a1 + 32); *i != 1LL; ++i )
  {
    v11 = (const struct tagTHREADINFO **)HMValidateHandleNoSecure(*i, 1);
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(&WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_DDDq(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(UserSessionState + 56744),
          v18,
          v19,
          v20,
          v21);
      }
      Win32HM_LockIntoThread<0>((__int64)v23, (__int64)v11, BugCheckParameter3);
      v15 = 0LL;
      if ( a2 == 17 )
      {
        if ( !xxxSendTransformableMessageTimeout(v11, 17LL, 0LL, v6, 0, 0, 0LL, 1, 1) )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
          return 3LL;
        }
      }
      else
      {
        LOBYTE(v15) = v8 != 0;
        xxxSendTransformableMessageTimeout(v11, 22LL, v15, v6, 0, 0, 0LL, 1, 1);
        if ( v7 == 264 )
        {
          DestroyWindowsTimers((__int64)v11, v16);
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
    }
  }
  return 1LL;
}
