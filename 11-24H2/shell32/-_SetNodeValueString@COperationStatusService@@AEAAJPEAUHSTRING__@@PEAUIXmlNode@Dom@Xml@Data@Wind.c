/*
 * XREFs of ?_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlDocument@4567@@Z @ 0x1803C02A4
 * Callers:
 *     ?_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803C0948 (-_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802760D0 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COperationStatusService::_SetNodeValueString(
        COperationStatusService *this,
        HSTRING a2,
        struct Windows::Data::Xml::Dom::IXmlNode *a3,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4)
{
  __int64 (__fastcall *v7)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD); // rbx
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF

  v10 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, _QWORD))(*(_QWORD *)a4 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v8 = v7(a4, a2, &v10);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(&v10, &v11);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v8 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, __int64 *))(*(_QWORD *)a3 + 176LL))(
             a3,
             v11,
             &v12);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v8;
}
