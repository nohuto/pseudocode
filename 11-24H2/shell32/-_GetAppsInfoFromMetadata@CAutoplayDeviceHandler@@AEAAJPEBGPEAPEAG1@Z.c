/*
 * XREFs of ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x1801BA1E4
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x18019E2B0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803F93E0 (-InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
        CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2,
        LPVOID *a3,
        LPVOID *a4)
{
  int ObjectProperties; // ebx
  unsigned int v8; // r10d
  int v9; // r9d
  __int64 v10; // r11
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // rax
  unsigned int i; // edi
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  const WCHAR *v20; // r8
  LPVOID *v21; // r9
  __int64 v22; // r9
  int v23; // eax
  __int64 v25; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-81h] BYREF
  GUID v27; // [rsp+50h] [rbp-79h] BYREF
  int v28; // [rsp+60h] [rbp-69h]
  int v29; // [rsp+64h] [rbp-65h]
  __int64 v30; // [rsp+68h] [rbp-61h]
  GUID v31; // [rsp+70h] [rbp-59h]
  int v32; // [rsp+80h] [rbp-49h]
  int v33; // [rsp+84h] [rbp-45h]
  __int64 v34; // [rsp+88h] [rbp-41h]
  DEVPROPKEY v35; // [rsp+90h] [rbp-39h]
  int v36; // [rsp+A4h] [rbp-25h]
  __int64 v37; // [rsp+A8h] [rbp-21h]
  DEVPROPKEY v38; // [rsp+B0h] [rbp-19h]
  int v39; // [rsp+C4h] [rbp-5h]
  __int64 v40; // [rsp+C8h] [rbp-1h]

  *a3 = 0LL;
  *a4 = 0LL;
  v28 = 116;
  v32 = 118;
  v35 = DEVPKEY_NAME;
  v27 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v38 = DEVPKEY_DeviceContainer_Icon;
  v31 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  v29 = 0;
  v30 = 0LL;
  v33 = 0;
  v34 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v39 = 0;
  v40 = 0LL;
  v26 = 0;
  v25 = 0LL;
  ObjectProperties = DevGetObjectProperties(2LL, a2, 4LL, 4LL, &v27, &v26, &v25);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  v8 = v26;
  v9 = 0;
  if ( !v26 )
    goto LABEL_32;
  v10 = v26;
  v11 = *(_QWORD *)DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data4;
  v12 = v25 + 32;
  v13 = *(_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data1;
  do
  {
    if ( *(_DWORD *)(v12 - 16) == 116 )
    {
      v14 = *(_QWORD *)(v12 - 32) - v13;
      if ( !v14 )
        v14 = *(_QWORD *)(v12 - 24) - v11;
      if ( !v14 && *(_DWORD *)v12 == 18 )
        goto LABEL_15;
    }
    else if ( *(_DWORD *)(v12 - 16) == 118
           && IsEqualGUID((const GUID *)(v12 - 32), &DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled)
           && *(_DWORD *)v12 == 17
           && **(_BYTE **)(v12 + 8) == 0xFF )
    {
      *((_DWORD *)this + 143) = 1;
      v11 = *(_QWORD *)DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data4;
      v13 = *(_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data1;
LABEL_15:
      v9 = 1;
    }
    v12 += 48LL;
    --v10;
  }
  while ( v10 );
  if ( v9 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( ObjectProperties < 0 )
        break;
      v16 = v25 + 48LL * i;
      if ( *(_DWORD *)(v16 + 16) == 10 )
      {
        if ( !IsEqualGUID((const GUID *)(v25 + 48LL * i), &DEVPKEY_NAME.fmtid) )
          continue;
        v20 = *(const WCHAR **)(v19 + 40);
        if ( !v20 || *(_DWORD *)(v19 + 32) != 18 )
          continue;
        v21 = a3;
      }
      else
      {
        if ( *(_DWORD *)(v16 + 16) != 57 )
          continue;
        if ( !IsEqualGUID((const GUID *)(v25 + 48LL * i), &DEVPKEY_DeviceContainer_Icon.fmtid) )
          continue;
        v20 = *(const WCHAR **)(v22 + 40);
        if ( !v20 || *(_DWORD *)(v22 + 32) != 18 )
          continue;
        v21 = a4;
      }
      v23 = _AllocString<CTCoAllocPolicy>(v18, v17, v20, (char **)v21);
      v8 = v26;
      ObjectProperties = v23;
    }
  }
LABEL_32:
  if ( !*a3 || !*a4 )
    ObjectProperties = -2147023728;
  DevFreeObjectProperties(v8, v25);
  if ( ObjectProperties < 0 )
  {
LABEL_36:
    *((_DWORD *)this + 143) = 0;
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    CoTaskMemFree(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)ObjectProperties;
}
