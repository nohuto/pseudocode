/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_9e72222c57eb1177d20aad97c3927c2f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UwpWindowUniversalPropertyChanged@UwpWindowEventDispatcher@@UEAAJPEAUIUniversalPropertyChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_9e72222c57eb1177d20aad97c3927c2f___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  __int64 (__fastcall ***v3)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *); // rdx
  int v4; // eax
  int v5; // ebx
  int *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 16) + 296LL);
  v3 = **(__int64 (__fastcall *****)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *))(a1 + 24);
  if ( *((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 (__fastcall ***)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *)))v2->Ptr
       + 14) == UwpWindowEventDispatcher::UwpWindowUniversalPropertyChanged )
  {
    v4 = UwpWindowEventDispatcher::UwpWindowUniversalPropertyChanged(v2, v3);
  }
  else
  {
    v4 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 (__fastcall ***)(struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *, GUID *, __int64 *)))v2->Ptr
          + 14))(
           v2,
           v3);
  }
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      848LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  result = *(int **)(a1 + 32);
  *result = v5;
  return result;
}
