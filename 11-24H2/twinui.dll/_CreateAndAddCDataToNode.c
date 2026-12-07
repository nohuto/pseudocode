/*
 * XREFs of ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z
 * Callers:
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _CreateAndAddCDataToNode(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v6)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD); // rbx
  HSTRING_HEADER *v7; // rax
  int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, const WCHAR **); // rbx
  const WCHAR *v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v17; // [rsp+38h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a1;
  v16 = 0LL;
  v14 = a3;
  v6 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD))(v3 + 136);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14);
  v8 = v6(a1, v7[1].Reserved.Reserved1, &v16);
  if ( v8 >= 0 )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
    v15 = 0LL;
    v10 = **v16;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    v8 = v10(v9, &GUID_1c741d59_2122_47d5_a856_83f3d4214875, &v15);
    if ( v8 >= 0 )
    {
      v11 = *(_QWORD *)a2;
      v14 = 0LL;
      v12 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, const WCHAR **))(v11 + 176);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      v8 = v12(a2, v15, &v14);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v8;
}
