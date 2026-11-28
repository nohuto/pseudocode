/*
 * XREFs of ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180072E30
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800725F4 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180072F64 (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x18017C8D0 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::Initialize(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  HRESULT RecycleBinLocation; // ebx
  LPCWSTR *v7; // rsi
  WCHAR psz[264]; // [rsp+30h] [rbp-248h] BYREF

  RecycleBinLocation = 1;
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 24) = a2;
    RecycleBinLocation = SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    if ( RecycleBinLocation >= 0
      && (v7 = (LPCWSTR *)(a1 + 40), RecycleBinLocation = GetRecycleBinLocation(a2, a3, a1 + 40),
                                     RecycleBinLocation >= 0)
      && (RecycleBinLocation = GetRecycleBinPath(*v7, psz, 0x104uLL), RecycleBinLocation >= 0)
      && (RecycleBinLocation = SHStrDupW(psz, (LPWSTR *)(a1 + 48)), RecycleBinLocation >= 0)
      && (RecycleBinLocation = GetRecycleBinKey(a2, a3, 1LL, 131103LL, a1 + 72), RecycleBinLocation >= 0) )
    {
      *(_DWORD *)(a1 + 108) = PathGetDriveNumberW(*v7) + 16;
      CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)a1);
      RecycleBinLocation = 0;
      *(_DWORD *)(a1 + 56) = 1;
    }
    else
    {
      CRecycleBinBase::_Dispose((CRecycleBinBase *)a1);
    }
  }
  return (unsigned int)RecycleBinLocation;
}
