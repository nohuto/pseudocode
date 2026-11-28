/*
 * XREFs of ?v_GetState@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B0F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802AF498 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 */

__int64 __fastcall CCscUiCmdObject_Sync::v_GetState(
        CCscUiCmdObject_Sync *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int *a5)
{
  int v6; // eax
  unsigned int v7; // edx
  int v8; // ecx
  int v10; // [rsp+30h] [rbp-28h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v11; // [rsp+34h] [rbp-24h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v12; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 2;
  v6 = *((_DWORD *)this + 14);
  if ( v6 == -1 )
  {
    if ( a4 )
    {
      v11 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
      v12 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
      v10 = 0;
      v8 = _QueryConnectionAndDisplayState(a2, 0LL, (DWORD *)&v11, (DWORD *)&v12, &v10);
      v7 = v8;
      if ( v8 < 0
        || !v10
        || ((v11 - 2) & 0xFFFFFFFD) != 0
        && (v11 != OFFLINEFILES_CONNECT_STATE_OFFLINE || v12 == OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR) )
      {
        if ( v8 < 0 )
          return v7;
      }
      else
      {
        *a5 = 0;
      }
      *((_DWORD *)this + 14) = *a5;
      return v7;
    }
    return (unsigned int)-2147483638;
  }
  else
  {
    *a5 = v6;
    return 0;
  }
}
