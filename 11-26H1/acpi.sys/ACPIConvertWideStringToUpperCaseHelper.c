/*
 * XREFs of ACPIConvertWideStringToUpperCaseHelper
 * Callers:
 *     ACPIDeviceIdMutiStringMatchCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIConvertWideStringToUpperCaseHelper(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 i; // r8
  int v5; // ecx
  __int64 result; // rax

  if ( a1 )
  {
    if ( a2 >= 2 )
    {
      v3 = a2 >> 1;
      for ( i = 0LL; i < v3; ++i )
      {
        v5 = *(unsigned __int16 *)(a1 + 2 * i);
        result = (unsigned int)(v5 - 97);
        if ( (unsigned __int16)(v5 - 97) <= 0x19u )
        {
          *(_WORD *)(a1 + 2 * i) = v5 - 32;
        }
      }
    }
  }
  return result;
}
