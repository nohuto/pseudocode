/*
 * XREFs of ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 * Callers:
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     EditionPostDwmSpeedHitTest
 *     xxxTrackMouseMove
 * Callees:
 *     <none>
 */

__int64 __fastcall IsIndependentInputWindow(const struct tagWND *a1)
{
  unsigned int v1; // edx
  __int64 v3; // r8
  __int64 v4; // rax

  v1 = 0;
  if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
  {
    v3 = *((_QWORD *)a1 + 3);
    v4 = 0LL;
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 112);
    }
    if ( *((_QWORD *)a1 + 13) == v4 )
    {
      return 1;
    }
  }
  return v1;
}
