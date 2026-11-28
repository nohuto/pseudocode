/*
 * XREFs of ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180165368
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180164DBC (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x18022C49C (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180307BE0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004FC18 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1803FFABC (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 */

__int64 __fastcall _GetRecommededAndRegisteredApps(const unsigned __int16 *a1, char **a2, int *a3)
{
  int ObjectProperties; // ebx
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char **p_pv; // rax
  __int64 v16; // r8
  void *v17; // rdi
  unsigned __int16 *v18; // rsi
  unsigned __int16 **v20; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v21; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  GUID v27; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+84h] [rbp-7Ch]
  __int64 v30; // [rsp+88h] [rbp-78h]
  GUID v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A4h] [rbp-5Ch]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  GUID v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C4h] [rbp-3Ch]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  GUID v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E4h] [rbp-1Ch]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  GUID v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+104h] [rbp+4h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  GUID v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+120h] [rbp+20h]
  int v49; // [rsp+124h] [rbp+24h]
  __int64 v50; // [rsp+128h] [rbp+28h]

  *a3 = 0;
  v28 = 115;
  v32 = 116;
  v36 = 112;
  v27 = DEVPKEY_DeviceContainer_AutoPlay_Handler;
  v40 = 114;
  v31 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v44 = 113;
  v35 = DEVPKEY_DeviceContainer_AutoPlay_ApplicationID;
  v48 = 118;
  v39 = DEVPKEY_DeviceContainer_AutoPlay_AutoplayType;
  v29 = 0;
  v43 = DEVPKEY_DeviceContainer_AutoPlay_Verb;
  *a2 = 0LL;
  v30 = 0LL;
  v47 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  v33 = 0;
  v34 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v41 = 0;
  v42 = 0LL;
  v45 = 0;
  v46 = 0LL;
  v49 = 0;
  v50 = 0LL;
  v26 = 0;
  v25 = 0LL;
  ObjectProperties = DevGetObjectProperties(2LL, a1, 4LL, 6LL, &v27, &v26, &v25);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  pv = 0LL;
  v6 = 0;
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  while ( v6 < v26 )
  {
    v7 = *(_DWORD *)(v25 + 48LL * v6 + 16);
    switch ( v7 )
    {
      case 's':
        if ( !IsEqualGUID((const GUID *)(v25 + 48LL * v6), &DEVPKEY_DeviceContainer_AutoPlay_Handler)
          || *(_DWORD *)(v10 + 32) != 18
          || !*(_DWORD *)(v10 + 36)
          || !*(_QWORD *)(v10 + 40) )
        {
          goto LABEL_42;
        }
        v11 = _AllocStringWorker<CTCoAllocPolicy>(
                v9,
                v8,
                *(const WCHAR **)(v10 + 40),
                (unsigned __int64)*(unsigned int *)(v10 + 36) >> 1,
                (__int64)v20,
                a2);
        goto LABEL_35;
      case 't':
        if ( !IsEqualGUID((const GUID *)(v25 + 48LL * v6), &DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName)
          || *(_DWORD *)(v14 + 32) != 18
          || !*(_DWORD *)(v14 + 36)
          || !*(_QWORD *)(v14 + 40) )
        {
          goto LABEL_42;
        }
        p_pv = (char **)&pv;
LABEL_34:
        v11 = _AllocStringWorker<CTCoAllocPolicy>(
                v13,
                v12,
                *(const WCHAR **)(v14 + 40),
                (unsigned __int64)*(unsigned int *)(v14 + 36) >> 1,
                (__int64)v20,
                p_pv);
LABEL_35:
        ObjectProperties = v11;
        goto LABEL_42;
      case 'p':
        if ( !IsEqualGUID((const GUID *)(v25 + 48LL * v6), &DEVPKEY_DeviceContainer_AutoPlay_ApplicationID)
          || *(_DWORD *)(v14 + 32) != 18
          || !*(_DWORD *)(v14 + 36)
          || !*(_QWORD *)(v14 + 40) )
        {
          goto LABEL_42;
        }
        p_pv = (char **)&v24;
        goto LABEL_34;
      case 'r':
        if ( !IsEqualGUID((const GUID *)(v25 + 48LL * v6), &DEVPKEY_DeviceContainer_AutoPlay_AutoplayType)
          || *(_DWORD *)(v14 + 32) != 18
          || !*(_DWORD *)(v14 + 36)
          || !*(_QWORD *)(v14 + 40) )
        {
          goto LABEL_42;
        }
        p_pv = (char **)&v21;
        goto LABEL_34;
    }
    if ( v7 != 113 )
    {
      if ( v7 == 118
        && IsEqualGUID((const GUID *)(v25 + 48LL * v6), &DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled)
        && *(_DWORD *)(v16 + 32) == 17
        && *(_DWORD *)(v16 + 36)
        && *(_QWORD *)(v16 + 40) )
      {
        *a3 = **(_BYTE **)(v16 + 40) == 0xFF;
      }
      goto LABEL_42;
    }
    if ( IsEqualGUID((const GUID *)(v25 + 48LL * v6), &DEVPKEY_DeviceContainer_AutoPlay_Verb)
      && *(_DWORD *)(v14 + 32) == 18
      && *(_DWORD *)(v14 + 36)
      && *(_QWORD *)(v14 + 40) )
    {
      p_pv = (char **)&v22;
      goto LABEL_34;
    }
LABEL_42:
    ++v6;
    if ( ObjectProperties < 0 )
      break;
  }
  v17 = pv;
  v18 = v24;
  if ( *a2 )
  {
    ObjectProperties = 0;
  }
  else if ( pv && v24 && v21 && v22 )
  {
    ObjectProperties = ComputeRecommendedHandler((const unsigned __int16 *)pv, v24, v21, v22, (unsigned __int16 **)a2);
  }
  else if ( !*a3 )
  {
    ObjectProperties = -2147024894;
  }
  CoTaskMemFree(v17);
  CoTaskMemFree(v18);
  CoTaskMemFree(v21);
  CoTaskMemFree(v22);
  DevFreeObjectProperties(v26, v25);
  return (unsigned int)ObjectProperties;
}
