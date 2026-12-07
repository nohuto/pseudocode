/*
 * XREFs of FontDriverQueryRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ?FntCacheHDEV@@YAXPEAUHDEV__@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FontDriverQueryRoutine(__int64 a1, int a2, const wchar_t *a3, int a4)
{
  __int64 Driver; // rax
  __int64 v9; // [rsp+48h] [rbp-250h]
  __int64 v10; // [rsp+50h] [rbp-248h]
  __int64 v11; // [rsp+58h] [rbp-240h]
  HDEV v12[2]; // [rsp+60h] [rbp-238h] BYREF
  wchar_t Dst[264]; // [rsp+70h] [rbp-228h] BYREF

  wcscpy_s(Dst, 0x105uLL, L"\\SystemRoot\\System32\\");
  if ( (a4 & 0xFFFFFFFE) >= 0x1DC )
  {
    return 0LL;
  }
  if ( a2 != 1 )
  {
    return 0LL;
  }
  wcscat_s(Dst, 0x105uLL, a3);
  if ( !_wcsicmp(L"\\SystemRoot\\System32\\atmdrvr.dll", Dst) )
  {
    return 0LL;
  }
  if ( !_wcsicmp(L"\\SystemRoot\\System32\\atmfd.dll", Dst) )
  {
    return 0LL;
  }
  Driver = ldevLoadDriver((__int64)Dst, 6LL);
  if ( !Driver )
  {
    return 0LL;
  }
  LODWORD(v11) = 0;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  PDEVOBJ::PDEVOBJ((__int64)v12, Driver, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, v9, v10, v11);
  if ( !v12[0] )
  {
    return 0LL;
  }
  *((_DWORD *)v12[0] + 10) |= 0x2000u;
  FntCacheHDEV(v12[0], 0LL);
  return 1LL;
}
