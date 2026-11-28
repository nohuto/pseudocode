/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800B4140
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180048A00 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     FreeIDListArrayChild @ 0x18004E480 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     _CreateNamedMutex @ 0x1800F8824 (_CreateNamedMutex.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800FA1DC (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1802508D8 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1802599F0 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180271F7C (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  HANDLE NamedMutex; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // rcx
  unsigned int v9; // edi
  LPVOID *v10; // r15
  DWORD v11; // esi
  __int64 v12; // rax
  LPVOID *v13; // rsi
  __int64 v14; // r14
  unsigned __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[2]; // [rsp+78h] [rbp-90h] BYREF
  void *v19[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v20[264]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_CDBurn_NotifyThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  NamedMutex = OpenMutexW(0x100001u, 0, L"CDBurnNotify");
  if ( !NamedMutex )
    NamedMutex = (HANDLE)CreateNamedMutex(v4, v3, L"CDBurnNotify");
  if ( NamedMutex || ResultFromKnownLastError() >= 0 )
  {
    if ( !WaitForSingleObject(NamedMutex, 0) )
    {
      if ( !(unsigned int)CCDBurn::_IsBurningNow() )
      {
        hKey = 0LL;
        if ( !RegOpenKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
                0,
                0x20019u,
                &hKey) )
        {
          cSubKeys[0] = 0;
          if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
          {
            v19[0] = 0LL;
            v16 = 0LL;
            if ( (int)ULongLongMult(cSubKeys[0], 8uLL, &v16) >= 0 && (int)CTCoAllocPolicy::Alloc(v8, 1, v16, v19) >= 0 )
            {
              v9 = 0;
              v10 = (LPVOID *)v19[0];
              v11 = 0;
              if ( cSubKeys[0] )
              {
                do
                {
                  if ( RegEnumKeyW(hKey, v11, Name, 0x104u) )
                    break;
                  if ( (int)StringCchCopyW((char *)v20, 260LL, (char *)L"\\\\?\\") >= 0
                    && (int)StringCchCatW(v20, 260LL, (char *)Name) >= 0
                    && (int)StringCchCatW(v20, 260LL, (char *)L"\\") >= 0
                    && (unsigned int)CCDBurn::_StagingAreaHasFiles(v20) )
                  {
                    v12 = v9++;
                    CCDBurn::_GetIDListForVolumeName(v20, (LPITEMIDLIST *)&v10[v12]);
                  }
                  ++v11;
                }
                while ( v11 < cSubKeys[0] );
                if ( v9 && !(unsigned int)CCDBurn::_Balloon() )
                {
                  v13 = v10;
                  v14 = v9;
                  do
                  {
                    OpenFolderIfNotAlreadyOpen(*v13++);
                    --v14;
                  }
                  while ( v14 );
                }
              }
              FreeIDListArrayChild(v10, v9);
            }
          }
          RegCloseKey(hKey);
        }
      }
      ReleaseMutex(NamedMutex);
    }
    CloseHandle(NamedMutex);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_CDBurn_NotifyThread_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  return 0LL;
}
