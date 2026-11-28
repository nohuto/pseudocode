/*
 * XREFs of ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1800A9D20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x18007DBF8 (-_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010AA84 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _RemoveAllChildren @ 0x18027A068 (_RemoveAllChildren.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 (__fastcall *v11)(__int64, HSTRING, __int64 *); // r14
  unsigned __int64 v12; // rdi
  CSystemToastPrompt *v13; // rcx
  __int64 (__fastcall **v14)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v15)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *); // rbx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, __int64 *); // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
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
    v9 = StringCchPrintfW(
           (unsigned __int16 *)sourceString,
           260LL,
           L"/toast/visual/binding/text[number(@id) = '%d']",
           a3);
    if ( v9 >= 0 )
    {
      v10 = v22;
      v21 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v22 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v12 = -1LL;
      do
        ++v12;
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
          v15 = (__int64 (__fastcall *)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))v14[11];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
          v9 = v15((struct Windows::Data::Xml::Dom::IXmlDocument *)a2, v26, &v23);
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
              v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 176LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
              v9 = v17(v16, v25, &v24);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
        }
        Windows::Internal::String::~String((Windows::Internal::String *)&v26);
      }
      v18 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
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
