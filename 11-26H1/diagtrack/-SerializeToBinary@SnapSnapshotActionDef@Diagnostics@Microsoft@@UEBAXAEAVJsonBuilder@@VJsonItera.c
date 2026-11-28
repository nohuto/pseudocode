/*
 * XREFs of ?SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180338790
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rax
  char v9; // bl
  char *v10; // rcx
  size_t Size; // [rsp+30h] [rbp-89h]
  __int64 v13[2]; // [rsp+50h] [rbp-69h] BYREF
  char Src[8]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v15; // [rsp+68h] [rbp-51h] BYREF
  __int128 v16; // [rsp+78h] [rbp-41h] BYREF
  void *v17[4]; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE v19[32]; // [rsp+C8h] [rbp+Fh] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v13);
  if ( *(_BYTE *)(a1 + 164) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 160);
    v13[0] = (__int64)L"hst";
    v13[1] = 3LL;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (char **)v13, 0xF6u, Size, Src);
  }
  if ( a4 )
  {
    *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v15);
    v8 = (_QWORD *)(**a4)(a4, v18, v13);
    v9 = 2;
  }
  else
  {
    v8 = (_QWORD *)std::wstring::wstring((__int64)v19, (_QWORD *)(a1 + 128));
    v9 = 1;
  }
  std::wstring::wstring((__int64)v17, v8);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v19);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v10 = (char *)v17;
    if ( v17[3] > (void *)7 )
      v10 = (char *)v17[0];
    v13[0] = (__int64)L"pid";
    v13[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (char **)a2, 0, (__int64)a3, (char **)v13, v10);
  }
  return std::wstring::_Tidy_deallocate((__int64)v17);
}
