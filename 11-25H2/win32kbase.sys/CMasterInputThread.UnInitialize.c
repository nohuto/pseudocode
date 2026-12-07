/*
 * XREFs of ?UnInitialize@CMasterInputThread@@SAXXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CMasterInputThread::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 19944) )
  {
    v5 = *(void (__fastcall ****)(_QWORD, __int64))(W32GetUserSessionState(v3, v2) + 19944);
    if ( v5 )
    {
      (**v5)(v5, 1LL);
    }
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 19944) = 0LL;
  }
}
