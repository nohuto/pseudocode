/*
 * XREFs of ?UpdateVisibileViewsBorder@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@@2@@std@@QEAA@XZ
 *     ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TextUIController::UpdateVisibileViewsBorder(
        KeyboardHosting::TextUIController *this)
{
  __int64 v2; // rcx
  const struct KeyboardHosting::TextUIViewInfo **Ptr; // rbx
  const struct KeyboardHosting::TextUIViewInfo **v5; // rsi
  const struct KeyboardHosting::TextUIViewInfo *v6; // rcx
  __int64 *v7; // rcx
  __int64 v8; // rax
  HRESULT v9; // eax
  unsigned __int32 v10; // edi
  __int64 v11; // rdx
  RTL_SRWLOCK v12[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int pvAttribute; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF
  HWND hwnd; // [rsp+80h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 12);
  if ( !v2 )
  {
    return 0LL;
  }
  KeyboardHosting::TextUIViewRegistry::SnapshotViewInfos(v2, v12);
  Ptr = (const struct KeyboardHosting::TextUIViewInfo **)v12[0].Ptr;
  v5 = (const struct KeyboardHosting::TextUIViewInfo **)v12[1].Ptr;
  while ( 1 )
  {
    if ( Ptr == v5 )
    {
      v10 = 0;
      goto LABEL_13;
    }
    if ( *((_BYTE *)*Ptr + 92) )
    {
      goto LABEL_10;
    }
    v6 = *Ptr;
    if ( *((_DWORD *)*Ptr + 34) != 1 )
    {
      goto LABEL_10;
    }
    v15 = 0LL;
    v7 = (__int64 *)*((_QWORD *)v6 + 8);
    v8 = *v7;
    v15 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 32))(v7, &v15);
    v10 = v9;
    if ( v9 < 0 )
    {
      break;
    }
    hwnd = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hwnd);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1332LL;
      goto LABEL_17;
    }
    pvAttribute = KeyboardHosting::TextUIController::GetBorderColor(this, *Ptr);
    v9 = DwmSetWindowAttribute(hwnd, 0x22u, &pvAttribute, 4u);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1334LL;
      goto LABEL_17;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
LABEL_10:
    Ptr += 2;
  }
  v11 = 1330LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v9);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
LABEL_13:
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>((__int64)v12);
  return v10;
}
