/*
 * XREFs of CreateTransientParentChain @ 0x18010C688
 * Callers:
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall CreateTransientParentChain(__int16 *a1)
{
  __int64 result; // rax

  do
  {
    result = Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline();
    if ( (_DWORD)result )
      break;
    result = FindNamedLocaleHashNode(a1);
    if ( !result )
    {
      result = MakeNamedLocaleHashNode((WCHAR *)a1, 0);
      if ( !result )
        break;
    }
    a1 = *(__int16 **)(result + 24);
    if ( !a1 )
      break;
  }
  while ( *a1 );
  return result;
}
