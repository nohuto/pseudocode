/*
 * XREFs of ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802EA990
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802E57F0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18003C648 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Create@?$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z @ 0x180197B60 (-Create@-$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::ToggleVisibleColumn(CDefView *this, const struct _tagpropertykey *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  int appended; // eax
  struct _DSA *v7; // rbx
  unsigned int v8; // eax
  int inserted; // eax
  int v10; // ecx
  unsigned int v11; // edi
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-38h] BYREF
  int i[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+60h] [rbp-10h]

  v16 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 121) + 120LL))(
         *((_QWORD *)this + 121),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v16) < 0 )
    goto LABEL_29;
  v14 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v14);
  hdsa = 0LL;
  if ( !CDSA_Base<_tagpropertykey>::Create(&hdsa, v14 + 1) )
    goto LABEL_29;
  v4 = 1;
  v5 = 0;
  while ( v5 < v14 )
  {
    v17 = 0LL;
    v18 = 0;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v16 + 32LL))(v16, v5, &v17);
    if ( appended < 0 )
    {
LABEL_9:
      ++v5;
      if ( appended < 0 )
        goto LABEL_28;
    }
    else
    {
      if ( !(unsigned int)operator==((__int64)&v17, (__int64)a2) )
      {
        appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v17);
        goto LABEL_9;
      }
      v4 = 0;
      ++v5;
    }
  }
  v7 = hdsa;
  if ( !v4 )
    goto LABEL_22;
  i[0] = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 121) + 216LL))(
         *((_QWORD *)this + 121),
         0LL,
         a2,
         i) < 0
    || (!v7 ? (v8 = 0) : (v8 = *(_DWORD *)v7), i[0] >= v8) )
  {
    v10 = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, a2);
  }
  else
  {
    inserted = DSA_InsertItem(v7, i[0], a2);
    v10 = 0;
    if ( inserted == -1 )
      v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
LABEL_22:
    *(_QWORD *)i = 0LL;
    if ( v7 )
      v11 = *(_DWORD *)v7;
    else
      v11 = 0;
    ItemPtr = DSA_GetItemPtr(v7, 0);
    if ( (int)PSCreatePropertyKeyStore(ItemPtr, v11, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, i) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 121) + 128LL))(
        *((_QWORD *)this + 121),
        1LL,
        *(_QWORD *)i);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)i);
  }
LABEL_28:
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&hdsa);
LABEL_29:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
}
