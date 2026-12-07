/*
 * XREFs of IopCheckDeviceFlags
 * Callers:
 *     IoBuildPoDeviceNotifyList
 * Callees:
 *     IoGetLowerDeviceObjectWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

char __fastcall IopCheckDeviceFlags(__int64 a1, int a2)
{
  _DWORD *v2; // rdi
  char v4; // si
  _DWORD *LowerDeviceObjectWithTag; // rbx

  v2 = *(_DWORD **)(a1 + 48);
  v4 = 0;
  ObfReferenceObjectWithTag(v2, 'pPoP');
  while ( v2 )
  {
    if ( (a2 & v2[12]) != 0 )
    {
      v4 = 1;
      ObfDereferenceObjectWithTag(v2, 'pPoP');
      return v4;
    }
    LowerDeviceObjectWithTag = IoGetLowerDeviceObjectWithTag((__int64)v2, 0x70506F50u);
    ObfDereferenceObjectWithTag(v2, 'pPoP');
    v2 = LowerDeviceObjectWithTag;
  }
  return v4;
}
