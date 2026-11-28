/*
 * XREFs of AddConsoleAliasInternal @ 0x18015B1B0
 * Callers:
 *     AddConsoleAliasA @ 0x18015B150 (AddConsoleAliasA.c)
 *     AddConsoleAliasW @ 0x18015B2F0 (AddConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE890 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x180121784 (GetExeName.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall AddConsoleAliasInternal(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 ExeName; // ax
  __int64 v11; // rcx
  ULONG v12; // ecx
  int v14; // eax
  int v15; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int16 v16; // [rsp+60h] [rbp-61h]
  unsigned __int16 v17; // [rsp+62h] [rbp-5Fh]
  unsigned __int16 v18; // [rsp+64h] [rbp-5Dh]
  char v19; // [rsp+66h] [rbp-5Bh]
  int v20; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-1h]
  int v22; // [rsp+C8h] [rbp+7h]
  __int64 v23; // [rsp+D0h] [rbp+Fh]
  int v24; // [rsp+D8h] [rbp+17h]
  __int64 v25; // [rsp+E0h] [rbp+1Fh]

  memset_0(&v15, 0, 0x60uLL);
  v19 = a6;
  v16 = a2;
  ExeName = GetExeName(a5, a6);
  v18 = ExeName;
  if ( !ExeName )
  {
    v12 = 87;
LABEL_3:
    RtlSetLastWin32Error(v12);
    return 0LL;
  }
  v17 = a4;
  if ( !a3 )
    v17 = 0;
  v20 = ExeName;
  v22 = a2;
  v25 = a3;
  v21 = v11;
  v24 = a3 != 0 ? a4 : 0;
  v23 = a1;
  v14 = ConsoleCallServerWithBuffers(0LL, &v15, 50331666, 8, &v20, 3u, 0LL, 0);
  if ( v14 < 0 )
  {
    v12 = RtlNtStatusToDosError(v14);
    goto LABEL_3;
  }
  return 1LL;
}
