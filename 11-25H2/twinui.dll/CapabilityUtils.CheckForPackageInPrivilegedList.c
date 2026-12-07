/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        LPCWSTR StringSid,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v5; // r9
  __int64 v9; // rdi
  int ObjectProperties; // ebx
  __int64 v11; // rdx
  const WCHAR *v12; // rdi
  unsigned int v13; // r14d
  char v14; // si
  signed int LastError; // eax
  BOOL v16; // eax
  PSID v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  PSID pSid1; // [rsp+40h] [rbp-10h] BYREF
  PSID Sid; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+58h] BYREF

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = (unsigned int)tls_index;
  v23 = 0;
  *(_BYTE *)a3 = 0;
  v9 = ThreadLocalStoragePointer[v5];
  v24 = 0LL;
  if ( dword_1804D44A4 > *(_DWORD *)(v9 + 4) )
  {
    Init_thread_header(&dword_1804D44A4);
    if ( dword_1804D44A4 == -1 )
    {
      *(DEVPROPKEY *)byte_1804D32C0 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_1804D32D4 = 0;
      qword_1804D32D8 = 0LL;
      Init_thread_footer(&dword_1804D44A4);
    }
  }
  ObjectProperties = DevGetObjectProperties(
                       2LL,
                       (__int64)a2,
                       0LL,
                       1LL,
                       (__int64)byte_1804D32C0,
                       (__int64)&v23,
                       (__int64)&v24);
  if ( ObjectProperties >= 0 )
  {
    v11 = v24;
    if ( v23 != 1 || *(_DWORD *)(v24 + 32) != 8210 || !*(_DWORD *)(v24 + 36) || !*(_QWORD *)(v24 + 40) )
    {
      DevFreeObjectProperties(v23, v24);
      v23 = 0;
      if ( dword_1804D44A8 > *(_DWORD *)(v9 + 4) )
      {
        Init_thread_header(&dword_1804D44A8);
        if ( dword_1804D44A8 == -1 )
        {
          *(DEVPROPKEY *)byte_1804D3300 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
          dword_1804D3314 = 0;
          qword_1804D3318 = 0LL;
          Init_thread_footer(&dword_1804D44A8);
        }
      }
      ObjectProperties = DevGetObjectProperties(
                           2LL,
                           (__int64)a2,
                           0LL,
                           1LL,
                           (__int64)byte_1804D3300,
                           (__int64)&v23,
                           (__int64)&v24);
      if ( ObjectProperties < 0 )
      {
LABEL_34:
        v11 = v24;
LABEL_35:
        DevFreeObjectProperties(v23, v11);
        return (unsigned int)ObjectProperties;
      }
      v11 = v24;
      if ( v23 != 1 || *(_DWORD *)(v24 + 32) != 8210 || !*(_DWORD *)(v24 + 36) || !*(_QWORD *)(v24 + 40) )
      {
        ObjectProperties = -2147418113;
        goto LABEL_35;
      }
    }
    v12 = *(const WCHAR **)(v11 + 40);
    v13 = *(_DWORD *)(v11 + 36);
    ObjectProperties = 0;
    Sid = 0LL;
    v14 = 1;
    if ( ConvertStringSidToSidW(StringSid, &Sid) )
    {
      goto LABEL_22;
    }
    LastError = GetLastError();
    ObjectProperties = LastError;
    if ( LastError > 0 )
    {
      ObjectProperties = (unsigned __int16)LastError | 0x80070000;
    }
    if ( ObjectProperties >= 0 )
    {
LABEL_22:
      while ( v13 >= 2 && *v12 )
      {
        pSid1 = 0LL;
        if ( v14 == 1 && !lstrcmpiW(v12, L"*") )
        {
          *(_BYTE *)a3 = 1;
          break;
        }
        ObjectProperties = AppContainerDeriveSidFromMoniker((__int64)v12, (__int64)&pSid1);
        if ( ObjectProperties >= 0 )
        {
          v16 = EqualSid(pSid1, Sid);
          v17 = pSid1;
          if ( v16 )
          {
            *(_BYTE *)a3 = 1;
            FreeSid(v17);
            break;
          }
          FreeSid(pSid1);
        }
        v14 = 0;
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( v12[v18] );
        v19 = (unsigned int)(v18 + 1);
        v12 += v19;
        v13 += -2 * v19;
      }
      FreeSid(Sid);
    }
    goto LABEL_34;
  }
  return (unsigned int)ObjectProperties;
}
