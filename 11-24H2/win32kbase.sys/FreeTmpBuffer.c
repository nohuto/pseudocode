/*
 * XREFs of FreeTmpBuffer
 * Callers:
 *     NtGdiExtCreateRegion
 *     NtGdiGetRegionData
 *     NtGdiOpenDCW
 *     NtGdiPolyPolyDraw
 * Callees:
 *     FreeThreadBufferWithTag
 */

void __fastcall FreeTmpBuffer(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( a1 == *(_QWORD *)(v2 + 2208) )
  {
    **(_QWORD **)(v2 + 2200) = a1;
  }
  else
  {
    FreeThreadBufferWithTag(a1, v3);
  }
}
