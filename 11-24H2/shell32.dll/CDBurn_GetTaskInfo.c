/*
 * XREFs of ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z
 * Callers:
 *     ?_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 *     SHELL32_CDBurn_GetTaskInfo
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z
 *     ?Release@CCDBurn@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDBurn_GetTaskInfo(unsigned int a1, int *a2, int *a3, int *a4, int *a5)
{
  CCDBurn *v9; // rax
  CCDBurn *v10; // rax
  CCDBurn *v11; // rdi
  __int64 v12; // rcx
  int v13; // ebx
  CCDBurn *v15; // [rsp+30h] [rbp-48h] BYREF

  v9 = (CCDBurn *)operator new(0x420uLL);
  v15 = v9;
  if ( v9 && (v10 = CCDBurn::CCDBurn(v9), (v11 = v10) != 0LL) )
  {
    v12 = 0LL;
    v15 = 0LL;
    if ( v10 != (CCDBurn *)-16LL )
    {
      (**((void (__fastcall ***)(__int64, GUID *, __int64 *))v10 + 2))(
        (__int64)v10 + 16,
        &GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6,
        (__int64 *)&v15);
      v12 = (__int64)v15;
    }
    if ( v12 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, a1);
      if ( v13 >= 0 )
      {
        CCDBurn::_GetTaskInfo(v11, 0, a2, a3, a4, a5);
        v13 = 0;
      }
    }
    else
    {
      v13 = -2147467262;
    }
    CCDBurn::Release(v11);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
