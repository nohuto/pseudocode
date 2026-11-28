/*
 * XREFs of ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180408500
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180161664 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CClientExtractIcon::Load(void **this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT v5; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-28h] BYREF
  GUID value; // [rsp+28h] [rbp-20h] BYREF

  (*((void (__fastcall **)(void **, struct IPropertyBag *, struct IErrorLog *))*this + 4))(this, a2, a3);
  value = 0LL;
  v5 = PSPropertyBag_ReadGUID(a2, L"Element", &value);
  if ( v5 >= 0 )
  {
    bstrString = 0LL;
    v5 = PSPropertyBag_ReadBSTR(a2, L"InitString", &bstrString);
    if ( v5 >= 0 )
    {
      AssocElemCreateForClass(&value, bstrString, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, this + 6);
      SysFreeString(bstrString);
      v5 = 0;
    }
  }
  PSPropertyBag_ReadBSTR(a2, L"propertiestext", (BSTR *)this + 8);
  PSPropertyBag_ReadBSTR(a2, L"opentext", (BSTR *)this + 10);
  PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)this + 9);
  return (unsigned int)v5;
}
