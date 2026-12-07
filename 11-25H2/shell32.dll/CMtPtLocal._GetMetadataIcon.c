/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __
 *     __security_check_cookie
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // r12
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdi
  void *v7; // r14
  int ObjectProperties; // esi
  _QWORD *v9; // r8
  int v10; // esi
  unsigned int v11; // r9d
  unsigned int v12; // edi
  _QWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  const WCHAR *v17; // r8
  char **v18; // r9
  __int64 v19; // r8
  unsigned __int16 *v21; // [rsp+40h] [rbp-99h] BYREF
  void *v22; // [rsp+48h] [rbp-91h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp-89h] BYREF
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
  v23 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       1LL,
                       *(_QWORD *)(*((_QWORD *)this + 72) + 112LL),
                       0LL,
                       1LL,
                       (__int64)&v29,
                       (__int64)&v24,
                       (__int64)&v23);
  if ( ObjectProperties >= 0 )
  {
    v9 = v23;
    if ( v24 == 1
      && *((_DWORD *)v23 + 4) == 2
      && IsEqualGUID(v23, &DEVPKEY_Device_ContainerId)
      && *((_DWORD *)v9 + 9) >= 0x10u )
    {
      rclsid = *(IID *)v9[5];
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v24, (__int64)v9);
    v23 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      if ( _(&rclsid, &GUID_NULL) )
      {
        goto LABEL_30;
      }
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
        v10 = DevGetObjectProperties(2LL, (__int64)lpsz, 0LL, 2LL, (__int64)&v32, (__int64)&v24, (__int64)&v23);
        if ( v10 >= 0 )
        {
          v11 = v24;
          if ( v24 == 2 )
          {
            v12 = 0;
            while ( 1 )
            {
              v13 = &v23[6 * v12];
              if ( *((_DWORD *)v13 + 4) == 57 )
              {
                if ( !IsEqualGUID(&v23[6 * v12], &DEVPKEY_DeviceContainer_Icon) )
                {
                  goto LABEL_23;
                }
                v17 = *(const WCHAR **)(v16 + 40);
                if ( !v17 )
                {
                  goto LABEL_23;
                }
                v18 = (char **)&v21;
              }
              else
              {
                if ( *((_DWORD *)v13 + 4) != 71 )
                {
                  goto LABEL_23;
                }
                if ( !IsEqualGUID(&v23[6 * v12], &DEVPKEY_DeviceContainer_MetadataPath) )
                {
                  goto LABEL_23;
                }
                v17 = *(const WCHAR **)(v19 + 40);
                if ( !v17 )
                {
                  goto LABEL_23;
                }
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
          DevFreeObjectProperties(v11, (__int64)v23);
          v23 = 0LL;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
      if ( v10 >= 0 )
      {
LABEL_30:
        if ( v6 && v7 && (int)StringCchCopyExW(a2, v3, v6, 0LL, 0LL, 0x900u) >= 0 )
        {
          v5 = 1;
        }
      }
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  return v5;
}
