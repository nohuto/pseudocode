/*
 * XREFs of ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x1800486AC
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180048854 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::ChDir(CUADBLog *this, const unsigned __int16 *a2)
{
  HKEY v3; // rcx
  unsigned int v4; // eax
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  HKEY phkResult; // [rsp+50h] [rbp-18h] BYREF

  if ( a2 )
  {
    v3 = (HKEY)*((_QWORD *)this + 151);
    if ( v3 && (v4 = *((_DWORD *)this + 304), v4 <= 1) )
    {
      phkResult = 0LL;
      if ( v4 )
        v5 = RegCreateKeyExW(v3, a2, 0, 0LL, 0, 0x3001Fu, 0LL, &phkResult, 0LL);
      else
        v5 = RegOpenKeyExW(v3, a2, 0, 1u, &phkResult);
      v6 = v5;
      if ( v5 )
      {
        if ( v5 > 0 )
          return (unsigned __int16)v5 | 0x80070000;
      }
      else
      {
        RegCloseKey(*((HKEY *)this + 151));
        *((_QWORD *)this + 151) = phkResult;
        *((_DWORD *)this + 305) = 1;
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
