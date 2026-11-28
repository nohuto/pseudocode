/*
 * XREFs of ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x1802E9FD0
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802E9BCC (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF30.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x1802EAB94 (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 */

__int64 __fastcall CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(
        PSID pSid,
        _QWORD *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  unsigned int v6; // ebx
  UUID *p_Uuid; // rdi
  __int64 v8; // rcx
  RPC_WSTR StringUuid; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  UUID Uuid; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)CapabilityUtils::IsDeviceCapabilitySid((CapabilityUtils *)pSid, a2) )
  {
    v6 = 0;
    p_Uuid = &Uuid;
    do
    {
      p_Uuid->Data1 = *GetSidSubAuthority(pSid, ++v6);
      p_Uuid = (UUID *)((char *)p_Uuid + 4);
    }
    while ( v6 < 4 );
    StringUuid = 0LL;
    if ( UuidToStringW(&Uuid, &StringUuid) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&v11,
             L"{%s}",
             StringUuid);
      if ( v5 >= 0 )
      {
        v8 = v11;
        v11 = 0LL;
        v13 = 0LL;
        v12 = 0LL;
        *a2 = v8;
      }
      RpcStringFreeW(&StringUuid);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
