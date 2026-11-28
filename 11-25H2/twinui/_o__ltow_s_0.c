/*
 * XREFs of _o__ltow_s_0 @ 0x180111B82
 * Callers:
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1803A7FB8 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl o__ltow_s_0(int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  return _ltow_s(Value, Buffer, BufferCount, Radix);
}
