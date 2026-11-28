/*
 * XREFs of ?SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017CD10
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _OWORD *v8; // rdx
  _OWORD *v9; // rax
  int v10; // ebx
  __int64 (__fastcall **v11)(_QWORD, _BYTE *, __int64 *); // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  char *v14; // rcx
  char *v15; // rcx
  size_t Size; // [rsp+30h] [rbp-69h]
  __int64 v18[2]; // [rsp+40h] [rbp-59h] BYREF
  int v19; // [rsp+50h] [rbp-49h]
  __int128 v20; // [rsp+58h] [rbp-41h] BYREF
  void *v21[2]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v22; // [rsp+78h] [rbp-21h]
  _OWORD v23[2]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v24[32]; // [rsp+A8h] [rbp+Fh] BYREF

  v19 = 0;
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v18);
  v8 = (_OWORD *)(a1 + 168);
  if ( a4 )
  {
    v11 = *a4;
    v12 = a1 + 168;
    if ( *(_QWORD *)(a1 + 192) > 7uLL )
      v12 = *(_QWORD *)v8;
    v18[0] = v12;
    v18[1] = *(_QWORD *)(a1 + 184);
    v9 = (_OWORD *)(*v11)(a4, v24, v18);
    v10 = 2;
  }
  else
  {
    memset(v23, 0, sizeof(v23));
    if ( *(_QWORD *)(a1 + 192) > 7uLL )
      v8 = *(_OWORD **)v8;
    std::wstring::_Construct<2,wchar_t const *>(v23, v8, *(_QWORD *)(a1 + 184));
    v9 = v23;
    v10 = 1;
  }
  v19 = v10;
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  v13 = *((_QWORD *)v9 + 2);
  if ( *((_QWORD *)v9 + 3) > 7uLL )
    v9 = *(_OWORD **)v9;
  std::wstring::_Construct<2,wchar_t const *>(v21, v9, v13);
  if ( (v10 & 2) != 0 )
  {
    LOBYTE(v10) = v10 & 0xFD;
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v23);
  v14 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) > 7uLL )
    v14 = *(char **)v14;
  v18[0] = (__int64)L"en";
  v18[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v20, a2, 0, (__int64)a3, (char **)v18, v14);
  v15 = (char *)v21;
  if ( *((_QWORD *)&v22 + 1) > 7uLL )
    v15 = (char *)v21[0];
  v18[0] = (__int64)L"cl";
  v18[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v20, a2, 0, (__int64)a3, (char **)v18, v15);
  v18[0] = (__int64)L"mr";
  v18[1] = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue((signed __int64 *)a2, &v20, 0, (__int64)a3, (char **)v18, 0xF6u, Size, (char *)(a1 + 160));
  return std::wstring::_Tidy_deallocate((__int64)v21);
}
