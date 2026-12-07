/*
 * XREFs of ?NumPadScanCodeToHex@@YAHII@Z
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     <none>
 */

__int64 __fastcall NumPadScanCodeToHex(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 result; // rax
  int v4; // eax

  v2 = a2;
  if ( (unsigned int)(a1 - 71) <= 0xB )
  {
    v4 = (unsigned __int8)aVkNumpad[(unsigned int)(a1 - 71)];
    if ( v4 == 255 )
    {
      return 0xFFFFFFFFLL;
    }
    return (unsigned int)(v4 - 96);
  }
  else
  {
    if ( (*(_BYTE *)(W32GetUserSessionState(a1, a2) + 15728) & 2) == 0 )
    {
      return 0xFFFFFFFFLL;
    }
    if ( (unsigned int)(v2 - 65) > 5 )
    {
      result = 0xFFFFFFFFLL;
      if ( (unsigned int)(v2 - 48) <= 9 )
      {
        return (unsigned int)(v2 - 48);
      }
    }
    else
    {
      return (unsigned int)(v2 - 55);
    }
  }
  return result;
}
