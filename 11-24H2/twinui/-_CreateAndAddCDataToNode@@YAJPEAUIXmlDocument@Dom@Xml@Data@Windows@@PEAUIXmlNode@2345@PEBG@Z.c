/*
 * XREFs of ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801A1950
 * Callers:
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801A1BB8 (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateAndAddCDataToNode(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        const WCHAR *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v6)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD); // rbx
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  int v9; // ebx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, const WCHAR **); // rbx
  const WCHAR *v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+38h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a1;
  v17 = 0LL;
  v15 = a3;
  v6 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD))(v3 + 136);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v15, v7);
  v9 = v6(a1, v8[1].Reserved.Reserved1, &v17);
  if ( v9 >= 0 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    v16 = 0LL;
    v11 = **v17;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v9 = v11(v10, &GUID_1c741d59_2122_47d5_a856_83f3d4214875, &v16);
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)a2;
      v15 = 0LL;
      v13 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, const WCHAR **))(v12 + 176);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      v9 = v13(a2, v16, &v15);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}
