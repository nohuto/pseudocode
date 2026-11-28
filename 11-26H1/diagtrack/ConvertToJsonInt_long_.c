/*
 * XREFs of ConvertToJsonInt_long_ @ 0x1800FB70C
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180157438 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall ConvertToJsonInt_long_(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  _DWORD *v3; // r9
  __int64 Unchecked; // rcx
  double v6; // xmm0_8

  v2 = 0;
  v3 = a2;
  switch ( *(unsigned __int8 *)(a1 + 7) )
  {
    case 0xF6u:
      Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(a1);
      if ( Unchecked < 0 )
        goto LABEL_7;
      break;
    case 0xF7u:
      Unchecked = JsonImplementType<__int64>::GetUnchecked(a1, a2, 0LL, a2);
      break;
    case 0xF8u:
      v6 = JsonImplementType<double>::GetUnchecked(a1, a2, 0LL, a2);
      if ( v6 < -9.223372036854776e18 || v6 >= 9.223372036854776e18 )
        goto LABEL_7;
      Unchecked = (unsigned int)(int)v6;
      break;
    default:
      goto LABEL_7;
  }
  if ( (unsigned __int64)(Unchecked + 0x80000000LL) > 0xFFFFFFFF )
  {
LABEL_7:
    LODWORD(Unchecked) = v2;
    goto LABEL_6;
  }
  LOBYTE(v2) = 1;
LABEL_6:
  *v3 = Unchecked;
  return v2;
}
