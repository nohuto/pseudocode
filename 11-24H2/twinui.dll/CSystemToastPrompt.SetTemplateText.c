/*
 * XREFs of ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _RemoveAllChildren
 */

__int64 __fastcall CSystemToastPrompt::SetTemplateText(
        CSystemToastPrompt *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *),
        unsigned int a3,
        HSTRING a4)
{
  __int64 (__fastcall **v4)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING, __int64 **); // r14
  unsigned __int64 v12; // rdi
  CSystemToastPrompt *v13; // rcx
  __int64 (__fastcall **v14)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v15)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  __int64 *v16; // rbx
  __int64 (__fastcall *v17)(__int64 *, __int64, __int64 *); // rdi
  __int64 *v18; // rcx
  __int64 v19; // rcx
  __int64 *v21; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v26; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR sourceString[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *a2;
  v22 = 0LL;
  v8 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  v9 = v8((struct Windows::Data::Xml::Dom::IXmlDocument *)a2, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v22);
  if ( v9 >= 0 )
  {
    v9 = StringCchPrintfW(sourceString, 260LL, L"/toast/visual/binding/text[number(@id) = '%d']", a3);
    if ( v9 >= 0 )
    {
      v10 = v22;
      v21 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 **))(*(_QWORD *)v22 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( sourceString[v12] );
      if ( v12 > 0xFFFFFFFF )
      {
        LODWORD(v12) = -1;
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      WindowsCreateStringReference(sourceString, v12, &hstringHeader, &string);
      v9 = v11(v10, string, &v21);
      if ( v9 >= 0 )
      {
        RemoveAllChildren(v21);
        v26 = 0LL;
        v9 = CSystemToastPrompt::_SanitizeStringForXml(v13, a4, &v26);
        if ( v9 >= 0 )
        {
          v14 = *a2;
          v23 = 0LL;
          v15 = v14[11];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
          v9 = v15((struct Windows::Data::Xml::Dom::IXmlDocument *)a2, (GUID *)v26, (__int64 *)&v23);
          if ( v9 >= 0 )
          {
            v25 = 0LL;
            v24 = 0LL;
            v9 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                   &v23,
                   &v25);
            if ( v9 >= 0 )
            {
              v16 = v21;
              v17 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(*v21 + 176);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
              v9 = v17(v16, v25, &v24);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        }
        Windows::Internal::String::~String(&v26);
      }
      v18 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
      }
    }
  }
  v19 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v9;
}
