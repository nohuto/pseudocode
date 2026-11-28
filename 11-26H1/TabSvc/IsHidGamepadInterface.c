/*
 * XREFs of IsHidGamepadInterface @ 0x180035B8C
 * Callers:
 *     IsHidGamepadPresent @ 0x180035CA4 (IsHidGamepadPresent.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800359D8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_HIDP_PREPARSED_DATA@@P6AEPEAU1@@Z$1?HidD_FreePreparsedData@@YAE0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180035A28 (--1-$unique_storage@U-$resource_policy@PEAU_HIDP_PREPARSED_DATA@@P6AEPEAU1@@Z$1-HidD_FreePrepars.c)
 */

char __fastcall IsHidGamepadInterface(const WCHAR *a1)
{
  HANDLE FileW; // rax
  char v3; // bl
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+40h] [rbp-68h] BYREF
  void *v5; // [rsp+48h] [rbp-60h] BYREF
  _HIDP_CAPS Capabilities; // [rsp+50h] [rbp-58h] BYREF

  FileW = CreateFileW(a1, 0, 3u, 0LL, 3u, 0, 0LL);
  v5 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    PreparsedData = 0LL;
    if ( !HidD_GetPreparsedData(FileW, &PreparsedData)
      || (memset_0(&Capabilities, 0, sizeof(Capabilities)), HidP_GetCaps(PreparsedData, &Capabilities) != 1114112)
      || (v3 = 1, Capabilities.UsagePage != 1)
      || ((Capabilities.Usage - 4) & 0xFFFA) != 0
      || Capabilities.Usage == 9 )
    {
      v3 = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<_HIDP_PREPARSED_DATA *,unsigned char (*)(_HIDP_PREPARSED_DATA *),&unsigned char HidD_FreePreparsedData(_HIDP_PREPARSED_DATA *),wistd::integral_constant<unsigned __int64,0>,_HIDP_PREPARSED_DATA *,_HIDP_PREPARSED_DATA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_HIDP_PREPARSED_DATA *,unsigned char (*)(_HIDP_PREPARSED_DATA *),&unsigned char HidD_FreePreparsedData(_HIDP_PREPARSED_DATA *),wistd::integral_constant<unsigned __int64,0>,_HIDP_PREPARSED_DATA *,_HIDP_PREPARSED_DATA *,0,std::nullptr_t>>(&PreparsedData);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v5);
    return v3;
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v5);
    return 0;
  }
}
