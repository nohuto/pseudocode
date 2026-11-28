/*
 * XREFs of ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038797C
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038560C (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

void __fastcall _TypeFromId(const unsigned __int16 *a1, enum ConnectedSearchHistoryType *a2)
{
  const wchar_t **v2; // rsi
  int v5; // edi
  const wchar_t *v6; // rdx
  __int64 v7; // r8
  _DWORD v8[2]; // [rsp+20h] [rbp-60h]
  const wchar_t *v9; // [rsp+28h] [rbp-58h] BYREF
  int v10; // [rsp+30h] [rbp-50h]
  const unsigned __int16 *v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+40h] [rbp-40h]
  const wchar_t *v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+50h] [rbp-30h]
  const wchar_t *v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+60h] [rbp-20h]
  const wchar_t *v17; // [rsp+68h] [rbp-18h]

  v8[0] = 2;
  v9 = L"appid_";
  v2 = &v9;
  v10 = 1;
  v11 = L"txt_";
  v12 = 3;
  v13 = L"set_";
  v14 = 4;
  v15 = L"site_";
  v16 = 8;
  v17 = L"act_";
  v5 = 0;
  *(_DWORD *)a2 = 0;
  while ( (unsigned __int64)v5 < 5 )
  {
    v6 = *v2;
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    if ( !(unsigned int)_o__wcsnicmp(a1, v6) )
    {
      *(_DWORD *)a2 = v8[4 * v5];
      return;
    }
    ++v5;
    v2 += 2;
  }
}
