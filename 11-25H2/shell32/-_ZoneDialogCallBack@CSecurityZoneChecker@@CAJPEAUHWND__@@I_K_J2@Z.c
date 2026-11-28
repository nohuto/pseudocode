/*
 * XREFs of ?_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18045ABA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1802F1C40 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSecurityZoneChecker::_ZoneDialogCallBack(HWND a1, int a2, __int64 a3, const WCHAR *a4)
{
  HRESULT v4; // ebx
  int v6; // ebp
  __int64 v7; // rdi
  const unsigned __int16 *v8; // rdx
  OLECHAR *v9; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]

  v4 = 0;
  if ( a2 == 3 )
  {
    v6 = 0;
    v7 = 0LL;
    do
    {
      if ( v6 || (unsigned int)v7 >= 0xA )
        break;
      if ( CompareStringW(0x7Fu, 0, a4, -1, (&off_180658160)[3 * v7], -1) == 2 )
      {
        v8 = (&off_180658160)[3 * v7 + 1];
        v6 = 1;
        v12 = 0;
        v13 = 0LL;
        WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v12, v8);
        WinSqmAddToStream(0LL, 911LL, 1LL, &v12);
        ppv = 0LL;
        v4 = CoCreateInstance(
               &GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
               0LL,
               1u,
               &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
               &ppv);
        if ( v4 >= 0 )
        {
          v9 = SysAllocString(*(&off_180658160 + 3 * v7 + 1));
          if ( v9 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 24LL))(ppv, v9);
            SysFreeString(v9);
          }
          else
          {
            v4 = -2147024882;
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v4 >= 0 );
  }
  return (unsigned int)v4;
}
