/*
 * XREFs of _lambda_00f17e8f9cdc6e60e0c1a7e4e1826712_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_00f17e8f9cdc6e60e0c1a7e4e1826712__void___cdecl(void)_::operator()
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_00f17e8f9cdc6e60e0c1a7e4e1826712_::operator()(RTL_SRWLOCK **a1)
{
  char *v2; // rsi
  RTL_SRWLOCK *i; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v9, *a1 + 66);
  v2 = 0LL;
  for ( i = *a1; v2 < (*a1)[68].Ptr; i = *a1 )
  {
    v8 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)i[67].Ptr + (_QWORD)v2);
    v5 = **v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v6 = v5(v4, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0, &v8);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        43LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    ++v2;
  }
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v9);
}
