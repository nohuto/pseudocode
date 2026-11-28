/*
 * XREFs of StgConvertVariantToProperty @ 0x180193A50
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800C8090 (RaiseException.c)
 */

SERIALIZEDPROPERTYVALUE *__stdcall StgConvertVariantToProperty(
        const PROPVARIANT *pvar,
        USHORT CodePage,
        SERIALIZEDPROPERTYVALUE *pprop,
        ULONG *pcb,
        PROPID pid,
        BOOLEAN fReserved,
        ULONG *pcIndirect)
{
  RaiseException(0xC0000139, 1u, 0, 0LL);
  return 0LL;
}
