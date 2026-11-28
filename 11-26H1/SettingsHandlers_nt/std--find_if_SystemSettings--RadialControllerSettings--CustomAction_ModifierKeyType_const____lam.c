/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___ @ 0x1802168E4
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180217070 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ @ 0x180047834 (-_Tidy@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 */

_UNKNOWN **__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___(
        __int64 a1,
        _UNKNOWN **a2,
        __int64 a3)
{
  _UNKNOWN **i; // rbx
  int v5; // edi
  __int128 v6; // xmm2
  int v7; // r9d
  __int64 v8; // rsi
  _DWORD *j; // rdx
  __int64 v10; // rcx

  for ( i = &off_18039D700; i != a2; i += 3 )
  {
    v5 = *((_DWORD *)i + 2);
    v6 = *(_OWORD *)i;
    if ( (unsigned int)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2) - *(_DWORD *)(a3 + 24) == v5 )
    {
      v7 = 0;
      v8 = 0LL;
      for ( j = *i;
            v8 < (int)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2)
         && v7 < v5
         && *(_DWORD *)((char *)j + *(_QWORD *)a3 - v6) == *j;
            ++j )
      {
        if ( v7 == v5 - 1 )
        {
          v10 = *(_QWORD *)(a3 + 32);
          *(_OWORD *)v10 = v6;
          *(_QWORD *)(v10 + 16) = i[2];
          goto LABEL_12;
        }
        ++v7;
        ++v8;
      }
    }
  }
LABEL_12:
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(a3);
  return i;
}
