/*
 * XREFs of ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180341F50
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
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rax
  int v9; // ebx
  _DWORD *v10; // r15
  _DWORD *v11; // rbx
  char *v12; // rbx
  char *v13; // rcx
  size_t Size; // [rsp+30h] [rbp-D0h]
  size_t Sizea; // [rsp+30h] [rbp-D0h]
  char Src[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h] BYREF
  void *v22[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v24[32]; // [rsp+D0h] [rbp-30h] BYREF

  *(_DWORD *)Src = 0;
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v18);
  if ( a4 )
  {
    *(_OWORD *)v18 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 192), &v21);
    v8 = (_QWORD *)(**a4)(a4, v23, v18);
    v9 = 2;
  }
  else
  {
    v8 = (_QWORD *)std::wstring::wstring((__int64)v24, (_QWORD *)(a1 + 192));
    v9 = 1;
  }
  *(_DWORD *)Src = v9;
  std::wstring::wstring((__int64)v22, v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    std::wstring::_Tidy_deallocate((__int64)v23);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v24);
  if ( *(_QWORD *)(a1 + 136) != *(_QWORD *)(a1 + 144) )
  {
    v18[0] = (__int64)L"tdh";
    v18[1] = 3LL;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (char **)v18, 0xFEu, Size, 0LL);
    v10 = *(_DWORD **)(a1 + 144);
    v11 = *(_DWORD **)(a1 + 136);
    if ( v11 != v10 )
    {
      v18[0] = (__int64)&::Src;
      v18[1] = 0LL;
      do
      {
        *(_DWORD *)Src = *v11;
        LODWORD(Size) = 4;
        JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v20, (char **)v18, 0xF6u, Size, Src);
        ++v11;
      }
      while ( v11 != v10 );
    }
  }
  v18[0] = (__int64)L"sns";
  v18[1] = 3LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (char **)v18, 0xFEu, Size, 0LL);
  v12 = (char *)(a1 + 160);
  if ( a1 + 160 != a1 + 168 )
  {
    v18[0] = (__int64)&::Src;
    v18[1] = 0LL;
    do
    {
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v20, (char **)v18, 0xF6u, Sizea, v12);
      v12 += 4;
    }
    while ( v12 != (char *)(a1 + 168) );
  }
  if ( *(_BYTE *)(a1 + 184) )
  {
    v18[0] = (__int64)L"id";
    v18[1] = 2LL;
    LODWORD(Sizea) = 16;
    JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)v18, 0xFBu, Sizea, (char *)(a1 + 168));
  }
  if ( v22[2] )
  {
    v13 = (char *)v22;
    if ( v22[3] > (void *)7 )
      v13 = (char *)v22[0];
    v18[0] = (__int64)L"es";
    v18[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v19, (char **)a2, 0, (__int64)a3, (char **)v18, v13);
  }
  if ( *(_WORD *)(a1 + 224) )
  {
    *(_WORD *)Src = *(_WORD *)(a1 + 224);
    v18[0] = (__int64)L"et";
    v18[1] = 2LL;
    LODWORD(Sizea) = 2;
    JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)v18, 0xF6u, Sizea, Src);
  }
  return std::wstring::_Tidy_deallocate((__int64)v22);
}
