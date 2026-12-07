/*
 * XREFs of ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall GetDeviceContainerIDFromInterfaceID(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // ebx
  unsigned int v7; // [rsp+40h] [rbp-40h] BYREF
  __int64 v8; // [rsp+48h] [rbp-38h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v8 = 0LL;
  v7 = 0;
  if ( dword_1804D44AC > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 4LL) )
  {
    Init_thread_header(&dword_1804D44AC);
    if ( dword_1804D44AC == -1 )
    {
      *(DEVPROPKEY *)byte_1804D3610 = DEVPKEY_Device_ContainerId;
      dword_1804D3624 = 0;
      qword_1804D3628 = 0LL;
      Init_thread_footer(&dword_1804D44AC);
    }
  }
  lpsz = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *a2 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       1LL,
                       (__int64)a1,
                       0LL,
                       1LL,
                       (__int64)byte_1804D3610,
                       (__int64)&v7,
                       (__int64)&v8);
  if ( ObjectProperties >= 0 )
  {
    if ( v7 && *(_DWORD *)(v8 + 32) == 13 )
    {
      rclsid = *(IID *)*(_QWORD *)(v8 + 40);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v10 = -1LL;
      v11 = -1LL;
      ObjectProperties = StringFromCLSID(&rclsid, &lpsz);
      DevFreeObjectProperties(v7, v8);
    }
    else
    {
      ObjectProperties = -2147418113;
      DevFreeObjectProperties(v7, v8);
    }
    v8 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      *a2 = lpsz;
      lpsz = 0LL;
      v11 = 0LL;
      v10 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  return (unsigned int)ObjectProperties;
}
