/*
 * XREFs of ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803393D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // rcx
  char *v11; // rcx
  size_t Size; // [rsp+30h] [rbp-69h]
  __int64 v14[2]; // [rsp+40h] [rbp-59h] BYREF
  char Src[8]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v16; // [rsp+58h] [rbp-41h] BYREF
  void *v17[4]; // [rsp+68h] [rbp-31h] BYREF
  void *v18[4]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v19[32]; // [rsp+A8h] [rbp+Fh] BYREF

  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v14);
  if ( *(_BYTE *)(a1 + 196) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 192);
    v14[0] = (__int64)L"hst";
    v14[1] = 3LL;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (char **)v14, 0xF6u, Size, Src);
  }
  std::wstring::wstring(v18);
  std::wstring::wstring(v17);
  if ( a4 )
  {
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v16);
    v8 = (**a4)(a4, v19, v14);
    std::wstring::operator=((__int64)v18, v8);
    std::wstring::_Tidy_deallocate((__int64)v19);
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), &v16);
    v9 = (**a4)(a4, v19, v14);
    std::wstring::operator=((__int64)v17, v9);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  else
  {
    std::wstring::operator=(v18, (_QWORD *)(a1 + 128));
    std::wstring::operator=(v17, (_QWORD *)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    v10 = (char *)v18;
    if ( v18[3] > (void *)7 )
      v10 = (char *)v18[0];
    v14[0] = (__int64)L"pn";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (char **)a2, 0, (__int64)a3, (char **)v14, v10);
  }
  if ( *(_QWORD *)(a1 + 176) )
  {
    v11 = (char *)v17;
    if ( v17[3] > (void *)7 )
      v11 = (char *)v17[0];
    v14[0] = (__int64)L"pid";
    v14[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (char **)a2, 0, (__int64)a3, (char **)v14, v11);
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  return std::wstring::_Tidy_deallocate((__int64)v18);
}
