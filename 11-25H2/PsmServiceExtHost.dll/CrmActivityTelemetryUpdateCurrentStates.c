/*
 * XREFs of CrmActivityTelemetryUpdateCurrentStates
 * Callers:
 *     CrmGlobalsRegistrationRundownHelper
 * Callees:
 *     CrmActivityTelemetryUpdate
 */

void __fastcall CrmActivityTelemetryUpdateCurrentStates(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // rdi

  if ( *(_DWORD *)(a1 + 64) == 1301 )
  {
    v2 = 0;
    v3 = (_QWORD *)(a1 + 248);
    do
    {
      if ( *v3 != -1LL )
      {
        CrmActivityTelemetryUpdate(a1, v2);
      }
      ++v2;
      ++v3;
    }
    while ( v2 < 3 );
  }
}
