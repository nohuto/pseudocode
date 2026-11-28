/*
 * XREFs of ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x1802283C4
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x18017C8D0 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     ?GetMaxCapacityRange@CRecycleBinBase@@UEAAJPEA_K0@Z @ 0x180498AA0 (-GetMaxCapacityRange@CRecycleBinBase@@UEAAJPEA_K0@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x180498F50 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall CRecycleBinBase::_GetDiskSize(CRecycleBinBase *this)
{
  const WCHAR *v2; // rcx
  BOOL v3; // eax
  ULARGE_INTEGER v4; // rcx
  ULARGE_INTEGER v6; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER v7; // [rsp+28h] [rbp-20h] BYREF
  ULARGE_INTEGER v8; // [rsp+30h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 26) )
  {
    v2 = (const WCHAR *)*((_QWORD *)this + 5);
    v8.QuadPart = 0LL;
    v6.QuadPart = 0LL;
    v7.QuadPart = 0LL;
    v3 = SHGetDiskFreeSpaceExW(v2, &v8, &v6, &v7);
    v4.QuadPart = 0x7FFFFFFFLL;
    *((_DWORD *)this + 26) = 1;
    if ( v3 )
      v4 = v6;
    *((ULARGE_INTEGER *)this + 12) = v4;
  }
  return *((_QWORD *)this + 12);
}
