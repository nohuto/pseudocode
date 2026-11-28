/*
 * XREFs of ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800564E0
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800FC4A4 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180103FDC (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180056210 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180056840 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::FindSetting(StateAtom *this, const char *a2, struct StateAtomSetting **a3)
{
  int v6; // ebx
  unsigned int v7; // ebx
  struct StateAtomSetting *v8; // rdi
  const char *v9; // rax
  int v10; // ecx
  int v11; // edx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      (int)"ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v6;
  }
  else
  {
    v7 = 0;
    *a3 = 0LL;
    while ( v7 < *((_DWORD *)this + 1) )
    {
      v8 = (struct StateAtomSetting *)(v7 + *((_QWORD *)this + 2));
      StateAtom::ValidateSettingNode(this, v8);
      v9 = a2;
      do
      {
        v10 = *(unsigned __int16 *)&v9[(struct StateAtomSetting *)((char *)v8 + 12) - (struct StateAtomSetting *)a2];
        v11 = *(unsigned __int16 *)v9 - v10;
        if ( v11 )
          break;
        v9 += 2;
      }
      while ( v10 );
      if ( !v11 )
      {
        *a3 = v8;
        return 0LL;
      }
      v7 += (*(_DWORD *)v8 + 7) & 0xFFFFFFF8;
    }
    return 0LL;
  }
}
