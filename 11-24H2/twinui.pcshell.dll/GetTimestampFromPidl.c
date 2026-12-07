/*
 * XREFs of ?GetTimestampFromPidl@@YAJPEFBU_ITEMIDLIST@@W4IDLHID@@PEAU_FILETIME@@@Z
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEFAU_ITEMIDLIST@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?IsExpiredTombstone@@YA_NPEFBU_ITEMIDLIST@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GetTimestampFromPidl(const ITEMIDLIST *a1, int a2, _QWORD *a3)
{
  const struct _ITEMIDLIST *v4; // rax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = ILFindHiddenIDOn(a1, a2);
  if ( !v4 )
  {
    return 2147943568LL;
  }
  if ( v4->mkid.cb < 0x10u )
  {
    v6 = 18LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\PinningTimeHelpers.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *(_WORD *)v4->mkid.abID )
  {
    v6 = 19LL;
    goto LABEL_5;
  }
  *a3 = *(_QWORD *)v4[2].mkid.abID;
  return 0LL;
}
