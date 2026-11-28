/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802E9BCC
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803ACC50 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x180190AAC (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1802E96D0 (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEA.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x1802E97A8 (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEAUCapab.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1802E9878 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x1802E9FD0 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x1802EA0DC (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x1802EA1F4 (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INF.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1802EA294 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1802EAA14 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x1802EAB94 (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        unsigned __int16 *a1,
        CapabilityUtils **a2,
        unsigned int a3,
        _QWORD *a4)
{
  CapabilityUtils **v6; // rsi
  void *v8; // rdx
  int Instance; // ebx
  int v10; // r14d
  __int64 v11; // r13
  CapabilityUtils *v12; // rcx
  unsigned __int16 **v13; // r8
  bool *v14; // r9
  WCHAR *v15; // rdi
  bool *v16; // r9
  LPCWSTR *p_lpSubKey; // rcx
  unsigned __int16 **v18; // r8
  CapabilityUtils::CapabilityDisplayData *v19; // rax
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v20; // r8
  CapabilityUtils::CapabilityDisplayData *v21; // rbx
  void *v22; // rcx
  __int64 v23; // rdi
  CapabilityUtils *v24; // rcx
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rdx
  unsigned __int16 *v28; // rbx
  __int64 (__fastcall *v29)(unsigned __int16 *, CapabilityUtils *, __int64 *); // rdi
  CapabilityUtils *v30; // rdx
  CapabilityUtils::CapabilityDisplayData *v31; // rbx
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v32; // r8
  __int64 v33; // rdi
  CapabilityUtils *v34; // rcx
  __int64 v35; // rdx
  int v36; // ecx
  unsigned __int16 **ppv; // [rsp+28h] [rbp-39h]
  unsigned __int16 *v39; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int64 v40; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 v41[4]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v42; // [rsp+50h] [rbp-11h]
  __int64 v43; // [rsp+58h] [rbp-9h]
  __int64 v44; // [rsp+60h] [rbp-1h] BYREF
  __int64 v45; // [rsp+68h] [rbp+7h]
  __int64 v46; // [rsp+70h] [rbp+Fh]
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+17h] BYREF
  __int64 v48; // [rsp+80h] [rbp+1Fh]
  __int64 v49; // [rsp+88h] [rbp+27h]
  CapabilityUtils::CapabilityDisplayData *v50; // [rsp+D0h] [rbp+6Fh] BYREF

  v6 = a2;
  if ( a2 && a1 && a4 )
  {
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&v39);
    if ( Instance >= 0 )
    {
      v10 = 23;
      if ( a3 )
      {
        v11 = a3;
        while ( 1 )
        {
          if ( !(unsigned int)CapabilityUtils::IsDeviceCapabilitySid(*v6, v8) )
          {
            v28 = v39;
            v44 = 0LL;
            v45 = 0LL;
            v46 = 0LL;
            v29 = *(__int64 (__fastcall **)(unsigned __int16 *, CapabilityUtils *, __int64 *))(*(_QWORD *)v39 + 56LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
            v30 = *v6;
            v45 = -1LL;
            v46 = -1LL;
            Instance = v29(v28, v30, &v44);
            if ( Instance >= 0 )
            {
              v31 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                0x20uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
              if ( v31 )
              {
                *((_QWORD *)v31 + 3) = 0LL;
                *(_QWORD *)v31 = 0LL;
                *((_QWORD *)v31 + 1) = 0LL;
                *((_QWORD *)v31 + 2) = 0LL;
              }
              else
              {
                v31 = 0LL;
              }
              v50 = v31;
              if ( v31 )
              {
                v33 = v44;
                v44 = 0LL;
                v46 = 0LL;
                v45 = 0LL;
                if ( *(_QWORD *)v31 )
                  CoTaskMemFree(*(LPVOID *)v31);
                *(_QWORD *)v31 = v33;
                *((_QWORD *)v31 + 2) = -1LL;
                *((_QWORD *)v31 + 1) = -1LL;
                v34 = *v6;
                v40 = 0LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v34, &v40, v32) < 0 )
                  v36 = v10++;
                else
                  v36 = *(_DWORD *)(v40 + 8);
                *((_DWORD *)v31 + 6) = v36;
                v40 = 0LL;
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  a4,
                  v35,
                  (__int64)&v50,
                  &v40);
                Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                             a4,
                             &v50,
                             v40);
                if ( Instance < 0 && v50 )
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v50);
              }
              else
              {
                Instance = -2147024882;
              }
            }
            p_lpSubKey = (LPCWSTR *)&v44;
            goto LABEL_49;
          }
          lpSubKey = 0LL;
          v48 = 0LL;
          v49 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v12 = *v6;
          v48 = -1LL;
          v49 = -1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v12, &lpSubKey, v13);
          if ( Instance >= 0 )
          {
            LOBYTE(v50) = 0;
            v15 = (WCHAR *)lpSubKey;
            Instance = CapabilityUtils::DoesClassHaveProperty(
                         lpSubKey,
                         (const unsigned __int16 *)2,
                         (unsigned int)&v50,
                         v14);
            if ( !(_BYTE)v50 )
              break;
          }
LABEL_10:
          p_lpSubKey = &lpSubKey;
LABEL_49:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpSubKey);
          v6 += 2;
          if ( !--v11 )
            goto LABEL_50;
        }
        *(_QWORD *)v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        LOBYTE(v50) = 0;
        Instance = CapabilityUtils::DoesClassHaveProperty(v15, (const unsigned __int16 *)1, (unsigned int)&v50, v16);
        if ( Instance >= 0 )
        {
          if ( (_BYTE)v50 )
          {
            Instance = -2147467259;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v41);
            *(_QWORD *)v41 = 0LL;
            v42 = -1LL;
            v43 = -1LL;
            Instance = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)v15, v41, v18);
            if ( Instance < 0 )
              Instance = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                           v15,
                           a1,
                           (const unsigned __int16 *)1,
                           (unsigned int)v41,
                           ppv);
            if ( Instance < 0 )
              goto LABEL_33;
            v19 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                              0x20uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
            v21 = v19;
            if ( v19 )
            {
              *((_QWORD *)v19 + 3) = 0LL;
              *(_QWORD *)v19 = 0LL;
              *((_QWORD *)v19 + 1) = 0LL;
              *((_QWORD *)v19 + 2) = 0LL;
            }
            else
            {
              v21 = 0LL;
            }
            v50 = v21;
            if ( v21 )
            {
              v22 = *(void **)v21;
              v23 = *(_QWORD *)v41;
              *(_QWORD *)v41 = 0LL;
              v43 = 0LL;
              v42 = 0LL;
              if ( v22 )
                CoTaskMemFree(v22);
              *(_QWORD *)v21 = v23;
              *((_QWORD *)v21 + 2) = -1LL;
              *((_QWORD *)v21 + 1) = -1LL;
              v24 = *v6;
              v40 = 0LL;
              if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v24, &v40, v20) < 0 )
                v26 = v10++;
              else
                v26 = *(_DWORD *)(v40 + 8);
              *((_DWORD *)v21 + 6) = v26;
              v40 = 0LL;
              if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                   a4,
                                   v25,
                                   (const WCHAR ***)&v50,
                                   &v40) != -2147319765 )
              {
                Instance = -2147467259;
                goto LABEL_29;
              }
              v40 = 0LL;
              CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                a4,
                v27,
                (__int64)&v50,
                &v40);
              Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                           a4,
                           &v50,
                           v40);
              if ( Instance < 0 )
              {
LABEL_29:
                if ( v50 )
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v50);
              }
            }
            else
            {
              Instance = -2147024882;
            }
          }
        }
LABEL_33:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v41);
        goto LABEL_10;
      }
    }
LABEL_50:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
