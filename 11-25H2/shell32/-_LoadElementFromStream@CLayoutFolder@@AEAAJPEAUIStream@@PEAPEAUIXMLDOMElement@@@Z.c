/*
 * XREFs of ?_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z @ 0x18013AEC8
 * Callers:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18013A7EC (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::_LoadElementFromStream(
        CLayoutFolder *this,
        struct IStream *a2,
        struct IXMLDOMElement **a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(LPVOID, __int128 *, __int16 *); // rax
  int v7; // eax
  __int128 v9; // [rsp+30h] [rbp-19h]
  __int128 v10; // [rsp+50h] [rbp+7h] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h]
  LPVOID ppv; // [rsp+70h] [rbp+27h] BYREF
  __int16 v13; // [rsp+78h] [rbp+2Fh] BYREF

  ppv = 0LL;
  v5 = CoCreateInstance(&CLSID_DOMDocument, 0LL, 1u, &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60, &ppv);
  if ( v5 >= 0 )
  {
    v13 = 0;
    v11 = 0LL;
    *(_QWORD *)&v9 = 13LL;
    *((_QWORD *)&v9 + 1) = a2;
    v6 = *(__int64 (__fastcall **)(LPVOID, __int128 *, __int16 *))(*(_QWORD *)ppv + 464LL);
    v10 = v9;
    v7 = v6(ppv, &v10, &v13);
    v5 = v7;
    if ( v7 <= 0 && v13 )
    {
      if ( v7 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, struct IXMLDOMElement **))(*(_QWORD *)ppv + 360LL))(ppv, a3);
        if ( v5 >= 1 )
          v5 = -2147467259;
      }
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
