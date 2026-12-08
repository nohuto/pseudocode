/*
 * XREFs of KiSetForegroundBoost
 * Callers:
 *     KeSetPriorityAndQuantumProcess
 *     KiApplyForegroundBoostThread
 *     KiInitializeForegroundBoostThread
 *     KiSetDisableBoostThread
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall KiSetForegroundBoost(struct _KTHREAD *a1)
{
  __int64 result; // rax
  int v3; // edx
  char v4; // r8
  int v5; // ecx

  result = *((unsigned int *)&a1->MiscFlags + 1);
  if ( (result & 8) == 0 )
  {
    a1->PriorityDecrement = a1->PriorityDecrement & 0xFFF0 | PsPrioritySeparation & 0xF;
    result = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    if ( (_DWORD)result )
    {
      if ( a1->DecayBoost )
      {
        result = (unsigned int)a1->BasePriority;
        v3 = a1->PriorityDecrement & 0xF;
        v4 = a1->BasePriority + v3;
        if ( (int)result + v3 >= 16 )
        {
          v4 = 15;
        }
        v5 = v3 + result + a1->DecayBoost;
        if ( v5 >= 16 )
        {
          LOBYTE(v5) = 15;
        }
        a1->DecayBoost = v5 - v4;
      }
    }
  }
  return result;
}
