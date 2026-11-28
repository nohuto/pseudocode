/*
 * XREFs of ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180341120
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x18019A85C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x18033DDF4 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18033F31C (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTransferConfirmation::_FormatDescriptionText(CTransferConfirmation *this, HWND a2)
{
  HWND DlgItem; // rax
  unsigned __int16 *v5; // rax
  __int64 i; // rdx
  void **v7; // rax
  unsigned int StorageProviderDisplayName; // eax
  unsigned __int64 v9; // r9
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  void **v12; // rax
  int StorageProviderRecycleBinUrl; // eax
  unsigned int lpBuffer; // [rsp+20h] [rbp-E0h]
  unsigned int lpBuffera; // [rsp+20h] [rbp-E0h]
  unsigned int lpBufferb; // [rsp+20h] [rbp-E0h]
  tagRECT Rect; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v20; // [rsp+58h] [rbp-A8h] BYREF
  va_list Arguments; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v22; // [rsp+68h] [rbp-98h]
  const wchar_t *v23; // [rsp+70h] [rbp-90h]
  const wchar_t *v24; // [rsp+78h] [rbp-88h]
  const wchar_t *v25; // [rsp+80h] [rbp-80h]
  const wchar_t *v26; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v27; // [rsp+90h] [rbp-70h]
  const wchar_t *v28; // [rsp+98h] [rbp-68h]
  _BYTE v29[80]; // [rsp+A0h] [rbp-60h] BYREF
  char v30[528]; // [rsp+F0h] [rbp-10h] BYREF
  char v31[528]; // [rsp+300h] [rbp+200h] BYREF
  char v32[528]; // [rsp+510h] [rbp+410h] BYREF
  char v33[528]; // [rsp+720h] [rbp+620h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+958h] [rbp+858h]

  Rect = 0LL;
  DlgItem = GetDlgItem(a2, 16779);
  GetClientRect(DlgItem, &Rect);
  Arguments = (va_list)L"<%1 NULL:NameDest>";
  v22 = L"<%2 NULL:NameItem>";
  v23 = L"<%3 NULL:OpText>";
  v24 = L"<%4 NULL:Owner>";
  v25 = L"<%5 NULL:Error>";
  v26 = L"<%6 NULL:Count>";
  v27 = L"<%7 NULL:StorageProviderNameSource>";
  v28 = L"<%8 NULL:StorageProviderrecycleLink>";
  memset_0(v30, 0, 0x208uLL);
  if ( (unsigned int)ClipName(
                       a2,
                       *((HFONT *)this + 27),
                       Rect.right - Rect.left,
                       v30,
                       lpBuffer,
                       *((unsigned __int16 **)this + 45)) )
    Arguments = v30;
  memset_0(v31, 0, 0x208uLL);
  if ( (unsigned int)ClipName(
                       a2,
                       *((HFONT *)this + 27),
                       Rect.right - Rect.left,
                       v31,
                       lpBuffera,
                       *((unsigned __int16 **)this + 51)) )
    v22 = (unsigned __int16 *)v31;
  memset_0(v32, 0, 0x208uLL);
  v5 = (unsigned __int16 *)*((_QWORD *)this + 18);
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
  {
    if ( (unsigned int)ClipName(
                         a2,
                         *((HFONT *)this + 27),
                         Rect.right - Rect.left,
                         v32,
                         lpBufferb,
                         *((unsigned __int16 **)this + 18)) )
    {
      v5 = (unsigned __int16 *)v32;
LABEL_9:
      v23 = v5;
    }
  }
  else if ( v5 )
  {
    goto LABEL_9;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 110); i = (unsigned int)(i + 1) )
  {
    if ( *((_QWORD *)this + 6 * i + 47) )
    {
      v24 = (const wchar_t *)*((_QWORD *)this + 6 * i + 47);
      break;
    }
  }
  if ( *((_QWORD *)this + 35) )
    v25 = (const wchar_t *)*((_QWORD *)this + 35);
  AddCommas(*((unsigned int *)this + 29), v29, 40LL);
  v26 = (const wchar_t *)v29;
  v20 = 0LL;
  if ( *((_QWORD *)this + 15) )
  {
    *(_QWORD *)v19 = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v19);
    StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(*((_QWORD *)this + 15), v7);
    v9 = 0LL;
    if ( StorageProviderDisplayName != -2147023728 )
      v9 = StorageProviderDisplayName;
    v10 = retaddr;
    if ( (v9 & 0x80000000) == 0LL )
    {
      if ( !*(_QWORD *)v19
        || !(unsigned int)ClipName(
                            a2,
                            *((HFONT *)this + 27),
                            Rect.right - Rect.left,
                            v33,
                            lpBufferb,
                            *(unsigned __int16 **)v19) )
      {
        goto LABEL_29;
      }
      v27 = (unsigned __int16 *)v33;
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v20);
      StorageProviderRecycleBinUrl = IShellItem_GetStorageProviderRecycleBinUrl(
                                       *((struct IShellItem **)this + 15),
                                       (unsigned __int16 **)v12);
      v10 = retaddr;
      if ( StorageProviderRecycleBinUrl >= 0 )
      {
        if ( v20 )
          v28 = v20;
        goto LABEL_29;
      }
      v9 = (unsigned int)StorageProviderRecycleBinUrl;
      v11 = 1487LL;
    }
    else
    {
      v11 = 1481LL;
    }
    wil::details::in1diag3::_Log_Hr(v10, (void *)v11, (int)"shell\\shell32\\confirmationui.cpp", (const char *)v9);
LABEL_29:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v19);
  }
  LocalFree(*((HLOCAL *)this + 34));
  FormatMessageW(0x2500u, *((LPCVOID *)this + 31), 0, 0, (LPWSTR)this + 136, 0, &Arguments);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
  return 0LL;
}
