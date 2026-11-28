/*
 * XREFs of ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18037AFE4
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x1802FAFB8 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019488 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CC528 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801AFFB0 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18037B224 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetMiracastDeviceInterfaceIDFromDisplayName(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r14
  HMODULE Library; // rax
  HMODULE v6; // rdi
  signed int v7; // ebx
  FARPROC ProcAddress; // r15
  FARPROC v9; // rsi
  signed int v10; // eax
  unsigned int v12; // [rsp+50h] [rbp-79h] BYREF
  __int64 v13; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp-69h] BYREF
  __int64 v15; // [rsp+68h] [rbp-61h]
  __int64 v16; // [rsp+70h] [rbp-59h]
  __int64 v17; // [rsp+78h] [rbp-51h] BYREF
  __int64 v18; // [rsp+80h] [rbp-49h]
  __int64 v19; // [rsp+88h] [rbp-41h]
  int v20; // [rsp+90h] [rbp-39h] BYREF
  DEVPROPKEY v21; // [rsp+98h] [rbp-31h]
  int v22; // [rsp+ACh] [rbp-1Dh]
  __int64 v23; // [rsp+B0h] [rbp-19h]
  int v24; // [rsp+B8h] [rbp-11h]
  int v25; // [rsp+BCh] [rbp-Dh]
  __int64 v26; // [rsp+C0h] [rbp-9h]
  _OWORD v27[2]; // [rsp+C8h] [rbp-1h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v27[0] = *(_OWORD *)L"SWD\\WIFIDIRECT\\";
  v27[1] = *(_OWORD *)L"DIRECT\\";
  Library = LoadLibraryExW(L"cfgmgr32.dll", 0LL, 0x800u);
  v6 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "DevGetObjects");
    if ( ProcAddress )
    {
      v9 = GetProcAddress(v6, "DevFreeObjects");
      v7 = v9 == 0LL ? 0x80004005 : 0;
      if ( v9 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
               &v17,
               L"%s%s",
               v27,
               a1);
        if ( v7 >= 0 )
        {
          v12 = 0;
          v13 = 0LL;
          v21 = DEVPKEY_Device_InstanceId;
          v20 = 131074;
          v22 = 0;
          v23 = 0LL;
          v24 = 18;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v17);
          v26 = v17;
          v25 = 2 * v18 + 2;
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, int *, unsigned int *, __int64 *))ProcAddress)(
                 1LL,
                 0LL,
                 0LL,
                 0LL,
                 1,
                 &v20,
                 &v12,
                 &v13);
          if ( v7 >= 0 )
          {
            if ( v12 )
            {
              v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v14,
                      *(char **)(v13 + 8),
                      0xFFFFFFFFFFFFFFFFuLL);
              v2 = v14;
              v7 = v10;
            }
            else
            {
              v7 = -2147467259;
            }
          }
          if ( v13 )
            ((void (__fastcall *)(_QWORD))v9)(v12);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    FreeLibrary(v6);
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a2 = v2;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v7;
}
