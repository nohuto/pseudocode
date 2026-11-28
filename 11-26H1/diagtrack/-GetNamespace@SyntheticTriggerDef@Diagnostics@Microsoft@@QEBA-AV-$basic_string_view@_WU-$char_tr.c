/*
 * XREFs of ?GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18008B524
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1802FB0D0 (--8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z.c)
 * Callees:
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18008B57C (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespace(__int64 a1, _OWORD *a2)
{
  __int64 v3; // rdx
  __int128 *NamespaceForType; // rax
  __int128 v5; // xmm0
  _OWORD *result; // rax
  _QWORD *v7; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 )
  {
    v7 = (_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 88) > 7uLL )
      v7 = (_QWORD *)*v7;
    v8[0] = v7;
    NamespaceForType = (__int128 *)v8;
    v8[1] = v3;
  }
  else
  {
    NamespaceForType = (__int128 *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                                     v8,
                                     *(unsigned __int16 *)(a1 + 56));
  }
  v5 = *NamespaceForType;
  result = a2;
  *a2 = v5;
  return result;
}
