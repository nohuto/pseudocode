/*
 * XREFs of KeSetBitGroupMask
 * Callers:
 *     KeInitializeProcess
 *     KiConfigureProcessorBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall KeSetBitGroupMask(signed __int64 *a1, unsigned __int16 a2)
{
  __int64 result; // rax

  result = a2;
  _bittestandset64(a1, a2);
  return result;
}
