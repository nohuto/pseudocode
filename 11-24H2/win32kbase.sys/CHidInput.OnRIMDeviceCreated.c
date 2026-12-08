/*
 * XREFs of ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     ?ShouldPtpSettingFire@PTPTelemetry@@CA_NXZ
 *     HMCreateHandleForObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UpdatePointerDeviceSystemMetrics
 */

char __fastcall CHidInput::OnRIMDeviceCreated(
        CHidInput *this,
        struct RawInputManagerDeviceObject *a2,
        struct DEVICEINFO *a3)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  bool v9; // zf
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx

  v4 = 1;
  if ( (*((_DWORD *)a2 + 64) & 0x80u) != 0 )
  {
    v5 = *((_QWORD *)a2 + 69);
    LOBYTE(a2) = 22;
    v8 = HMCreateHandleForObject(v5, (__int64)a2);
    if ( v8 )
    {
      if ( *((_DWORD *)a3 + 2) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 834);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      if ( *(_QWORD *)(v8 + 800) != -1LL )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 841);
      }
      v9 = *(_DWORD *)(v8 + 24) == 7;
      *(_QWORD *)(v8 + 800) = *(_QWORD *)a3;
      if ( v9 && PTPTelemetry::ShouldPtpSettingFire(v7, v6) )
      {
        PTPTelemetry::PTPConfigUpdateEx(a3, v6);
        if ( *(_BYTE *)(W32GetUserSessionState(v11, v10) + 13082) )
        {
          *(_BYTE *)(W32GetUserSessionState(v12, v6) + 13080) = 1;
        }
      }
      LOBYTE(v6) = 1;
      UpdatePointerDeviceSystemMetrics(a3, v6);
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
