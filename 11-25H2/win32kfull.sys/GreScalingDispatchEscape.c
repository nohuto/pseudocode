/*
 * XREFs of ?GreScalingDispatchEscape@@YAJPEAUtagGDISCALE_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     GreCreateCompatibleBitmapEx
 */

__int64 __fastcall GreScalingDispatchEscape(struct tagGDISCALE_ESCAPE_ARGUMENT *a1)
{
  __int64 CompatibleBitmap; // rsi
  __int128 v4; // [rsp+30h] [rbp-28h]
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  CompatibleBitmap = 0LL;
  v5 = 0LL;
  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v4 = *(_OWORD *)a1;
  v5 = *((_OWORD *)a1 + 1);
  if ( (_DWORD)v4 )
  {
    return 3221225659LL;
  }
  if ( (unsigned __int16)(WORD4(v5) - 96) <= 0x180u )
  {
    CompatibleBitmap = GreCreateCompatibleBitmapEx(
                         *((Gre::Base **)&v4 + 1),
                         v5,
                         DWORD1(v5),
                         0,
                         0LL,
                         (unsigned __int16 *)&v5 + 4);
  }
  ProbeForWrite((char *)a1 + 8, 8uLL, 4u);
  *((_QWORD *)a1 + 1) = CompatibleBitmap;
  return 0LL;
}
