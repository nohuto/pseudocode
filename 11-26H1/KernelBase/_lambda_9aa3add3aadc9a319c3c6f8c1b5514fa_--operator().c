/*
 * XREFs of _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator() @ 0x18014C834
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800F61DC (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E52E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??2StateContainer@@SAPEAX_K@Z @ 0x1800E8258 (--2StateContainer@@SAPEAX_K@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800E8280 (--_GStateContainer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator()(__int64 a1)
{
  HKEY *v2; // rax
  HKEY *v3; // rbx
  unsigned int v4; // ebp
  int ContainerKey; // esi
  __int64 result; // rax
  const char *v7; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (HKEY *)StateContainer::operator new();
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    *((_DWORD *)v2 + 2) = 0;
    *((_BYTE *)v2 + 12) = 0;
    v4 = -2147020584;
    ContainerKey = StateContainer::CreateContainerKey(
                     (__int64)v2,
                     **(HKEY **)a1,
                     **(const char ***)(a1 + 8),
                     *(_DWORD *)(*(_QWORD *)a1 + 8LL),
                     **(_DWORD **)(a1 + 16));
    if ( ContainerKey == -2147020584 )
    {
      if ( **(_DWORD **)(a1 + 16) == 2 )
        goto LABEL_7;
      goto LABEL_6;
    }
    if ( ContainerKey < 0 )
    {
LABEL_6:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x79,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)ContainerKey,
        (__int64)"CreateContainerKey",
        v7);
      v4 = ContainerKey;
LABEL_7:
      StateContainer::`scalar deleting destructor'(v3);
      return v4;
    }
    result = 0LL;
    ***(_QWORD ***)(a1 + 24) = v3;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (__int64)"new",
      v7);
    return 2147942414LL;
  }
  return result;
}
