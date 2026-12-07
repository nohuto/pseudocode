/*
 * XREFs of ?RemoveCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?UwpWindowRemoved@UwpWindowEventDispatcher@@UEAAJAEBUUwpWindowContextRemovedEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetViewInstanceId@UwpWindowWrapperBase@@UEAA?AUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall UwpWindowEventDispatcher::RemoveCachedView(__int64 a1, _QWORD *a2, int a3)
{
  __int64 i; // rdi
  __int64 v7; // rcx
  _DWORD *(__fastcall *v8)(__int64, int *); // rax
  _DWORD *ViewInstanceId; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 *v12; // rbx
  __int64 *v13; // rdi
  __int64 *v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rcx
  int v18; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v19; // [rsp+58h] [rbp+10h]

  v19 = a2;
  *a2 = 0LL;
  for ( i = (__int64)(*(_QWORD *)(a1 + 392) - *(_QWORD *)(a1 + 384)) >> 3; i; --i )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 384) + 8 * i - 8);
    v8 = *(_DWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 288LL);
    if ( v8 == UwpWindowWrapperBase::GetViewInstanceId )
    {
      ViewInstanceId = UwpWindowWrapperBase::GetViewInstanceId(v7, &v18);
    }
    else
    {
      ViewInstanceId = v8(v7, &v18);
    }
    if ( *ViewInstanceId == a3 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 384) + 8 * i - 8);
      v11 = *a2;
      *a2 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = (__int64 *)(*(_QWORD *)(a1 + 384) + 8 * i);
      v13 = v12 - 1;
      v14 = *(__int64 **)(a1 + 392);
      while ( v12 != v14 )
      {
        v15 = *v12;
        *v12 = 0LL;
        v16 = *v13;
        *v13 = v15;
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ++v13;
        ++v12;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a1 + 392) - 8LL));
      *(_QWORD *)(a1 + 392) -= 8LL;
      return a2;
    }
  }
  return a2;
}
