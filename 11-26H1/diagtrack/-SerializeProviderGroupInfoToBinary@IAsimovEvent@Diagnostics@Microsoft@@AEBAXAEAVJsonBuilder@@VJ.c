/*
 * XREFs of ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180041B1C
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0960 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeProviderGroupInfoToBinary(__int64 a1, int a2, int a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  bool v7; // zf
  __int128 v8; // xmm6
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  __int64 v15[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-30h] BYREF
  int v17[4]; // [rsp+60h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a1 + 576) )
  {
    v15[0] = (__int64)L"pginf";
    v15[1] = 5LL;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue(a2, (int)v16, 0, a3, (__int64)v15, 255, Size, 0LL);
    v15[0] = (__int64)L"pgid";
    v15[1] = 4LL;
    LODWORD(Sizea) = 16;
    JsonBuilder::AddValue(a2, (int)v17, 0, (int)v16, (__int64)v15, 251, Sizea, *(void **)(a1 + 576));
    v5 = *(_QWORD **)(a1 + 576);
    v6 = v5 + 2;
    if ( v5[5] > 7uLL )
      v6 = (_QWORD *)*v6;
    v7 = v5[4] == 0LL;
    v8 = *(_OWORD *)v16;
    *(_OWORD *)v15 = *(_OWORD *)v16;
    if ( !v7 )
    {
      v16[0] = (__int64)L"n";
      v16[1] = 1LL;
      JsonImplementType<wchar_t *>::AddValue((int)v17, a2, 0, (int)v15, (__int64)v16, v6);
    }
    v9 = *(_QWORD **)(a1 + 576);
    v10 = v9 + 6;
    if ( v9[9] > 7uLL )
      v10 = (_QWORD *)*v10;
    v7 = v9[8] == 0LL;
    *(_OWORD *)v15 = v8;
    if ( !v7 )
    {
      v16[0] = (__int64)L"shnm";
      v16[1] = 4LL;
      JsonImplementType<wchar_t *>::AddValue((int)v17, a2, 0, (int)v15, (__int64)v16, v10);
    }
    v11 = *(_QWORD **)(a1 + 576);
    v12 = v11 + 10;
    if ( v11[13] > 7uLL )
      v12 = (_QWORD *)*v12;
    v7 = v11[12] == 0LL;
    *(_OWORD *)v15 = v8;
    if ( !v7 )
    {
      v16[0] = (__int64)L"tetk";
      v16[1] = 4LL;
      JsonImplementType<wchar_t *>::AddValue((int)v17, a2, 0, (int)v15, (__int64)v16, v12);
    }
  }
}
