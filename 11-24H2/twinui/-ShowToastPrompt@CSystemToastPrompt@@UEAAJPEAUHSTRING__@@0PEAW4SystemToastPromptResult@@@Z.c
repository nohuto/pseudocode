/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180279B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x18007DBF8 (-_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180158AFC (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A11B4 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A11E8 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180279C70 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        HSTRING a2,
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  int v8; // ebx
  CSystemToastPrompt *v9; // rcx
  struct Windows::Data::Xml::Dom::IXmlDocument *v11; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.Data.Xml.Dom.XmlDocument");
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         (__int64)string,
         (__int64 *)&v11);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v11,
           &v13);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v8 = CSystemToastPrompt::_SanitizeStringForXml(v9, a2, &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v13 + 48LL))(v13, v12);
        if ( v8 >= 0 )
          v8 = CSystemToastPrompt::ShowToastPrompt(this, v11, a3, a4);
      }
      Windows::Internal::String::~String(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
