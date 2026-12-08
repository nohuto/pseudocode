/*
 * XREFs of ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@wil@@YA?AV?$com_ptr_t@UIXmlDocument@Dom@Xml@Data@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 * Callers:
 *     ??0TargetedContentLayoutXmlUtilities@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>(_QWORD *a1)
{
  HSTRING_HEADER *v2; // rax
  int v3; // eax
  __int64 (__fastcall ***Reserved1)(PVOID, GUID *, _QWORD *); // rcx
  int v5; // eax
  HSTRING_HEADER v7; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER v8; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)&v7.Reserved.Reserved2[16] = L"Windows.Data.Xml.Dom.XmlDocument";
  v7.Reserved.Reserved1 = 0LL;
  wil::com_ptr_t<IInspectable,wil::err_exception_policy>::reset((struct IUnknown *)&v7);
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, (const WCHAR **)&v7.Reserved.Reserved2[16]);
  v3 = RoActivateInstance((__int64)v2[1].Reserved.Reserved1, (__int64)&v7);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1869LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v3,
      (int)v7.Reserved.Reserved1);
  }
  Reserved1 = (__int64 (__fastcall ***)(PVOID, GUID *, _QWORD *))v7.Reserved.Reserved1;
  *a1 = 0LL;
  v5 = (**Reserved1)(Reserved1, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7305LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v5,
      (int)v7.Reserved.Reserved1);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v7);
  return a1;
}
