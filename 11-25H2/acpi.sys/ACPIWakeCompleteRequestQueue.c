/*
 * XREFs of ACPIWakeCompleteRequestQueue
 * Callers:
 *     ACPIWakeEmptyRequestQueue
 *     OSNotifyDeviceWakeCallBack
 * Callees:
 *     ACPIDeviceIrpWaitWakeRequestComplete
 *     WPP_RECORDER_SF_qDqss
 */

void __fastcall ACPIWakeCompleteRequestQueue(_QWORD **a1, int a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rsi
  const char *v6; // r8
  const char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx

  v2 = *a1;
  while ( v2 != a1 )
  {
    v5 = (__int64)v2;
    v6 = byte_1400753D8;
    v2 = (_QWORD *)*v2;
    v7 = byte_1400753D8;
    LOBYTE(v8) = 0;
    v9 = *(_QWORD *)(v5 + 40);
    if ( v9 )
    {
      v8 = *(_QWORD *)(v5 + 40);
      v10 = *(_QWORD *)(v9 + 8);
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v6 = *(const char **)(v8 + 608);
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v7 = *(const char **)(v8 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xAu,
        (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
        v5,
        a2,
        v8,
        v6,
        v7);
    }
    *(_DWORD *)(v5 + 256) = a2;
    ACPIDeviceIrpWaitWakeRequestComplete(v5);
  }
}
