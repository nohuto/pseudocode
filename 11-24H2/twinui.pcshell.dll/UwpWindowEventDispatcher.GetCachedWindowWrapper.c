/*
 * XREFs of ?GetCachedWindowWrapper@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callers:
 *     _lambda_39a728035cbc11bf105c92e6056dabb4_::operator()
 * Callees:
 *     ?GetViewInstanceId@UwpWindowWrapperBase@@UEAA?AUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall UwpWindowEventDispatcher::GetCachedWindowWrapper(__int64 a1, __int64 *a2, int a3)
{
  __int64 *v5; // rsi
  __int64 *v6; // r14
  __int64 v7; // rcx
  _DWORD *(__fastcall *v8)(__int64, int *); // rax
  _DWORD *ViewInstanceId; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 *result; // rax
  int v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+58h] [rbp+10h]

  v14 = a2;
  *a2 = 0LL;
  v5 = *(__int64 **)(a1 + 368);
  v6 = *(__int64 **)(a1 + 376);
  try
  {
    while ( v5 != v6 )
    {
      v7 = *v5;
      v8 = *(_DWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)*v5 + 288LL);
      if ( v8 == UwpWindowWrapperBase::GetViewInstanceId )
      {
        ViewInstanceId = UwpWindowWrapperBase::GetViewInstanceId(v7, &v13);
      }
      else
      {
        ViewInstanceId = v8(v7, &v13);
      }
      if ( *ViewInstanceId == a3 )
      {
        v10 = *v5;
        v11 = *a2;
        *a2 = *v5;
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        }
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        break;
      }
      ++v5;
    }
    result = a2;
  }
  catch ( ... )
  {
    result = v14;
    *v14 = 0LL;
  }
  return result;
}
