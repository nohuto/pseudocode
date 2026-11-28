/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1805C4EBC
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800B4EC0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // r12
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdi
  void *v7; // r14
  int ObjectProperties; // esi
  GUID *v9; // r8
  HRESULT v10; // esi
  unsigned int v11; // r9d
  unsigned int v12; // edi
  GUID *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  const WCHAR *v17; // r8
  char **v18; // r9
  __int64 v19; // r8
  unsigned __int16 *v21; // [rsp+40h] [rbp-99h] BYREF
  void *v22; // [rsp+48h] [rbp-91h] BYREF
  GUID *rguid1; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-81h] BYREF
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v26; // [rsp+68h] [rbp-71h]
  __int64 v27; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  DEVPROPKEY v29; // [rsp+88h] [rbp-51h] BYREF
  int v30; // [rsp+9Ch] [rbp-3Dh]
  __int64 v31; // [rsp+A0h] [rbp-39h]
  DEVPROPKEY v32; // [rsp+B0h] [rbp-29h] BYREF
  int v33; // [rsp+C4h] [rbp-15h]
  __int64 v34; // [rsp+C8h] [rbp-11h]
  DEVPROPKEY v35; // [rsp+D0h] [rbp-9h]
  int v36; // [rsp+E4h] [rbp+Bh]
  __int64 v37; // [rsp+E8h] [rbp+Fh]

  v3 = a3;
  v5 = 0;
  *a2 = 0;
  rclsid = GUID_NULL;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v29 = DEVPKEY_Device_ContainerId;
  v30 = 0;
  v31 = 0LL;
  v24 = 0;
  rguid1 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       1LL,
                       *(_QWORD *)(*((_QWORD *)this + 72) + 112LL),
                       0LL,
                       1LL,
                       &v29,
                       &v24,
                       &rguid1);
  if ( ObjectProperties >= 0 )
  {
    v9 = rguid1;
    if ( v24 == 1
      && rguid1[1].Data1 == 2
      && IsEqualGUID(rguid1, &DEVPKEY_Device_ContainerId.fmtid)
      && *(_DWORD *)&v9[2].Data2 >= 0x10u )
    {
      rclsid = *(IID *)*(_QWORD *)v9[2].Data4;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v24, v9);
    rguid1 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      if ( _(&rclsid, &GUID_NULL) )
        goto LABEL_30;
      lpsz = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
      v26 = -1LL;
      v27 = -1LL;
      v10 = StringFromCLSID(&rclsid, &lpsz);
      if ( v10 >= 0 )
      {
        v32 = DEVPKEY_DeviceContainer_Icon;
        v33 = 0;
        v34 = 0LL;
        v35 = DEVPKEY_DeviceContainer_MetadataPath;
        v36 = 0;
        v37 = 0LL;
        v10 = DevGetObjectProperties(2LL, lpsz, 0LL, 2LL, &v32, &v24, &rguid1);
        if ( v10 >= 0 )
        {
          v11 = v24;
          if ( v24 == 2 )
          {
            v12 = 0;
            while ( 1 )
            {
              v13 = &rguid1[3 * v12];
              if ( v13[1].Data1 == 57 )
              {
                if ( !IsEqualGUID(&rguid1[3 * v12], &DEVPKEY_DeviceContainer_Icon.fmtid) )
                  goto LABEL_23;
                v17 = *(const WCHAR **)(v16 + 40);
                if ( !v17 )
                  goto LABEL_23;
                v18 = (char **)&v21;
              }
              else
              {
                if ( v13[1].Data1 != 71 )
                  goto LABEL_23;
                if ( !IsEqualGUID(&rguid1[3 * v12], &DEVPKEY_DeviceContainer_MetadataPath.fmtid) )
                  goto LABEL_23;
                v17 = *(const WCHAR **)(v19 + 40);
                if ( !v17 )
                  goto LABEL_23;
                v18 = (char **)&v22;
              }
              _AllocString<CTCoAllocPolicy>(v15, v14, v17, v18);
              v11 = v24;
LABEL_23:
              if ( ++v12 >= v11 )
              {
                v6 = v21;
                v7 = v22;
                goto LABEL_26;
              }
            }
          }
          v10 = -2147418113;
LABEL_26:
          DevFreeObjectProperties(v11, rguid1);
          rguid1 = 0LL;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
      if ( v10 >= 0 )
      {
LABEL_30:
        if ( v6 && v7 && (int)StringCchCopyExW(a2, v3, v6, 0LL, 0LL, 0x900u) >= 0 )
          v5 = 1;
      }
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  return v5;
}
