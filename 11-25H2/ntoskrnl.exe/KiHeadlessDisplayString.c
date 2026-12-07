/*
 * XREFs of KiHeadlessDisplayString
 * Callers:
 *     KiBugCheckDebugBreak
 *     KiBugCheckProgress
 *     KiDisplayBlueScreen
 * Callees:
 *     HeadlessDispatch
 */

__int64 __fastcall KiHeadlessDisplayString(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      return HeadlessDispatch(0x17u, a1, a2, 0LL, 0LL);
    }
  }
  return result;
}
