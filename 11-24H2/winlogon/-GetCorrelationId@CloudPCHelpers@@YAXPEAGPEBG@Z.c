/*
 * XREFs of ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x1400780A8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046A10 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400590F0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140063ECC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@.c)
 *     ??_U@YAPEAX_K@Z @ 0x140065908 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065954 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CloudPCHelpers::GetCorrelationId(_WORD *pvData, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  WCHAR *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  DWORD v7; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  int v9; // [rsp+5Ch] [rbp+14h]

  if ( pvData )
  {
    v9 = HIDWORD(a2);
    pcbData = 0;
    v4 = (WCHAR *)operator new[](0x82uLL);
    _o_wcscpy_s(v4, 52LL, L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
    _o_wcscat_s(v4, 65LL, L"SystemId_boot");
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    RegGetValueW(HKEY_CURRENT_USER, v4, L"CorrelationId", 2u, 0LL, 0LL, &pcbData);
    if ( pcbData - 1 > 0x102 )
    {
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
        L"CorrelationId",
        1u,
        0LL,
        0LL,
        &pcbData);
      v7 = pcbData;
      if ( !pcbData )
        goto LABEL_8;
      if ( pcbData < 0x104 )
      {
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
          L"CorrelationId",
          1u,
          0LL,
          pvData,
          &pcbData);
        v7 = pcbData;
      }
      if ( v7 - 1 > 0x102 )
LABEL_8:
        *pvData = 0;
    }
    else
    {
      RegGetValueW(HKEY_CURRENT_USER, v4, L"CorrelationId", 2u, 0LL, pvData, &pcbData);
    }
    operator delete(v4);
  }
}
