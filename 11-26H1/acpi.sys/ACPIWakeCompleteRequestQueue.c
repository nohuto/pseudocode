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
  _QWORD *v5; // rbp
  const char *v6; // r10
  __int64 v7; // r8
  const char *v8; // rdx
  __int64 v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rcx

  v2 = *a1;
  while ( v2 != a1 )
  {
    v5 = v2;
    v6 = byte_140073290;
    LOBYTE(v7) = 0;
    v8 = byte_140073290;
    v9 = (__int64)v2;
    v2 = (_QWORD *)*v2;
    v10 = (_QWORD *)v5[5];
    if ( v10 )
    {
      v11 = v10[1];
      v7 = v5[5];
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v6 = (const char *)v10[76];
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v8 = (const char *)v10[77];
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
        (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
        v9,
        a2,
        v7,
        v6,
        v8);
    }
    *((_DWORD *)v5 + 64) = a2;
    ACPIDeviceIrpWaitWakeRequestComplete(v9);
  }
}
