/*
 * XREFs of ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x1802E7D44
 * Callers:
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802E7C1C (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CTpUtils::GetRandomNumber()
{
  HCRYPTPROV v0; // rcx
  unsigned __int64 result; // rax
  DWORD v2; // ebx
  DWORD v3; // ebx
  DWORD v4; // ebx
  DWORD v5; // ebx
  unsigned int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // rcx
  double v9; // xmm0_8
  HCRYPTPROV phProv; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int64 pbBuffer; // [rsp+48h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+20h] BYREF

  phProv = 0LL;
  pbBuffer = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0xF0000000) )
  {
    v0 = phProv;
    if ( phProv )
    {
      while ( 1 )
      {
        CryptGenRandom(v0, 8u, (BYTE *)&pbBuffer);
        if ( pbBuffer <= 0xFFFFFFFFFB69296BuLL )
          break;
        v0 = phProv;
      }
      pbBuffer = pbBuffer % 0x5F5E100 + 1;
      CryptReleaseContext(phProv, 0);
    }
  }
  result = pbBuffer;
  if ( !pbBuffer )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v2 = SystemTimeAsFileTime.dwHighDateTime ^ SystemTimeAsFileTime.dwLowDateTime;
    v3 = GetTickCount() ^ v2;
    v4 = GetCurrentProcessId() ^ v3;
    v5 = GetCurrentThreadId() ^ v4;
    v6 = (unsigned int)EncodePointer((PVOID)0xDEADBEEFLL);
    _o_srand(v6 ^ v5);
    v7 = rand();
    v8 = 0LL;
    v9 = (double)v7 / 32767.0 * 99999999.0 + 1.0;
    if ( v9 >= 9.223372036854776e18 )
    {
      v9 = v9 - 9.223372036854776e18;
      if ( v9 < 9.223372036854776e18 )
        v8 = 0x8000000000000000uLL;
    }
    return v8 + (unsigned int)(int)v9;
  }
  return result;
}
