/*
 * XREFs of ?DeleteHidDataIfAlreadyHandledByGRIB@@YA_NPEAUtagTHREADINFO@@_J@Z
 * Callers:
 *     ?CleanOutOldInputMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     FreeHidData
 */

char __fastcall DeleteHidDataIfAlreadyHandledByGRIB(struct tagTHREADINFO *a1, __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)*((_QWORD *)a1 + 149);
  if ( !v3 || *v3 != a2 )
  {
    return 0;
  }
  *((_QWORD *)a1 + 149) = v3[4];
  v3[4] = 0LL;
  --*((_DWORD *)a1 + 300);
  FreeHidData((__int64)v3);
  return 1;
}
