/*
 * XREFs of ?HampUtilHostTypeNameFromType@@YAPEBGK@Z
 * Callers:
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall HampUtilHostTypeNameFromType(int a1)
{
  switch ( a1 )
  {
    case 2:
      return L"Mixed";
    case 4:
      return L"Pure";
    case 8:
      return L"System";
  }
  __int2c();
  return 0LL;
}
