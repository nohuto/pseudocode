/*
 * XREFs of ApiSetClientCallDitThread
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     ClientCallDitThread
 */

__int64 __fastcall ApiSetClientCallDitThread(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  int (*v7)(void); // rax
  unsigned int v8; // eax
  void **v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  void **v13; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6152LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v13, "HitTestCallout", 0LL);
      v8 = (unsigned int)ClientCallDitThread(a1, a2, a3);
      v9 = v13;
      v6 = v8;
      if ( v13 )
      {
        *((_QWORD *)PtiCurrent() + 48) = v9[6];
        InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v13, v11, v12);
      }
    }
  }
  return v6;
}
