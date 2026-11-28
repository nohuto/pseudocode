/*
 * XREFs of ?_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803C0948
 * Callers:
 *     ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x1803BB58C (-_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlDocument@4567@@Z @ 0x1803C02A4 (-_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Wind.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_SetTextNodes(
        COperationStatusService *this,
        const unsigned __int16 **a2,
        __int64 a3,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4)
{
  __int64 (__fastcall *v6)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *); // rbx
  int v7; // ebx
  unsigned int i; // edi
  struct Windows::Data::Xml::Dom::IXmlNode *v9; // rbx
  const WCHAR *v10; // rcx
  __int64 v11; // rdx
  COperationStatusService *v12; // rcx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v17 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a4 + 128LL);
  if ( WindowsCreateStringReference(L"text", 4u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v7 = v6(a4, string, &v17);
  if ( v7 >= 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( v7 < 0 )
        break;
      v16 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v17 + 56LL))(
             v17,
             i,
             &v16);
      if ( v7 >= 0 )
      {
        v9 = v16;
        v10 = *a2;
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        if ( WindowsCreateStringReference(v10, v11, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v7 = COperationStatusService::_SetNodeValueString(v12, string, v9, a4);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      ++a2;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  return (unsigned int)v7;
}
