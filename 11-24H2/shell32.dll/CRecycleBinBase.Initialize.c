/*
 * XREFs of ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBase::Initialize(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  int RecycleBinLocation; // ebx
  LPCWSTR *v7; // rsi
  WCHAR psz[264]; // [rsp+30h] [rbp-248h] BYREF

  RecycleBinLocation = 1;
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 24) = a2;
    RecycleBinLocation = SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    if ( RecycleBinLocation >= 0
      && (v7 = (LPCWSTR *)(a1 + 40),
          RecycleBinLocation = GetRecycleBinLocation(a2, (__int64)a3, a1 + 40),
          RecycleBinLocation >= 0)
      && (RecycleBinLocation = GetRecycleBinPath((__int64)*v7, (__int64)psz, 260LL), RecycleBinLocation >= 0)
      && (RecycleBinLocation = SHStrDupW(psz, (LPWSTR *)(a1 + 48)), RecycleBinLocation >= 0)
      && (RecycleBinLocation = GetRecycleBinKey(a2, (__int64)a3, 1LL, 131103LL, a1 + 72), RecycleBinLocation >= 0) )
    {
      *(_DWORD *)(a1 + 108) = PathGetDriveNumberW(*v7) + 16;
      CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)a1);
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
