/*
 * XREFs of ?LW_LoadResources@@YAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     __security_check_cookie
 */

void __fastcall LW_LoadResources(struct _UNICODE_STRING *a1)
{
  __int64 v2; // rcx
  BOOL v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 UserSessionState; // rax
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-18h] BYREF

  LODWORD(v13) = 0;
  LODWORD(v10) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 12LL, 5LL, (__int64)L"N", (__int64)&v16, v10, v13);
  v3 = (_WORD)v16 == 49 || (_WORD)v16 == 89 || (_WORD)v16 == 121;
  LODWORD(v14) = 0;
  LODWORD(v11) = 4;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 21056) + 1988LL) = v3;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 9LL, (__int64)L"Y", (__int64)&v16, v11, v14);
  if ( (((_WORD)v16 - 89) & 0xFFDF) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v4);
    *(_DWORD *)(UserSessionState + 54352) &= ~0x80000u;
  }
  else
  {
    v5 = W32GetUserSessionState(v4);
    *(_DWORD *)(v5 + 54352) |= 0x80000u;
  }
  LODWORD(v15) = 0;
  LODWORD(v12) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 220LL, (__int64)L"N", (__int64)&v16, v12, v15);
  if ( (((_WORD)v16 - 89) & 0xFFDF) != 0 )
  {
    v7 = W32GetUserSessionState(v6);
    *(_DWORD *)(v7 + 54352) &= ~0x1000000u;
  }
  else
  {
    v8 = W32GetUserSessionState(v6);
    *(_DWORD *)(v8 + 54352) |= 0x1000000u;
  }
}
