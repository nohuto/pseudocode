/*
 * XREFs of ?SetValue@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18018ABF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z @ 0x1801846E0 (--$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::SetValue(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        char a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 280) = a2;
  (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_EnableTransparency *, SystemSettings::Personalization::ColorSetting_EnableTransparency *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  v3 = 1;
  ImmersiveColorTelemetry::BroadcastColorChangeMessage<unsigned long>(&v3);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
  return 0LL;
}
