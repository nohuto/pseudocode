/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180056364
 * Callers:
 *     _lambda_332b170e7b711aed1589a7d8abc083b3_::operator() @ 0x180145E90 (_lambda_332b170e7b711aed1589a7d8abc083b3_--operator().c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180056210 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180056840 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(_RTL_SRWLOCK *this, const char *a2, enum tag_STATE_VALUE_TYPE *a3)
{
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // ebp
  struct StateAtomSetting *v9; // rsi
  struct StateAtomSetting *v10; // r15
  const char *v11; // rax
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x17B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      (int)"ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v6;
  }
  else
  {
    RtlAcquireSRWLockShared(this + 3);
    v7 = SettingValidator::ValidateSettingNameInAtom(a2);
    if ( (v7 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x196,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)v7,
        (int)"ValidateSettingNameInAtom %ws",
        a2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x181,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)v7,
        (int)"FindSetting %ws",
        a2);
      RtlReleaseSRWLockShared(this + 3);
      return v7;
    }
    else
    {
      v8 = 0;
      v9 = 0LL;
      while ( v8 < HIDWORD(this->Ptr) )
      {
        v10 = (struct StateAtomSetting *)((char *)this[2].Ptr + v8);
        StateAtom::ValidateSettingNode((StateAtom *)this, v10);
        v11 = a2;
        do
        {
          v12 = *(unsigned __int16 *)&v11[(struct StateAtomSetting *)((char *)v10 + 12) - (struct StateAtomSetting *)a2];
          v13 = *(unsigned __int16 *)v11 - v12;
          if ( v13 )
            break;
          v11 += 2;
        }
        while ( v12 );
        if ( !v13 )
        {
          v9 = v10;
          break;
        }
        v8 += (*(_DWORD *)v10 + 7) & 0xFFFFFFF8;
      }
      if ( v9 )
      {
        v14 = 0;
        *(_DWORD *)a3 = *((_DWORD *)v9 + 1);
      }
      else
      {
        v14 = -2147020584;
      }
      RtlReleaseSRWLockShared(this + 3);
      return v14;
    }
  }
}
