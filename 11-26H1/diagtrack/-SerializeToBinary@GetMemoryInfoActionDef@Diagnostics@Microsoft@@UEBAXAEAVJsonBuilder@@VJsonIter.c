/*
 * XREFs of ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18033F5C0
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
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::SerializeToBinary(
        _QWORD *a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rax
  int v9; // ebx
  char *v10; // rcx
  char *v11; // rcx
  char *Src; // rdi
  size_t Size; // [rsp+30h] [rbp-79h]
  __int64 v15[2]; // [rsp+40h] [rbp-69h] BYREF
  int v16; // [rsp+50h] [rbp-59h]
  __int128 v17; // [rsp+58h] [rbp-51h] BYREF
  __int64 v18; // [rsp+68h] [rbp-41h] BYREF
  void *v19[4]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v20[32]; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v21[32]; // [rsp+B8h] [rbp+Fh] BYREF

  v16 = 0;
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, a2, v15);
  if ( a4 )
  {
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 16, &v18);
    v8 = (_QWORD *)(**a4)(a4, v20, v15);
    v9 = 2;
  }
  else
  {
    v8 = (_QWORD *)std::wstring::wstring((__int64)v21, a1 + 16);
    v9 = 1;
  }
  v16 = v9;
  std::wstring::wstring((__int64)v19, v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v21);
  if ( v19[2] )
  {
    v10 = (char *)v19;
    if ( v19[3] > (void *)7 )
      v10 = (char *)v19[0];
    v15[0] = (__int64)L"pid";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (char **)a2, 0, (__int64)a3, (char **)v15, v10);
  }
  if ( a1[22] )
  {
    v11 = (char *)(a1 + 20);
    if ( a1[23] > 7uLL )
      v11 = *(char **)v11;
    v15[0] = (__int64)L"pn";
    v15[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (char **)a2, 0, (__int64)a3, (char **)v15, v11);
  }
  Src = (char *)a1 + 193;
  if ( *Src )
  {
    v15[0] = (__int64)L"spn";
    v15[1] = 3LL;
    LODWORD(Size) = 1;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF9u, Size, Src);
  }
  return std::wstring::_Tidy_deallocate((__int64)v19);
}
