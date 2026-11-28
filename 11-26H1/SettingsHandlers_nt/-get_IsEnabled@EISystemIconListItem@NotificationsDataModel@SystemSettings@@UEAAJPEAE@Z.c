/*
 * XREFs of ?get_IsEnabled@EISystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C1A00
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800BFD2C (--$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::get_IsEnabled(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  bool v5; // bl
  char v6; // si
  char v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v5 = 1;
  v9 = 0;
  *a2 = 1;
  v6 = *(_BYTE *)(*((_QWORD *)this + 26) + 58LL);
  if ( (int)wil::wnf_query_nothrow<bool>((__int64)this, &v8, &v9, a4) < 0 )
  {
    v5 = v6 == 0;
  }
  else if ( v6 || v8 && v9 )
  {
    v5 = 0;
  }
  *a2 = v5;
  return 0LL;
}
