/*
 * XREFs of ?GrepSelectPen@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     GreSelectPen
 * Callees:
 *     GreDCSelectPen
 *     HmgPentryFromPobj
 */

__int64 __fastcall GrepSelectPen(DC **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( (_DWORD)a3 || (*(_DWORD *)(HmgPentryFromPobj(*a1) + 8) & 0xFFFFFFFE) != 0 )
  {
    return GreDCSelectPen(*a1, a2, a3, a4);
  }
  return v4;
}
