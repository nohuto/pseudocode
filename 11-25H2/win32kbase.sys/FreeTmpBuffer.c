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

void __fastcall FreeTmpBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  __int64 v6; // rdx

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( a1 == *(_QWORD *)(v5 + 2208) )
  {
    **(_QWORD **)(v5 + 2200) = a1;
  }
  else
  {
    FreeThreadBufferWithTag(a1, v6);
  }
}
