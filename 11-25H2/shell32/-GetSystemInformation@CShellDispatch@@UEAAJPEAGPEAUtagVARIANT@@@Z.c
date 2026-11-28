/*
 * XREFs of ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18055C1A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1803D46B0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ?IsOS_OS_PERSONAL@@YAHXZ @ 0x18055C4DC (-IsOS_OS_PERSONAL@@YAHXZ.c)
 *     ?IsOS_OS_PROFESSIONAL@@YAHXZ @ 0x18055C564 (-IsOS_OS_PROFESSIONAL@@YAHXZ.c)
 */

__int64 __fastcall CShellDispatch::GetSystemInformation(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  unsigned int v6; // ebx
  UINT dwLength_low; // eax
  int v8; // eax
  UINT pvData; // [rsp+30h] [rbp-19h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-15h] BYREF
  _MEMORYSTATUSEX SystemInfo; // [rsp+40h] [rbp-9h] BYREF

  if ( !a3 )
    return 2147942487LL;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( StrCmpICW(a2, L"DirectoryServiceAvailable") )
    {
      if ( StrCmpICW(a2, L"DoubleClickTime") )
      {
        if ( StrCmpICW(a2, L"ProcessorLevel") )
        {
          if ( StrCmpICW(a2, L"ProcessorSpeed") )
          {
            if ( StrCmpICW(a2, L"ProcessorArchitecture") )
            {
              if ( StrCmpICW(a2, L"PhysicalMemoryInstalled") )
              {
                if ( StrCmpICW(a2, L"IsOS_Professional") )
                {
                  if ( StrCmpICW(a2, L"IsOS_Personal") )
                  {
                    if ( StrCmpICW(a2, L"IsOS_DomainMember") )
                      return (unsigned int)-2147024809;
                    a3->vt = 11;
                    v8 = IsOS_OS_DOMAINMEMBER();
                  }
                  else
                  {
                    a3->vt = 11;
                    v8 = IsOS_OS_PERSONAL();
                  }
                }
                else
                {
                  a3->vt = 11;
                  v8 = IsOS_OS_PROFESSIONAL();
                }
                a3->iVal = -(v8 != 0);
              }
              else
              {
                memset_0(&SystemInfo, 0, sizeof(SystemInfo));
                SystemInfo.dwLength = 64;
                GlobalMemoryStatusEx(&SystemInfo);
                a3->vt = 5;
                a3->dblVal = (double)SLODWORD(SystemInfo.ullTotalPhys);
              }
              return 0;
            }
            memset(&SystemInfo, 0, 48);
            GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
            dwLength_low = LOWORD(SystemInfo.dwLength);
          }
          else
          {
            pvData = 0;
            pcbData[0] = 4;
            v6 = -2147467259;
            if ( SHGetValueW(
                   HKEY_LOCAL_MACHINE,
                   L"Hardware\\Description\\System\\CentralProcessor\\0",
                   L"~Mhz",
                   0LL,
                   &pvData,
                   pcbData) )
            {
              return v6;
            }
            dwLength_low = pvData;
          }
        }
        else
        {
          memset(&SystemInfo, 0, 48);
          GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
          dwLength_low = WORD2(SystemInfo.ullTotalVirtual);
        }
        a3->vt = 3;
      }
      else
      {
        a3->vt = 19;
        dwLength_low = GetDoubleClickTime();
      }
      a3->lVal = dwLength_low;
    }
    else
    {
      a3->vt = 11;
      a3->iVal = -(GetEnvironmentVariableW(L"USERDNSDOMAIN", 0LL, 0) != 0);
    }
    return 0;
  }
  return (unsigned int)-2147024891;
}
