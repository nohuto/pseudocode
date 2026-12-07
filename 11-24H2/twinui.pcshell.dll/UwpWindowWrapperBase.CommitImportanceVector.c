/*
 * XREFs of ?CommitImportanceVector@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?ApproveWinRtActivation@UwpWindowWrapperBase@@UEAAXXZ
 *     _lambda_0d0dc26f2e1703fa8279b79796d53b0f_::operator()
 *     _lambda_20c9707ab79eec934759cb2bec9fa53e_::operator()
 *     _lambda_2a43ebb49f2e9221dd99f0faba3896bb_::operator()
 *     _lambda_732b9d0d4e46444a8cf28034daf59b80_::operator()
 *     _lambda_8032610bc69c7d33d4f231d1bb122a3b_::operator()
 *     _lambda_fe0fa93ea00b211fee91aac62f93999b_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z
 *     ?GetViewInstanceId@UwpWindowWrapperBase@@UEAA?AUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@XZ
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::CommitImportanceVector(UwpWindowWrapperBase *this)
{
  const union _RM_ACTIVITY_IMPORTANCE *v2; // rdi
  __int64 v3; // rcx
  int v4; // eax
  char *v5; // rcx
  _DWORD *(__fastcall *v6)(__int64, int *); // rax
  int *ViewInstanceId; // rax
  int *v8; // rbx
  _DWORD *v9; // rcx
  ViewManagerInteropTraceLogging *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  if ( !*((_BYTE *)this + 548) )
  {
    v2 = (UwpWindowWrapperBase *)((char *)this + 252);
    if ( *((_DWORD *)this + 64) != *((_DWORD *)this + 63) )
    {
      v3 = *((_QWORD *)this + 14);
      if ( v3 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 144LL))(v3);
        if ( v4 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3206LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
            (const char *)(unsigned int)v4);
        }
        *((_DWORD *)this + 64) = *(_DWORD *)v2;
        v5 = (char *)this + 16;
        v6 = *(_DWORD *(__fastcall **)(__int64, int *))(*((_QWORD *)this + 2) + 288LL);
        if ( v6 == UwpWindowWrapperBase::GetViewInstanceId )
        {
          ViewInstanceId = UwpWindowWrapperBase::GetViewInstanceId((__int64)v5, &v12);
        }
        else
        {
          ViewInstanceId = v6((__int64)v5, &v12);
        }
        v8 = ViewInstanceId;
        v9 = (_DWORD *)*((_QWORD *)ViewManagerInteropTraceLogging::Instance() + 1);
        if ( v9 )
        {
          if ( *v9 )
          {
            ViewManagerInteropTraceLogging::Instance();
            ViewManagerInteropTraceLogging::CommitImportanceVector_(v10, *v8, v2);
          }
        }
      }
    }
  }
}
