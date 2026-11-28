/*
 * XREFs of ?RuntimeClassInitialize@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAJIPEBG0K0_NW4MagnifierMonitorHint@23@11@Z @ 0x18007E470
 * Callers:
 *     ??$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGAEA_NAEAW4MagnifierMonitorHint@23@AEB_NAEB_N@Details@WRL@Microsoft@@YAJPEAPEAVCMagnifierMonitorItem@DataModel@SystemSettings@@AEAI$$QEAPEBG2AEAK2AEA_NAEAW4MagnifierMonitorHint@45@AEB_N6@Z @ 0x18007691C (--$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::RuntimeClassInitialize(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5,
        const WCHAR *a6,
        char a7,
        int a8,
        char a9,
        char a10)
{
  const WCHAR *v12; // rdx

  *(_DWORD *)(a1 + 208) = a2;
  if ( !a3 )
    a3 = &LocaleName;
  std::wstring::assign(a1 + 216, (__int64)a3);
  if ( !a4 )
    a4 = &LocaleName;
  std::wstring::assign(a1 + 248, (__int64)a4);
  v12 = a6;
  *(_DWORD *)(a1 + 280) = a5;
  if ( !a6 )
    v12 = &LocaleName;
  std::wstring::assign(a1 + 288, (__int64)v12);
  *(_BYTE *)(a1 + 320) = a7;
  *(_DWORD *)(a1 + 324) = a8;
  *(_BYTE *)(a1 + 328) = a9;
  *(_BYTE *)(a1 + 329) = a10;
  return 0LL;
}
