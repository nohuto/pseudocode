/*
 * XREFs of ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1803385A4
 * Callers:
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18033A0AC (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18033AA6C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010A794 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateAndAppendTextNode(
        HSTRING a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        struct Windows::Data::Xml::Dom::IXmlNode **a3)
{
  __int64 (__fastcall *v5)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, _QWORD); // rdi
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall *v12)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, __int64 *); // rbx
  int v13; // eax
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  v15[0] = 0LL;
  v5 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64 *))(*(_QWORD *)a2 + 144LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
  v6 = v5(a2, v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    v8 = v15[0];
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v15[0] + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v10 = v9(v8, a1, &v18);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v17 = 0LL;
      v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v18,
              &v17);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v19 = 0LL;
        v12 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, __int64 *))(*(_QWORD *)a2 + 176LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        v13 = v12(a2, v17, &v19);
        v7 = v13;
        if ( v13 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          v7 = 0;
          goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
  return v7;
}
