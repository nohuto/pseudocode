/*
 * XREFs of ?PerformLegacyDpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?PerformWin8DpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall PerformLegacyDpiUpgrade(struct _UNICODE_STRING *a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+28h] [rbp-28h]
  int v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v17 = 0;
  v16 = 0;
  v18 = 0LL;
  v19 = 0;
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"Win8DpiScaling", 0xFFFFLL, (__int64)&v18 + 4);
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 0LL, (__int64)&v16);
  LODWORD(v18) = v16;
  if ( v16 == 4096 )
  {
    if ( HIDWORD(v18) )
    {
      UserSessionState = W32GetUserSessionState(v5);
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2236LL) |= 0x20u;
    }
    else
    {
      v8 = W32GetUserSessionState(v5);
      *(_DWORD *)(*(_QWORD *)(v8 + 21056) + 2236LL) &= ~0x20u;
    }
    return 0LL;
  }
  LODWORD(v14) = 0;
  FastGetProfileIntW((__int64)a1, 4LL, (__int64)L"DesktopDPIOverride", 0xFFFFLL, (__int64)&v19, v14);
  v9 = v19;
  v10 = v18;
  if ( a2 || (_DWORD)v18 || v19 != 0xFFFF )
  {
    v11 = HIDWORD(v18);
    if ( HIDWORD(v18) == 0xFFFF )
    {
      LODWORD(v18) = 2048;
      v11 = PerformWin8DpiUpgrade(a1, a2);
      v9 = v19;
      v10 = v18;
    }
    goto LABEL_13;
  }
  v11 = HIDWORD(v18);
  if ( HIDWORD(v18) != 0xFFFF )
  {
LABEL_13:
    if ( v11 )
    {
      v11 = a2;
    }
    HIDWORD(v18) = v11;
    if ( v10 < 4096 )
    {
      if ( (_DWORD)v9 == 0xFFFF )
      {
        LODWORD(v9) = 0;
      }
      v19 = v9;
      DrvDxgkUpgradeLegacyDpiSettings((__int64)&v18, (__int64)&v17);
      v11 = HIDWORD(v18);
    }
    goto LABEL_19;
  }
  v11 = PerformWin8DpiUpgrade(a1, 0);
  HIDWORD(v18) = v11;
LABEL_19:
  if ( v11 )
  {
    v12 = W32GetUserSessionState(v9);
    *(_DWORD *)(*(_QWORD *)(v12 + 21056) + 2236LL) |= 0x20u;
  }
  else
  {
    v13 = W32GetUserSessionState(v9);
    *(_DWORD *)(*(_QWORD *)(v13 + 21056) + 2236LL) &= ~0x20u;
  }
  LODWORD(v15) = 4;
  v16 = 4096;
  FastWriteProfileValue((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 4LL, (__int64)&v16, v15);
  if ( HIDWORD(v18) || v17 )
  {
    return 1;
  }
  return v2;
}
