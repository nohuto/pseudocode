/*
 * XREFs of ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x1802628E4
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x180261EF0 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLockScreenCallBroker::_SetDeferralTimer(HWND *this, struct _FILETIME a2)
{
  DWORD dwLowDateTime; // ebx
  signed __int64 v4; // r8
  signed __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  _FILETIME v7; // [rsp+30h] [rbp+8h] BYREF
  struct _FILETIME v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v7 = 0LL;
  dwLowDateTime = a2.dwLowDateTime;
  GetSystemTimeAsFileTime(&v7);
  v4 = v7.dwLowDateTime + ((unsigned __int64)v7.dwHighDateTime << 32);
  v5 = dwLowDateTime + ((unsigned __int64)v8.dwHighDateTime << 32);
  if ( v5 <= v4 )
    LODWORD(v6) = 10;
  else
    v6 = (v5 - v4) / 0x2710uLL;
  SetTimer(this[11], 1uLL, v6, 0LL);
}
