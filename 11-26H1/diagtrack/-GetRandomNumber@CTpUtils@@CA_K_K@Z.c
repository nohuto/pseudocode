/*
 * XREFs of ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x180306F6C
 * Callers:
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180306E30 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CTpUtils::GetRandomNumber()
{
  HCRYPTPROV v0; // rcx
  unsigned __int64 result; // rax
  DWORD v2; // ebx
  DWORD v3; // edi
  DWORD v4; // ebx
  DWORD v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // rcx
  double v9; // xmm0_8
  HCRYPTPROV phProv; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int64 pbBuffer; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF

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
      pbBuffer += 1 - 100000000 * (pbBuffer / 0x5F5E100);
      CryptReleaseContext(phProv, 0);
    }
  }
  result = pbBuffer;
  if ( !pbBuffer )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v2 = SystemTimeAsFileTime.dwHighDateTime ^ SystemTimeAsFileTime.dwLowDateTime;
    v3 = v2 ^ GetTickCount();
    v4 = v3 ^ GetCurrentProcessId();
    v5 = v4 ^ GetCurrentThreadId();
    v6 = (unsigned int)EncodePointer((PVOID)0xDEADBEEFLL);
    _o_srand(v5 ^ v6);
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
