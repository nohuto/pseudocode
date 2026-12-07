/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnSettingsChanged(CDefView *this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // r14d
  CDefView *v5; // rsi
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  enum FOLDERFLAGS FolderFlags; // eax
  __int64 v9; // r8
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 156) )
  {
    v4 = 0;
    v5 = (CDefView *)((char *)this - 368);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 127));
      v4 = CDefView::_OnFolderFlagsChanged(v5, FolderFlags);
    }
    if ( (v2 & 0x40) != 0 )
    {
      CDefView::_FireFolderTypeKnownEvent(v5);
    }
    if ( (v2 & 0x380) != 0 )
    {
      v9 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
      {
        v9 = (v2 >> 7) & 1;
      }
      v10 = v9 | 4;
      if ( (v2 & 0x200) == 0 )
      {
        v10 = v9;
      }
      CDefView::_OnColumnsChanged((__int64)v5, v10, v9);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)this + 127)) )
    {
      LOWORD(v2) = v2 & 0xFFFB;
    }
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked(v5)
        || !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 127)) )
      {
        if ( (v2 & 0xC) != 0 )
        {
          CDefView::_PersistSingleSelection(v5);
        }
        CDefView::_CreateNewCollection((__int64)v5, 0, 0, *((_DWORD *)this + 149));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 118);
      if ( v6 )
      {
        v12 = 0LL;
        if ( (**v6)(v6, &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d, &v12) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 127) + 264LL))(
                 *((_QWORD *)this + 127),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v11) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
        }
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  return 0LL;
}
