/*
 * XREFs of ?DismissViewAnimated@TaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_ITaskViewFrame_wil::err_exception_policy_________lambda_44f6d189e7116b6c3e129de871273415___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskViewHost::DismissViewAnimated(TaskViewHost *this)
{
  int v3[2]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)v3 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(*(__int64 *)v3, 1);
  if ( *((_QWORD *)this + 26) )
  {
    if ( *((_QWORD *)this + 43) < (unsigned __int64)((__int64)(*((_QWORD *)this + 41) - *((_QWORD *)this + 40)) >> 3) )
    {
      (*(void (__fastcall **)(TaskViewHost *))(*(_QWORD *)this + 40LL))(this);
    }
    if ( *((_DWORD *)this + 188) == 1 )
    {
      std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_ITaskViewFrame_wil::err_exception_policy_________lambda_44f6d189e7116b6c3e129de871273415___(
        &v6,
        *((__int64 **)this + 40),
        *((__int64 **)this + 41),
        (__int64)this);
      *((_DWORD *)this + 188) = 2;
    }
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      379LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)0x8000FFFFLL);
  }
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v3);
  return 0LL;
}
