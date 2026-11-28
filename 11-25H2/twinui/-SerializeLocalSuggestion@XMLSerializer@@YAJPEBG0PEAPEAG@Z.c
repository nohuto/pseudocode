/*
 * XREFs of ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801A0DB0
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x18018191C (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801A0BA8 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z @ 0x1801A0EE8 (-StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801A10C8 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XMLSerializer::SerializeLocalSuggestion(
        const WCHAR *this,
        const unsigned __int16 *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        unsigned __int16 **a4)
{
  int OuterXML; // ebx
  XMLSerializer *v8; // rbx
  __int64 (__fastcall *v9)(XMLSerializer *, PVOID, __int64 *); // rdi
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  unsigned __int16 **v14; // r8
  XMLSerializer *v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v19; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  OuterXML = XMLSerializer::GetOuterXML(this, 1, (__int64 *)&v16);
  if ( OuterXML >= 0 )
  {
    v8 = v16;
    v18 = 0LL;
    v9 = *(__int64 (__fastcall **)(XMLSerializer *, PVOID, __int64 *))(*(_QWORD *)v16 + 128LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)off_180403A40, v10);
    OuterXML = v9(v8, v11[1].Reserved.Reserved1, &v18);
    if ( OuterXML >= 0 )
    {
      v12 = v18;
      v17 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      OuterXML = v13(v12, 0LL, &v17);
      if ( OuterXML >= 0 )
      {
        OuterXML = _CreateAndAddElementWithText(L"D", a2, v16, v17, 1);
        if ( OuterXML >= 0 )
          OuterXML = XMLSerializer::StringifyDocument(v16, a3, v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return (unsigned int)OuterXML;
}
