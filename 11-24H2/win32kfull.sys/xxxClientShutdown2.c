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
  int v3; // ebp
  int v4; // r13d
  __int64 v6; // rdx
  ULONG_PTR *v7; // r15
  __int64 v8; // r12
  __int64 v9; // rbp
  __int64 *i; // r14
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
  v4 = a2;
  v23 = PtiCurrent((__int64)a1, a2);
  v7 = (ULONG_PTR *)(v3 & 0xC0000001);
  v8 = v3 & 0x108;
  v9 = v3 & 0x100;
  for ( i = (__int64 *)((char *)a1 + 32); *i != 1; ++i )
  {
    LOBYTE(v6) = 1;
    v11 = (const struct tagTHREADINFO **)HMValidateHandleNoSecure(*i, v6);
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(&WPP_GLOBAL_Control);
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
      if ( v4 == 17 )
      {
        if ( !xxxSendTransformableMessageTimeout(v11, 17LL, 0LL, v7, 0, 0, 0LL, 1u, 1) )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
          return 3LL;
        }
      }
      else
      {
        LOBYTE(v15) = v9 != 0;
        xxxSendTransformableMessageTimeout(v11, 22LL, v15, v7, 0, 0, 0LL, 1u, 1);
        if ( v8 == 264 )
        {
          DestroyWindowsTimers((__int64)v11);
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
    }
  }
  return 1LL;
}
