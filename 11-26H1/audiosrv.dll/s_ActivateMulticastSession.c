/*
 * XREFs of s_ActivateMulticastSession
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateMulticastSession@CMulticastSessionManager@@QEAAJPEAPEBGIAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall s_ActivateMulticastSession(
        __int64 a1,
        const unsigned __int16 **a2,
        unsigned int a3,
        const struct _GUID *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ActivityId = *a4;
  EtwEventActivityIdControl(4u, &ActivityId);
  v7 = CMulticastSessionManager::ActivateMulticastSession(s_MulticastSessionManager, a2, a3, a4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      136LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v8;
}
