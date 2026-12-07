/*
 * XREFs of PopGetListHead
 * Callers:
 *     PopFindPowerSettingConfiguration
 *     PopSetPowerSettingValue
 * Callees:
 *     PopStateIsSessionSpecific
 */

PVOID *__fastcall PopGetListHead(_QWORD *a1)
{
  __int64 v2; // r11
  unsigned int i; // ecx
  _QWORD *v5; // r9
  __int64 v6; // rdx

  if ( !PopStateIsSessionSpecific(a1) )
  {
    return &PopPowerSettings;
  }
  for ( i = v2; i < 2; ++i )
  {
    v5 = (_QWORD *)*((_QWORD *)&PopSessionSpecificGuids + i);
    v6 = *v5 - *a1;
    if ( *v5 == *a1 )
    {
      v6 = v5[1] - a1[1];
    }
    if ( !v6 )
    {
      return (PVOID *)((char *)&PopSessionSpecificLists + 16 * i);
    }
  }
  return (PVOID *)v2;
}
