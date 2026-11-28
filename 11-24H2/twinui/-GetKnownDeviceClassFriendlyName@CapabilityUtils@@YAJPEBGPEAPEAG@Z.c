/*
 * XREFs of ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1802EAA14
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802DCEB8 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802E9BCC (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetKnownDeviceClassFriendlyName(
        CapabilityUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // r8
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // eax
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  unsigned int v17; // [rsp+78h] [rbp+18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF

  v3 = (unsigned int)tls_index;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  *(_QWORD *)a2 = 0LL;
  if ( dword_1804D351C > *(_DWORD *)(ThreadLocalStoragePointer[v3] + 4LL) )
  {
    Init_thread_header(&dword_1804D351C);
    if ( dword_1804D351C == -1 )
    {
      dword_1804D2334 = 0;
      qword_1804D2338 = 0LL;
      *(DEVPROPKEY *)byte_1804D2320 = DEVPKEY_DeviceInterfaceClass_Name;
      Init_thread_footer(&dword_1804D351C);
    }
  }
  v17 = 0;
  v18 = 0LL;
  ObjectProperties = DevGetObjectProperties(4LL, this, 4LL, 1LL, byte_1804D2320, &v17, &v18);
  v8 = v18;
  v9 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v17 != 1 || *(_DWORD *)(v18 + 16) != 3 )
      goto LABEL_14;
    v10 = *(_QWORD *)v18 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data1;
    if ( *(_QWORD *)v18 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data1 )
      v10 = *(_QWORD *)(v18 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_Name.fmtid.Data4;
    if ( !v10 && *(_DWORD *)(v18 + 32) == 18 )
    {
      v11 = *(_QWORD *)(v18 + 40);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v14,
             v11,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        *(_QWORD *)a2 = v12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v8 = v18;
    }
    else
    {
LABEL_14:
      v9 = -2147467259;
    }
  }
  if ( v8 )
    DevFreeObjectProperties(v17, v8);
  return (unsigned int)v9;
}
