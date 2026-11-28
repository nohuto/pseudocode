/*
 * XREFs of CreateTransientParentChain @ 0x18008F75C
 * Callers:
 *     CreateTransientSpecificChain @ 0x18008F308 (CreateTransientSpecificChain.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180090B70 (FindNamedLocaleHashNode.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F43C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall CreateTransientParentChain(const WCHAR *a1)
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
      result = MakeNamedLocaleHashNode(a1, 0);
      if ( !result )
        break;
    }
    a1 = *(const WCHAR **)(result + 24);
    if ( !a1 )
      break;
  }
  while ( *a1 );
  return result;
}
