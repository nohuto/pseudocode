/*
 * XREFs of ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180174074
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0960 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::SerializePrivacyGuardReportItemsToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3)
{
  _OWORD *result; // rax
  __int64 **v6; // rsi
  __int64 **v7; // rbx
  char *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  size_t Size; // [rsp+38h] [rbp-39h]
  size_t Sizea; // [rsp+38h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-29h] BYREF
  __int64 v15; // [rsp+50h] [rbp-21h]
  __int64 v16[2]; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp+7h] BYREF
  __int128 v19; // [rsp+88h] [rbp+17h] BYREF
  __int128 v20; // [rsp+98h] [rbp+27h] BYREF
  __int128 v21; // [rsp+A8h] [rbp+37h] BYREF
  __int128 v22; // [rsp+B8h] [rbp+47h] BYREF

  result = *(_OWORD **)(a1 + 600);
  if ( *(_OWORD **)(a1 + 592) != result )
  {
    v14 = (__int64)L"pgris";
    v15 = 5LL;
    LODWORD(Size) = 0;
    result = JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v14, 0xFEu, Size, 0LL);
    v6 = *(__int64 ***)(a1 + 600);
    v7 = *(__int64 ***)(a1 + 592);
    if ( v7 != v6 )
    {
      v15 = 0LL;
      v14 = (__int64)&Src;
      v16[1] = 2LL;
      v18[1] = 1LL;
      do
      {
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v20, (char **)&v14, 0xFFu, Sizea, 0LL);
        v8 = (char *)(v7 + 2);
        if ( (unsigned __int64)v7[5] > 7 )
          v8 = *(char **)v8;
        v16[0] = (__int64)L"ty";
        JsonImplementType<wchar_t *>::AddValue(&v21, (char **)a2, 0, (__int64)&v19, (char **)v16, v8);
        v9 = *((unsigned int *)v7 + 2);
        v10 = **v7;
        v17[0] = v10 + 4 * (v9 + 3);
        v17[1] = *(_DWORD *)(v10 + 4 * v9 + 4) & 0xFFFFFF;
        v18[0] = L"n";
        result = JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                   &v22,
                   (__int64)a2,
                   v11,
                   (__int64)&v19,
                   (__int64)v18,
                   (__int64)v17);
        v7 += 8;
      }
      while ( v7 != v6 );
    }
  }
  return result;
}
