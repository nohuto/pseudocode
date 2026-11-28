/*
 * XREFs of ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1801E71DC
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002CE10 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18002DC18 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803AE424 (-CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExp.c)
 *     ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x1803AEFFC (-_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRegistryVerbsContextMenu::_StartGetStateTask(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        unsigned int a3,
        int a4)
{
  HRESULT v7; // edi
  struct IExplorerCommand *v8; // rdi
  const unsigned __int16 *ItemPtr; // rax
  const struct _GUID *v11; // [rsp+38h] [rbp-38h]
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  void *v13; // [rsp+58h] [rbp-18h] BYREF
  struct IShellItemArray *v14; // [rsp+60h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(
         *((IUnknown **)this + 11),
         (const GUID *const)&SID_VerbStateTaskCB,
         &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
         &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = CRegistryVerbsContextMenu::_EnsureTaskScheduler(this);
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      CRegistryVerbsContextMenu::_GetShellItemArray(this, &v14, 0);
      if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), a4) + 1) )
        v8 = 0LL;
      else
        v8 = (struct IExplorerCommand *)*((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), a4) + 18);
      v13 = 0LL;
      ItemPtr = (const unsigned __int16 *)DSA_GetItemPtr(*((HDSA *)this + 18), a4);
      v7 = CreateVerbStateTask(
             *((struct IUnknown **)this + 11),
             (struct IVerbStateTaskCallBack *)ppvOut,
             v14,
             v8,
             *((HKEY *)this + 17),
             ItemPtr + 8,
             a3,
             v11,
             &v13);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, CRegistryVerbsContextMenu *, int))(**((_QWORD **)this + 31)
                                                                                                 + 24LL))(
               *((_QWORD *)this + 31),
               v13,
               &CLSID_ShellFileDefExt,
               this,
               0x10000000);
        if ( v7 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v7;
}
