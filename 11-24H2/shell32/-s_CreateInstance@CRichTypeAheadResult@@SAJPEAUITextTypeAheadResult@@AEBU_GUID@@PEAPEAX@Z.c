/*
 * XREFs of ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x18052C62C
 * Callers:
 *     ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z @ 0x1805296CC (-_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV-$CCoSimpleArray@V-$CComPtr@UISearchTypeAh.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CRichTypeAheadResult@@AEAA@XZ @ 0x18052C2AC (--0CRichTypeAheadResult@@AEAA@XZ.c)
 *     ?Release@CRichTypeAheadResult@@UEAAKXZ @ 0x18052C4E0 (-Release@CRichTypeAheadResult@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRichTypeAheadResult::s_CreateInstance(struct ITextTypeAheadResult *a1, struct _GUID *a2, void **a3)
{
  void *v5; // rax
  CRichTypeAheadResult *v6; // rax
  CRichTypeAheadResult *v7; // rdi
  char *v8; // rsi
  __int64 (__fastcall *v9)(struct ITextTypeAheadResult *, LPVOID *); // rbx
  HRESULT v10; // ebx
  LPVOID v11; // rbx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  pv = a2;
  v5 = operator new(0xA0uLL);
  pv = v5;
  if ( v5 && (v6 = CRichTypeAheadResult::CRichTypeAheadResult((CRichTypeAheadResult *)v5), (v7 = v6) != 0LL) )
  {
    v8 = (char *)v6 + 24;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v6 + 3);
    pv = 0LL;
    v9 = *(__int64 (__fastcall **)(struct ITextTypeAheadResult *, LPVOID *))(*(_QWORD *)a1 + 24LL);
    CoTaskMemFree(0LL);
    v10 = v9(a1, &pv);
    if ( v10 >= 0 )
    {
      v11 = pv;
      pv = 0LL;
      if ( *(_QWORD *)v8 )
        CoTaskMemFree(*(LPVOID *)v8);
      *(_QWORD *)v8 = v11;
      *((_QWORD *)v8 + 2) = -1LL;
      *((_QWORD *)v8 + 1) = -1LL;
      v10 = (*(__int64 (__fastcall **)(struct ITextTypeAheadResult *, __int64))(*(_QWORD *)a1 + 32LL))(
              a1,
              (__int64)v7 + 16);
      if ( v10 >= 0 )
        v10 = QISearch(v7, &stru_180643350, &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, a3);
    }
    CRichTypeAheadResult::Release(v7);
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
