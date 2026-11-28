/*
 * XREFs of _lambda_e73b05ba5ad3e182393fc6292e431afe_::operator() @ 0x18014BC6C
 * Callers:
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x18014B934 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     CreateStateContainer @ 0x18011C720 (CreateStateContainer.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18012A6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseStateContainer@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18014B8CC (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseStateContainer@@YAH0@ZU-$integral_c.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014C250 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_e73b05ba5ad3e182393fc6292e431afe_::operator()(__int64 a1)
{
  unsigned __int16 *StateContainer; // rax
  _DWORD *v3; // r8
  unsigned int LastErrorMsg; // eax
  unsigned int v5; // eax
  _DWORD *v6; // r8
  unsigned int v7; // ebx
  char *v9; // [rsp+20h] [rbp-38h]
  char *v10; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int16 *v12; // [rsp+60h] [rbp+8h] BYREF

  StateContainer = (unsigned __int16 *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  v12 = StateContainer;
  if ( StateContainer )
  {
    v5 = WalkStructuredState::Walk(
           StateContainer,
           *(const struct _FILETIME **)(a1 + 8),
           *(const struct _FILETIME **)(a1 + 16),
           *(const struct _FILETIME **)(a1 + 24));
    if ( !v5 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v6 = *(_DWORD **)(a1 + 8);
    LODWORD(v10) = v6[1];
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x68,
                     (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v5,
                     (__int64)"Walk %u:%u %u:%u",
                     v10,
                     *v6,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
  }
  else
  {
    v3 = *(_DWORD **)(a1 + 8);
    LODWORD(v9) = v3[1];
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x65,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "CreateStateContainer %u:%u %u:%u",
                     v9,
                     *v3,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
  }
  v7 = LastErrorMsg;
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
  return v7;
}
