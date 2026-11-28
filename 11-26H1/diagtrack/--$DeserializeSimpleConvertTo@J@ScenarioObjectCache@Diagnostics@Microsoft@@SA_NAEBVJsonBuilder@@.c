/*
 * XREFs of ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x1800FB508
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FCB90 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018B5C0 (-ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  __int64 v6; // r8
  int v7; // edi
  __int64 v8; // rcx
  __int64 i; // rdx
  unsigned int *v10; // rcx
  _WORD *v11; // r10
  __int64 v12; // r11
  __int64 Unchecked; // rax
  double v15; // xmm0_8
  int v16[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v16 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( *((_DWORD *)a1 + 2) )
  {
    v6 = *a1;
    if ( *(_BYTE *)(*a1 + 4 * v5 + 7) >= 0xFEu )
    {
      v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
      v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v8 != v7 )
      {
        for ( i = *(unsigned int *)(v6 + 4 * v8); ; i = *v10 )
        {
          v10 = (unsigned int *)(v6 + 4LL * (unsigned int)i);
          if ( *((_BYTE *)v10 + 7) != 0xFD && (v10[1] & 0xFFFFFF) == *(_QWORD *)&v16[2] )
            break;
LABEL_13:
          if ( (_DWORD)i == v7 )
            goto LABEL_21;
        }
        v12 = *(_QWORD *)&v16[2];
        v11 = *(_WORD **)v16;
        while ( v12 )
        {
          if ( *(_WORD *)((char *)v11 + (_QWORD)v10 - *(_QWORD *)v16 + 12) != *v11 )
            goto LABEL_13;
          --v12;
          ++v11;
        }
        if ( (_DWORD)i )
        {
          switch ( *((unsigned __int8 *)v10 + 7) )
          {
            case 0xF6u:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v10);
              if ( Unchecked < 0 )
                goto LABEL_24;
              break;
            case 0xF7u:
              Unchecked = JsonImplementType<__int64>::GetUnchecked(v10, i, v6, a4);
              break;
            case 0xF8u:
              v15 = JsonImplementType<double>::GetUnchecked(v10, i, v6, a4);
              if ( v15 < -9.223372036854776e18 || v15 >= 9.223372036854776e18 )
                goto LABEL_24;
              Unchecked = (unsigned int)(int)v15;
              break;
            default:
              goto LABEL_24;
          }
          if ( (unsigned __int64)(Unchecked + 0x80000000LL) <= 0xFFFFFFFF )
          {
            *a5 = Unchecked;
            return 1;
          }
LABEL_24:
          *a5 = 0;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x528,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v16[0]);
        }
      }
    }
  }
LABEL_21:
  if ( !(_BYTE)a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v16[0]);
  return 0;
}
