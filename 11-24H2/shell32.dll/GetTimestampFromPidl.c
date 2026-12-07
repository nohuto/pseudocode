/*
 * XREFs of ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GetTimestampFromPidl(const ITEMIDLIST *a1, int a2, _QWORD *a3)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  unsigned __int16 *v6; // r11
  const struct _HIDDENITEMID *HiddenID; // r10
  unsigned __int64 v8; // r11
  const struct _HIDDENITEMID *v9; // rcx
  char *v10; // rdx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !a1 )
  {
    return 2147943568LL;
  }
  if ( !a1->mkid.cb )
  {
    return 2147943568LL;
  }
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
  HiddenID = ILFindFirstHiddenID(ID);
  v8 = (unsigned __int64)v6 + *v6;
  if ( !HiddenID )
  {
    return 2147943568LL;
  }
  while ( *((_DWORD *)HiddenID + 1) != a2 )
  {
    v9 = 0LL;
    if ( (unsigned __int64)HiddenID + 8 > v8
      || (v10 = (char *)HiddenID + *(unsigned __int16 *)HiddenID, (unsigned __int64)v10 > v8)
      || (v9 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID), v10 != (char *)v8)
      && (unsigned __int64)(v10 + 8) <= v8
      && HIWORD(*((_DWORD *)v10 + 1)) == 0xBEEF
      && (unsigned __int64)v9 + *(unsigned __int16 *)v9 <= v8
      && v9 >= (const struct _HIDDENITEMID *)((char *)HiddenID + 8) )
    {
      HiddenID = v9;
      if ( v9 )
      {
        continue;
      }
    }
    return 2147943568LL;
  }
  if ( *(_WORD *)HiddenID < 0x10u )
  {
    v12 = 18LL;
  }
  else
  {
    if ( !*((_WORD *)HiddenID + 1) )
    {
      *a3 = *((_QWORD *)HiddenID + 1);
      return 0LL;
    }
    v12 = 19LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\inc\\PinningTimeHelpers.h",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
