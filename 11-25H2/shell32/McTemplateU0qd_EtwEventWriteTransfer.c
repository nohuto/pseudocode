/*
 * XREFs of McTemplateU0qd_EtwEventWriteTransfer @ 0x1804BC81C
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1801B1330 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qd_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+54h] [rbp-24h]
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  int v11; // [rsp+90h] [rbp+18h] BYREF

  v11 = a3;
  v4 = 2;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v4;
  v10 = 0;
  v9 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(4LL, &Explorer_PinnedListItemRemoved, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
