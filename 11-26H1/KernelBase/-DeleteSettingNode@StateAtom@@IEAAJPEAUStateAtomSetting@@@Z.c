/*
 * XREFs of ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1801040DC
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800FC4A4 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180103FDC (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

__int64 __fastcall StateAtom::DeleteSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(_DWORD *)a2 + 7) & 0xFFFFFFF8;
  v4 = *((_QWORD *)this + 2) + *((unsigned int *)this + 1) - v3 - (_QWORD)a2;
  if ( v4 <= 0xFFFFFFFF )
  {
    memmove_0(a2, (char *)a2 + v3, (unsigned int)v4);
    *((_DWORD *)this + 1) -= v3;
    return 0LL;
  }
  else
  {
    LODWORD(v6) = (*(_DWORD *)a2 + 7) & 0xFFFFFFF8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x155,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070216LL,
      (__int64)"SizeTToUInt32 %u",
      v6);
    return 2147942934LL;
  }
}
