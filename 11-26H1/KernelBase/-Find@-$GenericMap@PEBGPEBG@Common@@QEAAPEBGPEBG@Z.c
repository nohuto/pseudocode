/*
 * XREFs of ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z @ 0x180126DDC
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::Find(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[0] = a2;
  Buffer[1] = 0LL;
  result = RtlLookupElementGenericTableAvl(Table, Buffer);
  if ( result )
    return (_QWORD *)result[1];
  return result;
}
