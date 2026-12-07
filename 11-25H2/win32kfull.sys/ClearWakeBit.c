/*
 * XREFs of ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ClearWakeBit(struct tagTHREADINFO *a1, int a2, int a3)
{
  __int64 v3; // rax

  if ( a3 )
  {
    v3 = *((_QWORD *)a1 + 59);
    if ( *(_DWORD *)(v3 + 56) )
    {
      return;
    }
    if ( (*(_DWORD *)(v3 + 500) & 0x20) != 0 )
    {
      a2 &= ~2u;
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 8LL), ~a2);
}
