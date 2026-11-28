/*
 * XREFs of ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180153240
 * Callers:
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009ADAC (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B190 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180152BF0 (-ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180152DC0 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180153020 (-ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801530D0 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802CD650 (-ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D9EC8 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802FA520 (-ParseFromBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180336300 (-ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@V.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180340EF0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180349E20 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _OWORD *a5)
{
  __int64 v5; // r10
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // rcx
  unsigned int i; // edx
  unsigned int *v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdi
  _WORD *v13; // r11
  char result; // al
  int v15[4]; // [rsp+20h] [rbp-18h]
  int v16[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v15 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_20;
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 4 * v5 + 7) < 0xFEu )
    goto LABEL_20;
  v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
  v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_20;
  for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *v10 )
  {
    v10 = (unsigned int *)(v6 + 4LL * i);
    if ( *((_BYTE *)v10 + 7) != 0xFD )
    {
      v11 = v10[1] & 0xFFFFFF;
      if ( v11 == *(_QWORD *)&v15[2] )
        break;
    }
LABEL_13:
    if ( i == v7 )
      goto LABEL_20;
  }
  v12 = *(_QWORD *)&v15[2];
  v13 = *(_WORD **)v15;
  while ( v12 )
  {
    if ( *(_WORD *)((char *)v10 + (_QWORD)v13 - *(_QWORD *)v15 + 12) != *v13 )
      goto LABEL_13;
    --v12;
    ++v13;
  }
  if ( i )
  {
    if ( *((_BYTE *)v10 + 7) != 0xFB )
    {
      *a5 = 0LL;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v15[0]);
    }
    if ( v10[2] == 16 )
      *(_OWORD *)v16 = *(_OWORD *)&v10[(unsigned __int64)(2 * v11 + 15) >> 2];
    else
      *(_OWORD *)v16 = 0LL;
    result = 1;
    *a5 = *(_OWORD *)v16;
  }
  else
  {
LABEL_20:
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x520,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v15[0]);
    return 0;
  }
  return result;
}
