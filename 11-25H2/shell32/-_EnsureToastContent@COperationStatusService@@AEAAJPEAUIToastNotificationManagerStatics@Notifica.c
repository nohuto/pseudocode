/*
 * XREFs of ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x1803C342C
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803BCF00 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803C87E8 (-_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusService::_EnsureToastContent(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2)
{
  struct IUnknown **v2; // rdi
  signed int Error; // ebx
  COperationStatusService *v4; // rcx
  unsigned int v5; // r8d
  struct IUnknown *v6; // r9
  struct IUnknown *v7; // rcx
  unsigned __int16 *v9[2]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR v11[264]; // [rsp+240h] [rbp-228h] BYREF

  v2 = (struct IUnknown **)((char *)this + 368);
  if ( *((_QWORD *)this + 46) )
  {
    return 0;
  }
  else
  {
    Error = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, __int64, char *))(*(_QWORD *)a2 + 64LL))(
              a2,
              5LL,
              (char *)this + 368);
    if ( Error < 0
      || LoadStringW(g_hinst, 0x818Du, Buffer, 260) <= 0 && (Error = ResultFromKnownLastError(), Error < 0)
      || LoadStringW(g_hinst, 0x818Eu, v11, 260) <= 0 && (Error = ResultFromKnownLastError(), Error < 0)
      || (v6 = *v2,
          v9[0] = Buffer,
          v9[1] = v11,
          Error = COperationStatusService::_SetTextNodes(
                    v4,
                    (const unsigned __int16 **)v9,
                    v5,
                    (struct Windows::Data::Xml::Dom::IXmlDocument *)v6),
          Error < 0) )
    {
      v7 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
      }
      ATL::AtlComPtrAssign(v2, 0LL);
    }
  }
  return (unsigned int)Error;
}
