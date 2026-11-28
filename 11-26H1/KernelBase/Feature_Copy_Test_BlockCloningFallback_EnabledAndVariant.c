/*
 * XREFs of Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant @ 0x18011C540
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

__int64 Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant()
{
  __int64 result; // rax

  result = (unsigned int)TestBlockCloningFallbackMode;
  TestBlockCloningFallbackEnabled = 0;
  return result;
}
