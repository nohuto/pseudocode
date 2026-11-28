/*
 * XREFs of ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804B8A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::Modify(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 24) + 112LL))(a1 - 24) )
    return 2147942405LL;
  ppv = 0LL;
  v8 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         4u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43A,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
LABEL_20:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return v9;
  }
  v14 = 0LL;
  v10 = *(_QWORD *)ppv;
  v14 = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 **))(v10 + 24))(
          ppv,
          &SID_PinManager,
          &GUID_27216d91_78b8_406d_85c4_5fdbf51cd16b,
          &v14);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = 1084LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v14);
    goto LABEL_20;
  }
  if ( a2 )
  {
    v13 = *v14;
    if ( a3 )
    {
      if ( a3 >= 0x10000 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned __int64, _QWORD))(v13 + 80))(v14, a2, a3, a4);
        v9 = v11;
        if ( v11 < 0 )
        {
          v12 = 1099LL;
          goto LABEL_7;
        }
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(v13 + 88))(
                v14,
                a2,
                (unsigned int)(a3 - 1),
                a4);
        v9 = v11;
        if ( v11 < 0 )
        {
          v12 = 1095LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v13 + 72))(v14, a2, a4);
      v9 = v11;
      if ( v11 < 0 )
      {
        v12 = 1109LL;
        goto LABEL_7;
      }
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v14);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return 0LL;
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v14);
  if ( a3 )
  {
    v9 = 0;
    goto LABEL_20;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return 2147942487LL;
}
