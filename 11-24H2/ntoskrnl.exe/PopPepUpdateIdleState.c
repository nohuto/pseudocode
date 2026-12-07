/*
 * XREFs of PopPepUpdateIdleState
 * Callers:
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 *     PopPepIdleTimeoutRoutine
 *     PopPepUpdateConstraints
 * Callees:
 *     PopPepGetComponentPreferedIdleState
 *     PopPepTriggerActivity
 */

void __fastcall PopPepUpdateIdleState(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int ComponentPreferedIdleState; // eax
  unsigned int v7; // r9d

  ComponentPreferedIdleState = PopPepGetComponentPreferedIdleState(a2);
  if ( ComponentPreferedIdleState != a2[44] )
  {
    v7 = ComponentPreferedIdleState | 0x80000000;
    if ( !a3 )
    {
      v7 = ComponentPreferedIdleState;
    }
    PopPepTriggerActivity(a1, (__int64)a2, 1, v7);
  }
}
