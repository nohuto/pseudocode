/*
 * XREFs of ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180337B50
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rbx
  size_t Size; // [rsp+30h] [rbp-79h]
  size_t Sizea; // [rsp+30h] [rbp-79h]
  __int64 v16[2]; // [rsp+40h] [rbp-69h] BYREF
  char Src[8]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v18; // [rsp+58h] [rbp-51h] BYREF
  void *v19[4]; // [rsp+68h] [rbp-41h] BYREF
  void *v20[4]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v21[32]; // [rsp+A8h] [rbp-1h] BYREF

  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v16);
  if ( *(_BYTE *)(a1 + 132) )
  {
    *(_DWORD *)Src = *(_DWORD *)(a1 + 128);
    v16[0] = (__int64)L"hst";
    v16[1] = 3LL;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v16, 0xF6u, Size, Src);
  }
  std::wstring::wstring((__int64)v20, (_QWORD *)(a1 + 136));
  std::wstring::wstring((__int64)v19, (_QWORD *)(a1 + 168));
  if ( a4 )
  {
    *(_OWORD *)v16 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v18);
    v8 = (**a4)(a4, v21, v16);
    std::wstring::operator=((__int64)v20, v8);
    std::wstring::_Tidy_deallocate((__int64)v21);
    *(_OWORD *)v16 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 168), &v18);
    v9 = (**a4)(a4, v21, v16);
    std::wstring::operator=((__int64)v19, v9);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  else
  {
    std::wstring::operator=(v20, (_QWORD *)(a1 + 136));
    std::wstring::operator=(v19, (_QWORD *)(a1 + 168));
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v10 = (char *)v20;
    if ( v20[3] > (void *)7 )
      v10 = (char *)v20[0];
    v16[0] = (__int64)L"pn";
    v16[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)a3, (char **)v16, v10);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v11 = (char *)v19;
    if ( v19[3] > (void *)7 )
      v11 = (char *)v19[0];
    v16[0] = (__int64)L"pid";
    v16[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)a3, (char **)v16, v11);
  }
  v16[0] = (__int64)L"ms";
  v16[1] = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v16, 0xF6u, Size, (char *)(a1 + 200));
  if ( *(_BYTE *)(a1 + 208) )
  {
    v16[0] = (__int64)L"irp";
    v16[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v16, 0xF9u, Sizea, (char *)(a1 + 208));
  }
  v12 = (char *)(a1 + 209);
  if ( *v12 )
  {
    v16[0] = (__int64)L"ifp";
    v16[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v16, 0xF9u, Sizea, v12);
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  return std::wstring::_Tidy_deallocate((__int64)v20);
}
