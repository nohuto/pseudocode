/*
 * XREFs of ?WriteRegStringValue@@YAHIPEBG0@Z
 * Callers:
 *     ?SetFilterKeys@@YAHPEAUtagFILTERKEYS@@@Z
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 * Callees:
 *     FastWriteProfileValue
 */

HANDLE __fastcall WriteRegStringValue(unsigned int a1, const unsigned __int16 *a2, unsigned __int16 *Data)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( Data[v3] );
  return FastWriteProfileValue(0LL, a1, a2, 1u, Data, 2 * (int)v3 + 2);
}
