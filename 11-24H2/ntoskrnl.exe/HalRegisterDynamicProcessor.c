/*
 * XREFs of HalRegisterDynamicProcessor
 * Callers:
 *     KiStartDynamicProcessor
 * Callees:
 *     HalpInterruptRegisterDynamicProcessor
 */

__int64 __fastcall HalRegisterDynamicProcessor(__int64 a1, __int64 a2)
{
  return HalpInterruptRegisterDynamicProcessor(a1, a2);
}
