/*
 * XREFs of ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D350
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::SerializeToBinary(
        _QWORD *a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  __int64 *v8; // rdx
  __int64 (__fastcall **v9)(_QWORD, int *, __int64 *); // rax
  __int64 v10; // rcx
  void **v11; // r15
  __int64 (__fastcall **v12)(_QWORD, int *, __int64 *); // rax
  __int64 v13; // rcx
  void **v14; // rdi
  char *v15; // rcx
  char *v16; // rcx
  char *v17; // rbx
  size_t Size; // [rsp+30h] [rbp-79h]
  size_t Sizea; // [rsp+30h] [rbp-79h]
  __int64 Src; // [rsp+40h] [rbp-69h] BYREF
  __int64 v22; // [rsp+48h] [rbp-61h]
  __int64 v23[2]; // [rsp+50h] [rbp-59h] BYREF
  void *v24[4]; // [rsp+60h] [rbp-49h] BYREF
  void *v25[4]; // [rsp+80h] [rbp-29h] BYREF
  int v26[8]; // [rsp+A0h] [rbp-9h] BYREF

  *(_OWORD *)v23 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v23);
  std::wstring::wstring(v25);
  std::wstring::wstring(v24);
  v8 = a1 + 16;
  if ( a4 )
  {
    v9 = *a4;
    v10 = (__int64)(a1 + 16);
    if ( a1[19] > 7uLL )
      v10 = *v8;
    Src = v10;
    v22 = a1[18];
    v11 = (void **)(*v9)(a4, v26, &Src);
    if ( v25 != v11 )
    {
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Take_contents(v25, (__int64)v11);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
    v12 = *a4;
    v13 = (__int64)(a1 + 20);
    if ( a1[23] > 7uLL )
      v13 = a1[20];
    Src = v13;
    v22 = a1[22];
    v14 = (void **)(*v12)(a4, v26, &Src);
    if ( v24 != v14 )
    {
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::wstring::_Take_contents(v24, (__int64)v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  else
  {
    std::wstring::operator=(v25, v8);
    std::wstring::operator=(v24, a1 + 20);
  }
  v15 = (char *)v25;
  if ( v25[3] > (void *)7 )
    v15 = (char *)v25[0];
  Src = (__int64)L"kn";
  v22 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v23, a2, 0, (__int64)a3, (char **)&Src, v15);
  if ( a1[22] )
  {
    v16 = (char *)v24;
    if ( v24[3] > (void *)7 )
      v16 = (char *)v24[0];
    Src = (__int64)L"vn";
    v22 = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v23, a2, 0, (__int64)a3, (char **)&Src, v16);
  }
  Src = a1[24];
  v23[0] = (__int64)L"hv";
  v23[1] = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue((signed __int64 *)a2, v26, 0, (__int64)a3, (char **)v23, 0xF6u, Size, (char *)&Src);
  v17 = (char *)(a1 + 25);
  if ( *v17 )
  {
    v23[0] = (__int64)L"q";
    v23[1] = 1LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue((signed __int64 *)a2, v26, 0, (__int64)a3, (char **)v23, 0xF9u, Sizea, v17);
  }
  std::wstring::_Tidy_deallocate((__int64)v24);
  return std::wstring::_Tidy_deallocate((__int64)v25);
}
