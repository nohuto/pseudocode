/*
 * XREFs of ?AddAudioElement@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x1802784C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x1800C2494 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010A794 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z @ 0x180271170 (--$-0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1802780C4 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSystemToastPrompt::AddAudioElement(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        __int64 *a3)
{
  __int64 (__fastcall **v3)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v6)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD); // rbx
  HSTRING *v7; // rax
  int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  HSTRING *v11; // rax
  __int64 (__fastcall **v12)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v13)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING, __int64 *); // rdi
  HSTRING *v16; // rax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-28h] BYREF

  v3 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
  v20 = 0LL;
  v6 = (__int64 (__fastcall *)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD))v3[9];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  v7 = Windows::Internal::StringReference::StringReference(string, L"audio");
  v8 = v6(a2, *v7, &v20);
  if ( v8 >= 0 )
  {
    v9 = v20;
    v10 = (*v20)[8];
    v11 = Windows::Internal::StringReference::StringReference(string, L"src");
    v8 = v10(v9, (GUID *)*v11, a3);
    if ( v8 >= 0 )
    {
      v24 = 0LL;
      v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
             &v20,
             &v24);
      if ( v8 >= 0 )
      {
        v12 = *(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a2;
        v22 = 0LL;
        v13 = *v12;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        v8 = v13(a2, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v22);
        if ( v8 >= 0 )
        {
          v14 = v22;
          v21 = 0LL;
          v15 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v22 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          v16 = Windows::Internal::StringReference::StringReference(string, L"/toast");
          v8 = v15(v14, *v16, &v21);
          if ( v8 >= 0 )
          {
            v17 = v21;
            v23 = 0LL;
            v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 176LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
            v8 = v18(v17, v24, &v23);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v8;
}
