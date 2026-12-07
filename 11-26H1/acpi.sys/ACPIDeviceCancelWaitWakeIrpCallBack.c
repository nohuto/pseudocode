/*
 * XREFs of ACPIDeviceCancelWaitWakeIrpCallBack
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDereferenceWaitWakePowerRequest
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIDeviceCancelWaitWakeIrpCallBack(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rax
  const char *v5; // r8
  __int64 v6; // r11
  const char *v8; // r10
  __int64 v9; // rcx

  v4 = *(_QWORD **)(a4 + 40);
  v5 = byte_140073290;
  LOBYTE(v6) = 0;
  v8 = byte_140073290;
  if ( v4 )
  {
    v9 = v4[1];
    v6 = *(_QWORD *)(a4 + 40);
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)v4[76];
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v8 = (const char *)v4[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0xDu,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      v6,
      v5,
      v8);
  }
  ACPIDereferenceWaitWakePowerRequest((char *)a4);
  return 0LL;
}
