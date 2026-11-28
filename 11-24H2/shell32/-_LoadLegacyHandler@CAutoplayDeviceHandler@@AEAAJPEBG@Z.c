/*
 * XREFs of ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1803FBD3C
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x18019E2B0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1803F8394 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::_LoadLegacyHandler(LPVOID *this, const unsigned __int16 *a2)
{
  _QWORD *v4; // r15
  PCWSTR *v5; // rsi
  char **v6; // r14
  int DeviceProperties; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-61h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-59h] BYREF

  v4 = this + 2;
  CoTaskMemFree(this[2]);
  v5 = (PCWSTR *)(this + 3);
  CoTaskMemFree(this[3]);
  v6 = (char **)(this + 4);
  CoTaskMemFree(this[4]);
  *v4 = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  ppv = 0LL;
  DeviceProperties = GetDeviceProperties(a2, &ppv);
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         L"DeviceHandlers",
                         v4);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, PCWSTR *))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           L"Label",
                           v5);
      if ( DeviceProperties >= 0 )
      {
        DeviceProperties = SHLoadIndirectString(*v5, pszOutBuf, 0x40u, 0LL);
        if ( DeviceProperties >= 0 )
        {
          CoTaskMemFree((LPVOID)*v5);
          DeviceProperties = _AllocString<CTCoAllocPolicy>(v9, v8, pszOutBuf, (char **)v5);
          if ( DeviceProperties >= 0 )
          {
            pv = 0LL;
            DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, LPVOID *))(*(_QWORD *)ppv + 56LL))(
                                 ppv,
                                 L"Icons",
                                 1LL,
                                 &pv);
            if ( DeviceProperties >= 0 )
            {
              DeviceProperties = _AllocString<CTCoAllocPolicy>(v11, v10, (const WCHAR *)pv + 2, v6);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)DeviceProperties;
}
