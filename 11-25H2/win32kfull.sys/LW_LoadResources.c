/*
 * XREFs of ?LW_LoadResources@@YAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     __security_check_cookie
 */

void __fastcall LW_LoadResources(struct _UNICODE_STRING *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  BOOL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-18h] BYREF

  LODWORD(v16) = 0;
  LODWORD(v13) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 12LL, 5LL, (__int64)L"N", (__int64)&v19, v13, v16);
  v4 = (_WORD)v19 == 49 || (_WORD)v19 == 89 || (_WORD)v19 == 121;
  LODWORD(v17) = 0;
  LODWORD(v14) = 4;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 21056) + 1988LL) = v4;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 9LL, (__int64)L"Y", (__int64)&v19, v14, v17);
  if ( (((_WORD)v19 - 89) & 0xFFDF) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    *(_DWORD *)(UserSessionState + 54352) &= ~0x80000u;
  }
  else
  {
    v7 = W32GetUserSessionState(v6, v5);
    *(_DWORD *)(v7 + 54352) |= 0x80000u;
  }
  LODWORD(v18) = 0;
  LODWORD(v15) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 220LL, (__int64)L"N", (__int64)&v19, v15, v18);
  if ( (((_WORD)v19 - 89) & 0xFFDF) != 0 )
  {
    v10 = W32GetUserSessionState(v9, v8);
    *(_DWORD *)(v10 + 54352) &= ~0x1000000u;
  }
  else
  {
    v11 = W32GetUserSessionState(v9, v8);
    *(_DWORD *)(v11 + 54352) |= 0x1000000u;
  }
}
