/*
 * XREFs of s_DeactivateMulticastSession
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall s_DeactivateMulticastSession(__int64 a1, GUID *a2)
{
  __int64 **i; // rbx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *a2;
  EtwEventActivityIdControl(4u, &ActivityId);
  for ( i = (__int64 **)*((_QWORD *)s_MulticastSessionManager + 3); i; i = (__int64 **)*i )
  {
    (*(void (__fastcall **)(__int64 *, GUID *))(*i[1] + 80))(i[1], a2);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
