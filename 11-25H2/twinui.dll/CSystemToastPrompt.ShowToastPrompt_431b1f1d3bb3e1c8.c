/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          v8 = CSystemToastPrompt::ShowToastPrompt(
                 this,
                 (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))v11,
                 a3,
                 a4);
        }
      }
      Windows::Internal::String::~String(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
