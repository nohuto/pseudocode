/*
 * XREFs of ACPIWideStringToAnsiHelper
 * Callers:
 *     ACPIGetConvertToCompatibleID
 *     ACPIGetConvertToDeviceID
 *     ACPIGetConvertToHardwareID
 *     ACPIGetConvertToInstanceID
 *     ACPIGetConvertToPnpID
 *     ACPIGetConvertToString
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIWideStringToAnsiHelper(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edx
  unsigned int i; // r8d
  __int64 v5; // rcx
  __int64 result; // rax

  if ( a1 && a2 > 2 )
  {
    v3 = a2 >> 1;
    for ( i = 0; i < v3; *(_BYTE *)(a1 + v5) = *(_BYTE *)(a1 + 2 * v5) )
    {
      v5 = i++;
    }
    result = i;
    *(_BYTE *)(i + a1) = 0;
  }
  return result;
}
