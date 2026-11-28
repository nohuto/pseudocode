/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1802EA294
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802DCEB8 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802E9BCC (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012DBBC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1802E98A4 (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x1802EA7C4 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 */

__int64 __fastcall CapabilityUtils::GetCustomDeviceClassFriendlyName(
        PCWSTR SourceString,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  ULONG v5; // r15d
  size_t v6; // rax
  WCHAR *v7; // rax
  WCHAR *v8; // r12
  const struct std::nothrow_t *v9; // rdx
  bool *v10; // r9
  int ObjectProperties; // ebx
  CapabilityUtils *i; // rsi
  __int64 v13; // r14
  __int64 v14; // r8
  bool *v15; // r9
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  bool *v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rsi
  int v25; // eax
  _BYTE v27[24]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  LPCWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  GUID rguid; // [rsp+98h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF

  StringSid = a2;
  *a4 = 0LL;
  v5 = (unsigned int)a3;
  Guid = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *(_DWORD *)&v27[8] = 0;
    if ( CM_Get_Device_Interface_List_Size_ExW((PULONG)&v27[8], &Guid, 0LL, v5, 0LL) || *(_DWORD *)&v27[8] <= 1u )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v6 = 2LL * *(unsigned int *)&v27[8];
      if ( !is_mul_ok(*(unsigned int *)&v27[8], 2uLL) )
        v6 = -1LL;
      v7 = (WCHAR *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        if ( !CM_Get_Device_Interface_List_ExW(&Guid, 0LL, v7, *(ULONG *)&v27[8], v5, 0LL) )
        {
          ObjectProperties = 0;
          *(_DWORD *)&v27[4] = 0;
          *(_QWORD *)&v27[16] = 0LL;
          for ( i = (CapabilityUtils *)v8; ; i = (CapabilityUtils *)((char *)i + 2 * v23 + 2) )
          {
            v13 = (unsigned int)tls_index;
            if ( !*(_WORD *)i )
              goto LABEL_51;
            v27[0] = 0;
            CapabilityUtils::GetDeviceObjectBooleanValue(
              i,
              (const unsigned __int16 *)&DEVPKEY_Device_InLocalMachineContainer,
              (const struct _DEVPROPKEY *)v27,
              v10);
            if ( v27[0] )
            {
              ObjectProperties = -2147467259;
              if ( v5 != 1 )
                goto LABEL_51;
              v28 = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              v24 = 0LL;
              StringSid = 0LL;
              *(_WORD *)v27 = 0;
              if ( Windows::Internal::ResourceString::FindAndSize(
                     (HINSTANCE)&_ImageBase,
                     0x15CCu,
                     v14,
                     (const unsigned __int16 **)&StringSid,
                     (unsigned __int16 *)v27) )
              {
                v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)&v28,
                        (__int64)StringSid,
                        *(unsigned __int16 *)v27);
                v24 = v28;
                ObjectProperties = v25;
              }
              if ( ObjectProperties >= 0 )
              {
                v28 = 0LL;
                v30 = 0LL;
                v29 = 0LL;
                *a4 = v24;
              }
              goto LABEL_49;
            }
            if ( v5 == 1 )
            {
              v27[0] = 0;
              CapabilityUtils::GetDeviceObjectBooleanValue(
                i,
                (const unsigned __int16 *)&DEVPKEY_Device_IsPresent,
                (const struct _DEVPROPKEY *)v27,
                v15);
              if ( v27[0] )
              {
                ObjectProperties = -2147467259;
                goto LABEL_51;
              }
            }
            v16 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v13);
            if ( dword_1804D3520 > *(_DWORD *)(v16 + 4) )
            {
              Init_thread_header(&dword_1804D3520);
              if ( dword_1804D3520 == -1 )
              {
                *(DEVPROPKEY *)byte_1804D22E0 = DEVPKEY_Device_ContainerId;
                dword_1804D22F4 = 0;
                qword_1804D22F8 = 0LL;
                Init_thread_footer(&dword_1804D3520);
              }
            }
            ObjectProperties = DevGetObjectProperties(1LL, i, 0LL, 1LL, byte_1804D22E0, &v27[4], &v27[16]);
            if ( ObjectProperties >= 0 )
            {
              v17 = *(unsigned int *)&v27[4];
              v18 = *(_QWORD *)&v27[16];
              if ( *(_DWORD *)&v27[4] != 1 || *(_DWORD *)(*(_QWORD *)&v27[16] + 16LL) != 2 )
                goto LABEL_38;
              v19 = **(_QWORD **)&v27[16] - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
              if ( **(_QWORD **)&v27[16] == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
                v19 = *(_QWORD *)(*(_QWORD *)&v27[16] + 8LL) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
              if ( v19 || *(_DWORD *)(*(_QWORD *)&v27[16] + 32LL) != 13 )
                goto LABEL_38;
              rguid = *(GUID *)*(_QWORD *)(*(_QWORD *)&v27[16] + 40LL);
              StringFromGUID2(&rguid, sz, 39);
              if ( dword_1804D3524 > *(_DWORD *)(v16 + 4) )
              {
                Init_thread_header(&dword_1804D3524);
                if ( dword_1804D3524 == -1 )
                {
                  *(DEVPROPKEY *)byte_1804D2300 = DEVPKEY_NAME;
                  dword_1804D2314 = 0;
                  qword_1804D2318 = 0LL;
                  Init_thread_footer(&dword_1804D3524);
                }
              }
              v27[0] = 0;
              CapabilityUtils::CheckForPackageInPrivilegedList(
                StringSid,
                (const unsigned __int16 *)sz,
                (unsigned __int16 *)v27,
                v20);
              v18 = *(_QWORD *)&v27[16];
              v17 = *(unsigned int *)&v27[4];
              if ( !v27[0] )
              {
                ObjectProperties = -2147467259;
                goto LABEL_39;
              }
              DevFreeObjectProperties(*(unsigned int *)&v27[4], *(_QWORD *)&v27[16]);
              *(_DWORD *)&v27[4] = 0;
              ObjectProperties = DevGetObjectProperties(2LL, sz, 4LL, 1LL, byte_1804D2300, &v27[4], &v27[16]);
              if ( ObjectProperties >= 0 )
              {
                v17 = *(unsigned int *)&v27[4];
                v18 = *(_QWORD *)&v27[16];
                if ( *(_DWORD *)&v27[4] == 1 && *(_DWORD *)(*(_QWORD *)&v27[16] + 16LL) == 10 )
                {
                  v21 = **(_QWORD **)&v27[16] - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
                  if ( **(_QWORD **)&v27[16] == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
                    v21 = *(_QWORD *)(*(_QWORD *)&v27[16] + 8LL) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
                  if ( !v21 && *(_DWORD *)(*(_QWORD *)&v27[16] + 32LL) == 18 )
                  {
                    v22 = *(_QWORD *)(*(_QWORD *)&v27[16] + 40LL);
                    v28 = 0LL;
                    v29 = 0LL;
                    v30 = 0LL;
                    ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         (__int64)&v28,
                                         v22,
                                         0xFFFFFFFFFFFFFFFFuLL);
                    if ( ObjectProperties >= 0 )
                    {
                      *a4 = v28;
                      v28 = 0LL;
                      v30 = 0LL;
                      v29 = 0LL;
                    }
                    DevFreeObjectProperties(*(unsigned int *)&v27[4], *(_QWORD *)&v27[16]);
LABEL_49:
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
                    goto LABEL_51;
                  }
                }
LABEL_38:
                ObjectProperties = -2147418113;
LABEL_39:
                DevFreeObjectProperties(v17, v18);
                *(_DWORD *)&v27[4] = 0;
              }
            }
            v23 = -1LL;
            do
              ++v23;
            while ( *((_WORD *)i + v23) );
          }
        }
        ObjectProperties = -2147467259;
LABEL_51:
        operator delete(v8, v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
