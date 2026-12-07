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
  struct RawInputManagerDeviceObject *v4; // r8
  char v5; // si
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  bool v10; // zf
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v4 = a2;
  v5 = 1;
  if ( (*((_DWORD *)a2 + 64) & 0x80u) != 0 )
  {
    v6 = *((_QWORD *)a2 + 69);
    LOBYTE(a2) = 22;
    v9 = HMCreateHandleForObject(v6, (__int64)a2, (__int64)v4);
    if ( v9 )
    {
      if ( *((_DWORD *)a3 + 2) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 834);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      if ( *(_QWORD *)(v9 + 800) != -1LL )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 841);
      }
      v10 = *(_DWORD *)(v9 + 24) == 7;
      *(_QWORD *)(v9 + 800) = *(_QWORD *)a3;
      if ( v10 && PTPTelemetry::ShouldPtpSettingFire(v8, v7) )
      {
        PTPTelemetry::PTPConfigUpdateEx(a3, v7);
        if ( *(_BYTE *)(W32GetUserSessionState(v12, v11) + 13082) )
        {
          *(_BYTE *)(W32GetUserSessionState(v13, v7) + 13080) = 1;
        }
      }
      LOBYTE(v7) = 1;
      UpdatePointerDeviceSystemMetrics(a3, v7);
    }
    else
    {
      return 0;
    }
  }
  return v5;
}
