/*
 * XREFs of ?ConvertTo@?$JsonImplementType@N@@SA_NAEBVJsonValue@@AEAN@Z @ 0x1800FD790
 * Callers:
 *     ??$DeserializeSimpleConvertTo@N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAN@Z @ 0x1800FD6EC (--$DeserializeSimpleConvertTo@N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802E5C68 (--$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802F69A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall JsonImplementType<double>::ConvertTo(__int64 a1, double *a2)
{
  double *v2; // r9
  int v3; // r8d
  double v4; // xmm0_8
  __int64 Unchecked; // rax

  v2 = a2;
  switch ( *(unsigned __int8 *)(a1 + 7) )
  {
    case 0xF6u:
      Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(a1);
      if ( Unchecked < 0 )
      {
        v4 = (double)(int)(v3 & Unchecked | ((unsigned __int64)Unchecked >> 1))
           + (double)(int)(v3 & Unchecked | ((unsigned __int64)Unchecked >> 1));
        break;
      }
      goto LABEL_8;
    case 0xF7u:
      LODWORD(Unchecked) = JsonImplementType<__int64>::GetUnchecked(a1);
LABEL_8:
      v4 = (double)(int)Unchecked;
      break;
    case 0xF8u:
      v4 = JsonImplementType<double>::GetUnchecked(a1, a2, 1LL, a2);
      break;
    default:
      LOBYTE(v3) = 0;
      v4 = 0.0;
      break;
  }
  *v2 = v4;
  return v3;
}
