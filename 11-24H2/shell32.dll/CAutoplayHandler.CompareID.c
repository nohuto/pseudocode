/*
 * XREFs of ?CompareID@CAutoplayHandler@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::CompareID(PCWSTR *this, const unsigned __int16 *a2, int *a3)
{
  int v4; // eax

  if ( a2 )
  {
    v4 = StrCmpIW(a2, this[2]);
  }
  else
  {
    v4 = -1;
  }
  *a3 = v4;
  return 0LL;
}
