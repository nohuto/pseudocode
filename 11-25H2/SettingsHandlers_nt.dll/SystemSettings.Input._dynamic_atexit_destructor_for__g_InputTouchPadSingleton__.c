/*
 * XREFs of SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__()
{
  __int64 v0; // rcx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)stru_1804207C8.Data4 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)stru_1804207C8.Data4);
  }
  v0 = *(_QWORD *)&stru_1804207C8.Data1;
  if ( *(_QWORD *)&stru_1804207C8.Data1 )
  {
    *(_QWORD *)&stru_1804207C8.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  if ( qword_1804207B8 )
  {
    CoDecrementMTAUsage(qword_1804207B8);
    qword_1804207B8 = 0LL;
  }
  v1 = (char *)qword_1804207A8;
  qword_1804207A8 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v1);
  }
  DeleteCriticalSection(&stru_180420780);
  DeleteCriticalSection(&stru_180420750);
  v2 = (void *)xmmword_180420720;
  if ( (_QWORD)xmmword_180420720 )
  {
    v8 = (qword_180420730 - xmmword_180420720) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_180420720;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    xmmword_180420720 = 0LL;
    qword_180420730 = 0LL;
  }
  v3 = (_QWORD **)qword_180420710;
  **((_QWORD **)qword_180420710 + 1) = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(qword_180420710);
  v6 = (char *)qword_1804206F0;
  qword_1804206F0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v6);
  }
  return result;
}
