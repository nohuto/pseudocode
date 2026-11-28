/*
 * XREFs of ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180542808
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18052B58C (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801CB3BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180526810 (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x180542520 (--$CreateMarshaledInterface@UIUnknown@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterface.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Marshal(CTypeAheadLocalSettings *this)
{
  unsigned __int64 v1; // rsi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rdi
  int v8; // esi
  __int64 i; // rbp
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((unsigned int *)this + 6);
  v3 = 8 * v1;
  if ( !is_mul_ok(v1, 8uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = v6 + 8,
        *(_QWORD *)v6 = v1,
        `vector constructor iterator'(
          v6 + 8,
          8LL,
          (unsigned int)v1,
          (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>),
        v7) )
  {
    v8 = 0;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
    {
      if ( v8 < 0 )
        break;
      v10 = CreateMarshaledInterface<IUnknown>(&v16, *(struct IUnknown **)(*((_QWORD *)this + 4) + 8 * i));
      v11 = 0LL;
      if ( v15 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = *(_QWORD *)&v7[8 * i];
      *(_QWORD *)&v7[8 * i] = v11;
      v15[0] = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( *(_QWORD *)&v7[8 * i] )
      {
        v8 = 0;
        v13 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i) = 0LL;
      }
      else
      {
        v8 = -2147467259;
      }
    }
    CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)this + 5);
    *((_QWORD *)this + 5) = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
