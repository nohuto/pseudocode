/*
 * XREFs of ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetDeviceInstanceIDFromInterfaceID(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *Reserved1; // rdi
  int ObjectProperties; // eax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v10; // [rsp+48h] [rbp-9h] BYREF
  __int64 v11; // [rsp+50h] [rbp-1h] BYREF
  HSTRING_HEADER v12; // [rsp+58h] [rbp+7h] BYREF
  DEVPROPKEY v13; // [rsp+70h] [rbp+1Fh] BYREF
  int v14; // [rsp+84h] [rbp+33h]
  __int64 v15; // [rsp+88h] [rbp+37h]

  Reserved1 = 0LL;
  *a2 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v13 = DEVPKEY_Device_InstanceId;
  memset(&v12, 0, sizeof(v12));
  ObjectProperties = DevGetObjectProperties(1LL, (__int64)a1, 0LL, 1LL, (__int64)&v13, (__int64)&v10, (__int64)&v11);
  v5 = v11;
  v6 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v10 != 1 || *(_DWORD *)(v11 + 16) != 256 )
    {
      goto LABEL_9;
    }
    v7 = *(_QWORD *)v11 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( *(_QWORD *)v11 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
    {
      v7 = *(_QWORD *)(v11 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    }
    if ( !v7 && *(_DWORD *)(v11 + 32) == 18 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v12,
             *(char **)(v11 + 40),
             0xFFFFFFFFFFFFFFFFuLL);
      v5 = v11;
      v6 = v8;
      Reserved1 = (unsigned __int16 *)v12.Reserved.Reserved1;
    }
    else
    {
LABEL_9:
      v6 = -2147418113;
    }
  }
  if ( v5 )
  {
    DevFreeObjectProperties(v10);
    v11 = 0LL;
  }
  if ( v6 >= 0 )
  {
    memset(&v12, 0, sizeof(v12));
    *a2 = Reserved1;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v12);
  return (unsigned int)v6;
}
