/*
 * XREFs of ?_MapItemToStockIcon@CNetFolderUI@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801A0600
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A0080 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CNetFolderUI::_MapItemToStockIcon(CNetFolderUI *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // r8d
  __int64 v3; // rax
  int v5; // [rsp+0h] [rbp-60h]
  _DWORD v6[19]; // [rsp+4h] [rbp-5Ch]

  v2 = *((_BYTE *)a2 + 2) & 0x7F;
  v5 = 70;
  v3 = 0LL;
  v6[0] = 14;
  v6[1] = 65;
  v6[2] = 18;
  v6[3] = 66;
  v6[4] = 15;
  v6[5] = 67;
  v6[6] = 51;
  v6[7] = 73;
  v6[8] = 3;
  v6[9] = 79;
  v6[10] = 16;
  v6[11] = 71;
  v6[12] = 13;
  v6[13] = 72;
  v6[14] = 8;
  v6[15] = 74;
  v6[16] = 41;
  v6[17] = 75;
  v6[18] = 114;
  while ( (unsigned int)v3 < 0xA )
  {
    if ( v6[2 * v3 - 1] == v2 )
      return (unsigned int)v6[2 * v3];
    v3 = (unsigned int)(v3 + 1);
  }
  return 0LL;
}
