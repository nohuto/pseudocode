/*
 * XREFs of ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18046CF6C
 * Callers:
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180068EB8 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180218D64 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AddGroupToListView@CListViewHost@@AEAAJH@Z @ 0x18046BC28 (-_AddGroupToListView@CListViewHost@@AEAAJH@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18046C004 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x18046E5A0 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_InsertGroup(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  int GroupEntry; // ebx
  HDSA *v7; // rdi
  struct IItem *v9; // [rsp+30h] [rbp-58h] BYREF
  __int128 p; // [rsp+38h] [rbp-50h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h]

  GroupEntry = -2147024882;
  v7 = (HDSA *)((char *)this + 176);
  if ( *((_QWORD *)this + 22) || CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, 64) )
  {
    v9 = 0LL;
    GroupEntry = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117)
                                                                                            + 56LL))(
                   *((_QWORD *)this + 117),
                   a2,
                   a3,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v9);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    p = 0LL;
    v11 = 0LL;
    GroupEntry = CListViewHost::_CreateGroupEntry(this, v9, (struct CViewGroup **)&p);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v7, &p);
    if ( GroupEntry >= 0 )
    {
      GroupEntry = CListViewHost::_AddGroupToListView((HDSA *)this, a3);
      if ( GroupEntry >= 0 )
      {
LABEL_9:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
        return (unsigned int)GroupEntry;
      }
      DSA_DeleteItem(*v7, a3);
    }
    CListViewHost::s_ClearGroupItemEntry(&p, 0LL);
    goto LABEL_9;
  }
  return (unsigned int)GroupEntry;
}
