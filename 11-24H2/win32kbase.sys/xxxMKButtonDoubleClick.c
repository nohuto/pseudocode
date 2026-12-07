/*
 * XREFs of ?xxxMKButtonDoubleClick@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ?xxxMKButtonClick@@YAHG@Z
 */

__int64 __fastcall xxxMKButtonDoubleClick(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx

  xxxMKButtonClick(0LL, a2);
  xxxMKButtonClick(0LL, v2);
  return 0LL;
}
