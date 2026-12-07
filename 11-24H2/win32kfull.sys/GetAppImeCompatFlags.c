/*
 * XREFs of GetAppImeCompatFlags
 * Callers:
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     EditionGetAppImeCompatFlags
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetAppImeCompatFlags(struct tagTHREADINFO *a1, __int64 a2)
{
  if ( !a1 )
  {
    a1 = PtiCurrent(0LL, a2);
  }
  return *(unsigned int *)(*((_QWORD *)a1 + 58) + 764LL);
}
