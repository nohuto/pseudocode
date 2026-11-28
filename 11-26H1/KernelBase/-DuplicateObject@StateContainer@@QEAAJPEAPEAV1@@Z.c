/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x1800E80F8
 * Callers:
 *     _lambda_2772e6d0e5497c1133280029e5036ae7_::operator() @ 0x180145D50 (_lambda_2772e6d0e5497c1133280029e5036ae7_--operator().c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??2StateContainer@@SAPEAX_K@Z @ 0x1800E8258 (--2StateContainer@@SAPEAX_K@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800E8280 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18012A6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(StateContainer *this, struct StateContainer **a2)
{
  struct StateContainer *v4; // rax
  struct StateContainer *v5; // rdi
  HANDLE StandardError; // rdx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  unsigned int LastErrorMsg; // ebx
  unsigned int v11; // edx
  const char *DesiredAccess; // [rsp+20h] [rbp-28h]
  const char *HandleAttributes; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (struct StateContainer *)StateContainer::operator new((unsigned __int64)this);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_DWORD *)v4 + 2) = 0;
    *((_BYTE *)v4 + 12) = 0;
    StandardError = *(HANDLE *)this;
    if ( (unsigned int)*(_QWORD *)this == -12 )
    {
      StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
    }
    else if ( (_DWORD)StandardError == -11 )
    {
      StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
    }
    else if ( (_DWORD)StandardError == -10 )
    {
      StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
    }
    v7 = NtDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           StandardError,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PHANDLE)v4,
           0xF003Fu,
           0,
           2u);
    if ( v7 < 0 )
    {
      BaseSetLastNTError(v7);
      v8 = 0;
    }
    else
    {
      v8 = 1;
    }
    if ( v8 )
    {
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 2);
      result = 0LL;
      *a2 = v5;
      return result;
    }
    LODWORD(DesiredAccess) = *((_DWORD *)this + 2);
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x96,
                     (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
                     "DuplicateHandle %u",
                     DesiredAccess);
    StateContainer::`scalar deleting destructor'(v5, v11);
  }
  else
  {
    LastErrorMsg = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (__int64)"new",
      HandleAttributes);
  }
  return LastErrorMsg;
}
