/*
 * XREFs of ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804ACF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804ABD88 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NXZ @ 0x1804B031C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::Modify(__int64 a1, ITEMIDLIST *a2, struct _ITEMIDLIST_ABSOLUTE *a3, unsigned int a4)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  __int64 *v16; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_W32PTU>::GetImpl'::`2'::impl) )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 24) + 112LL))(a1 - 24) )
      return 2147942405LL;
    ppv = 0LL;
    v9 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           4u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43C,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
LABEL_21:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v10;
    }
    v16 = 0LL;
    v11 = *(_QWORD *)ppv;
    v16 = 0LL;
    v12 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 **))(v11 + 24))(
            ppv,
            &SID_PinManager,
            &GUID_27216d91_78b8_406d_85c4_5fdbf51cd16b,
            &v16);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 1086LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v12);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v16);
      goto LABEL_21;
    }
    if ( a2 )
    {
      v14 = *v16;
      if ( a3 )
      {
        if ( (unsigned __int64)a3 >= 0x10000 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(v14 + 80))(
                  v16,
                  a2,
                  a3,
                  a4);
          v10 = v12;
          if ( v12 < 0 )
          {
            v13 = 1101LL;
            goto LABEL_8;
          }
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD, _QWORD))(v14 + 88))(
                  v16,
                  a2,
                  (unsigned int)((_DWORD)a3 - 1),
                  a4);
          v10 = v12;
          if ( v12 < 0 )
          {
            v13 = 1097LL;
            goto LABEL_8;
          }
        }
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64 *, ITEMIDLIST *, _QWORD))(v14 + 72))(v16, a2, a4);
        v10 = v12;
        if ( v12 < 0 )
        {
          v13 = 1111LL;
          goto LABEL_8;
        }
      }
    }
    else if ( !a3 )
    {
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v16);
      v10 = -2147024809;
      goto LABEL_21;
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v16);
    v10 = 0;
    goto LABEL_21;
  }
  if ( !a2 && a3 )
    return 0LL;
  v15 = CPinnedList::InternalModify((CPinnedList *)(a1 - 24), a2, a3, a4, 0);
  v10 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x469,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v15);
  return v10;
}
