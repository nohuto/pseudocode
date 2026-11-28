/*
 * XREFs of ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x180193544
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180197A00 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayDeviceHandler::_TryInitializeCustomEvent(char **this, const unsigned __int16 *a2)
{
  int ObjectProperties; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  GUID *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  LPVOID *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  GUID v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  OLECHAR sz[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF

  v16 = 0LL;
  ObjectProperties = QuerySourceCreateFromKey(
                       -2147483647LL,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
                       0LL,
                       &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                       &v16);
  if ( ObjectProperties < 0 )
    goto LABEL_25;
  rguid = GUID_NULL;
  v18 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  v19 = 1;
  v20 = 1;
  v21 = 0LL;
  v15 = 0;
  v14 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a2, 0LL, 1LL, &v18, &v15, &v14);
  if ( ObjectProperties >= 0 )
  {
    v5 = v14;
    if ( v15 != 1 || *(_DWORD *)(v14 + 16) != 1 )
      goto LABEL_12;
    v6 = *(_QWORD *)v14 - *(_QWORD *)&DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid.Data1;
    if ( *(_QWORD *)v14 == *(_QWORD *)&DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid.Data1 )
      v6 = *(_QWORD *)(v14 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid.Data4;
    if ( !v6 && *(_DWORD *)(v14 + 32) == 13 && *(_DWORD *)(v14 + 36) && (v7 = *(GUID **)(v14 + 40)) != 0LL )
      rguid = *v7;
    else
LABEL_12:
      ObjectProperties = -2147418113;
    if ( ObjectProperties < 0 )
      goto LABEL_21;
    StringFromGUID2(&rguid, sz, 39);
    ObjectProperties = (*(__int64 (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
                         v16,
                         sz,
                         L"CustomEvent",
                         (char *)this + 40);
    if ( ObjectProperties >= 0 )
    {
      ObjectProperties = _AllocString<CTCoAllocPolicy>(v9, v8, sz, this + 2);
      if ( ObjectProperties >= 0 )
      {
        v10 = (LPVOID *)(this + 3);
        if ( (*(int (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
               v16,
               sz,
               L"Label",
               (char *)this + 24) >= 0
          && SHLoadIndirectString((PCWSTR)*v10, pszOutBuf, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*v10);
          _AllocString<CTCoAllocPolicy>(v12, v11, pszOutBuf, this + 3);
        }
        (*(void (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
          v16,
          sz,
          L"Icon",
          (char *)this + 32);
      }
    }
  }
  v5 = v14;
LABEL_21:
  if ( v5 )
    DevFreeObjectProperties(v15, v5);
  if ( ObjectProperties >= 0 )
    *((_DWORD *)this + 142) = 1;
LABEL_25:
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)ObjectProperties;
}
