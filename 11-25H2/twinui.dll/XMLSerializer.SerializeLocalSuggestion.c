/*
 * XREFs of ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 **); // rdi
  unsigned __int16 **v13; // r8
  XMLSerializer *v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  OuterXML = XMLSerializer::GetOuterXML(this, 1, (__int64 *)&v15);
  if ( OuterXML >= 0 )
  {
    v8 = v15;
    v17 = 0LL;
    v9 = *(__int64 (__fastcall **)(XMLSerializer *, PVOID, __int64 *))(*(_QWORD *)v15 + 128LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)off_180403A40);
    OuterXML = v9(v8, v10[1].Reserved.Reserved1, &v17);
    if ( OuterXML >= 0 )
    {
      v11 = v17;
      v16 = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v17 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      OuterXML = v12(v11, 0LL, &v16);
      if ( OuterXML >= 0 )
      {
        OuterXML = _CreateAndAddElementWithText((struct Windows::Data::Xml::Dom::IXmlText *)L"D", a2, v15, v16, 1);
        if ( OuterXML >= 0 )
        {
          OuterXML = XMLSerializer::StringifyDocument(
                       (__int64 (__fastcall ***)(XMLSerializer *, GUID *, __int64 *))v15,
                       a3,
                       v13);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)OuterXML;
}
