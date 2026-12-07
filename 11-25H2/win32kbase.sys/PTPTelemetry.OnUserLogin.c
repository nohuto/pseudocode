/*
 * XREFs of ?OnUserLogin@PTPTelemetry@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     ?ShouldPtpSettingFire@PTPTelemetry@@CA_NXZ
 */

void __fastcall PTPTelemetry::OnUserLogin(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  *(_BYTE *)(W32GetUserSessionState(a1, a2) + 13081) = 1;
  if ( PTPTelemetry::ShouldPtpSettingFire(v3, v2) )
  {
    PTPTelemetry::PTPConfigUpdateEx(0LL, v4);
    if ( *(_BYTE *)(W32GetUserSessionState(v6, v5) + 13082) )
    {
      *(_BYTE *)(W32GetUserSessionState(v8, v7) + 13080) = 1;
    }
  }
}
