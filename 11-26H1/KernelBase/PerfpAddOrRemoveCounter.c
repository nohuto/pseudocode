/*
 * XREFs of PerfpAddOrRemoveCounter @ 0x1800944DC
 * Callers:
 *     PerfpNotificationCallback @ 0x1800924E0 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpReplyNotification @ 0x180092C38 (PerfpReplyNotification.c)
 *     PerfpReadNotificationData @ 0x180093CA8 (PerfpReadNotificationData.c)
 *     PerfpValidateMachineName @ 0x180094304 (PerfpValidateMachineName.c)
 *     PerfpValidateCounter @ 0x180094934 (PerfpValidateCounter.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

ULONG __fastcall PerfpAddOrRemoveCounter(PRTL_SRWLOCK SRWLock)
{
  ULONG result; // eax
  _DWORD *v3; // rdi
  ULONG v4; // ebp
  __int64 v5; // rbx
  int v6; // ecx
  char *i; // rbx
  int v8; // r14d
  int v9; // r15d
  __int64 v10; // rax
  int v11; // ebx
  ULONG v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  v12 = 0;
  result = PerfpReadNotificationData((__int64)SRWLock, 0, &v13, &v12);
  if ( !result )
  {
    v3 = (_DWORD *)v13;
    v4 = v12;
    if ( PerfpValidateMachineName((unsigned int *)v13, v12, 1) )
    {
      v5 = (unsigned int)*v3;
      v6 = v4 - v5;
      for ( i = (char *)v3 + v5; ; i += v10 )
      {
        v8 = v6;
        if ( !v6 )
          break;
        v9 = PerfpValidateCounter(SRWLock, (__int64)v3);
        if ( v9 )
        {
          (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v3, *((_QWORD *)SRWLock[22].Ptr + 6));
          return v9;
        }
        v10 = *((unsigned int *)i + 5);
        v6 = v8 - v10;
      }
      v11 = PerfpReplyNotification((__int64)SRWLock, 0, (__int64)v3 + (unsigned int)*v3, v4 - *v3);
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v3, *((_QWORD *)SRWLock[22].Ptr + 6));
      return v11;
    }
    else
    {
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v3, *((_QWORD *)SRWLock[22].Ptr + 6));
      return 13;
    }
  }
  return result;
}
