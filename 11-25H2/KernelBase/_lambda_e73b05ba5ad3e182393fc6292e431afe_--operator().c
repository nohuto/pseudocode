/*
 * XREFs of _lambda_e73b05ba5ad3e182393fc6292e431afe_::operator() @ 0x18014336C
 * Callers:
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x180143180 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     CreateStateContainer @ 0x1801188F0 (CreateStateContainer.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18013ED2C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseStateContainer@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180142FBC (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseStateContainer@@YAH0@ZU-$integral_c.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180143A70 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_e73b05ba5ad3e182393fc6292e431afe_::operator()(__int64 a1)
{
  unsigned __int16 *StateContainer; // rax
  int *v3; // rax
  int v4; // r9d
  int v5; // r10d
  _DWORD *v6; // rax
  unsigned int LastErrorMsg; // eax
  unsigned int v8; // eax
  int *v9; // rcx
  int v10; // r9d
  int v11; // r10d
  _DWORD *v12; // rcx
  unsigned int v13; // ebx
  char *v15; // [rsp+20h] [rbp-38h]
  char *v16; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int16 *v18; // [rsp+60h] [rbp+8h] BYREF

  StateContainer = (unsigned __int16 *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  v18 = StateContainer;
  if ( StateContainer )
  {
    v8 = WalkStructuredState::Walk(
           StateContainer,
           *(const struct _FILETIME **)(a1 + 8),
           *(const struct _FILETIME **)(a1 + 16),
           *(const struct _FILETIME **)(a1 + 24));
    if ( !v8 )
    {
      v13 = 0;
      goto LABEL_7;
    }
    v9 = *(int **)(a1 + 16);
    v10 = *v9;
    v11 = v9[1];
    v12 = *(_DWORD **)(a1 + 8);
    LODWORD(v16) = v12[1];
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x68,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v8,
                     (unsigned __int64)"Walk %u:%u %u:%u",
                     v16,
                     *v12,
                     v11,
                     v10);
  }
  else
  {
    v3 = *(int **)(a1 + 16);
    v4 = *v3;
    v5 = v3[1];
    v6 = *(_DWORD **)(a1 + 8);
    LODWORD(v15) = v6[1];
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x65,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "CreateStateContainer %u:%u %u:%u",
                     v15,
                     *v6,
                     v5,
                     v4);
  }
  v13 = LastErrorMsg;
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18);
  return v13;
}
