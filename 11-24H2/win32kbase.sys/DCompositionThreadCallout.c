/*
 * XREFs of DCompositionThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 */

__int64 __fastcall DCompositionThreadCallout(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (_DWORD)a2 == 1 && a1 == *(_QWORD *)(W32GetDCompSessionState(a1, a2) + 8) )
  {
    DirectComposition::CConnection::OnDwmRenderThreadExit(v4, v3);
  }
  return 0LL;
}
