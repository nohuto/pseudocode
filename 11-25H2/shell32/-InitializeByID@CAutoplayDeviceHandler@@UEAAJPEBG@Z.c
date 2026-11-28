/*
 * XREFs of ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180401800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x1801B4654 (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::InitializeByID(char **this, const unsigned __int16 *a2)
{
  _QWORD *v3; // r14
  int v4; // ebx
  const unsigned __int16 **v5; // rsi
  signed int LastError; // eax
  int AppsInfoFromMetadata; // eax
  LPVOID *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int16 *v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-B0h] BYREF
  DEVPROPKEY v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+6Ch] [rbp-94h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = this + 2;
  v4 = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, this + 2);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v4 = QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           &v13);
    if ( v4 < 0 )
      goto LABEL_22;
    v5 = (const unsigned __int16 **)(this + 73);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v13 + 32LL))(
           v13,
           *v3,
           L"ContainerID",
           (char *)this + 584);
    if ( v4 < 0 )
      goto LABEL_22;
    v15 = DEVPKEY_Device_ContainerId;
    v16 = 0;
    v17 = 0LL;
    LODWORD(v14) = 0;
    v12 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, *v5, 0LL, 1LL, &v15, &v14, &v12) >= 0 )
    {
      DevFreeObjectProperties((unsigned int)v14, v12);
    }
    else
    {
      v4 = StringCchPrintfW(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
             *v3);
      if ( v4 < 0 )
      {
LABEL_22:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
        return (unsigned int)v4;
      }
      if ( !RegDeleteTreeW(HKEY_CURRENT_USER, SubKey) )
      {
        v4 = -2147023728;
        goto LABEL_22;
      }
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      if ( v4 < 0 )
        goto LABEL_22;
    }
    v12 = 0LL;
    v14 = 0LL;
    AppsInfoFromMetadata = CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
                             (CAutoplayDeviceHandler *)this,
                             *v5,
                             (LPVOID *)&v12,
                             (LPVOID *)&v14);
    v8 = (LPVOID *)(this + 3);
    if ( AppsInfoFromMetadata < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v13 + 32LL))(
             v13,
             *v3,
             L"Label",
             (char *)this + 24) >= 0
        && SHLoadIndirectString((PCWSTR)*v8, SubKey, 0x104u, 0LL) >= 0 )
      {
        CoTaskMemFree(*v8);
        _AllocString<CTCoAllocPolicy>(v10, v9, SubKey, this + 3);
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v13 + 32LL))(
             v13,
             *v3,
             L"Icon",
             (char *)this + 32) < 0 )
        (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *, char *))(*(_QWORD *)v13 + 32LL))(
          v13,
          *v3,
          L"Icons",
          (char *)this + 32);
    }
    else
    {
      *v8 = v12;
      this[4] = (char *)v14;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v13 + 32LL))(
           v13,
           *v3,
           L"CustomEvent",
           (char *)this + 40) >= 0 )
      *((_DWORD *)this + 142) = 1;
    goto LABEL_22;
  }
  return (unsigned int)v4;
}
