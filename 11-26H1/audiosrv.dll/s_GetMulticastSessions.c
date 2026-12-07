/*
 * XREFs of s_GetMulticastSessions
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?GetMulticastSessions@CMulticastSessionManager@@QEAAJAEAV?$unique_ptr@$$BY0A@U_MulticastSessionConfiguration@@U?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@PEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall s_GetMulticastSessions(__int64 a1, void **a2, _DWORD *a3, const char *a4)
{
  int MulticastSessions; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  void *v11; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0;
  v11 = 0LL;
  v10 = 0;
  MulticastSessions = CMulticastSessionManager::GetMulticastSessions((__int64)s_MulticastSessionManager, &v11, &v10, a4);
  v7 = MulticastSessions;
  if ( MulticastSessions >= 0 )
  {
    *a2 = v11;
    *a3 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
      (const char *)(unsigned int)MulticastSessions);
    if ( v11 )
    {
      operator delete(v11);
    }
    return v7;
  }
}
