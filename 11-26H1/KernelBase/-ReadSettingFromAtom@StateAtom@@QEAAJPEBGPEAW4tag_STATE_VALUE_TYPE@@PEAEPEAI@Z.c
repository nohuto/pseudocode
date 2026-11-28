/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800565AC
 * Callers:
 *     _lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator() @ 0x180146E14 (_lambda_b062b0b3cd9efb80da40b7a67570ecda_--operator().c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180056210 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180056840 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        const char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  _RTL_SRWLOCK *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int v11; // edi
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // esi
  struct StateAtomSetting *v15; // rdi
  struct StateAtomSetting *v16; // r12
  const char *v17; // rax
  int v18; // ecx
  int v19; // edx
  char *v20; // r15
  unsigned int v21; // esi
  unsigned int v22; // eax
  const char *v23; // rdx
  int v25; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = this + 3;
  RtlAcquireSRWLockShared(this + 3);
  v9 = SettingValidator::ValidateSettingNameInAtom(a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x9C,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v9,
      (int)"ValidateSettingNameInAtom %ws",
      a2);
    RtlReleaseSRWLockShared(v8);
    return v10;
  }
  if ( !a3 )
  {
    v11 = -2147024809;
    v21 = 0;
    v20 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      v25);
    goto LABEL_18;
  }
  v11 = SettingValidator::ValidateSettingNameInAtom(a2);
  v12 = -2147020584;
  if ( v11 < 0 )
  {
    v22 = 198;
    v23 = "ValidateSettingNameInAtom %ws";
  }
  else
  {
    v13 = SettingValidator::ValidateSettingNameInAtom(a2);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v14 = 0;
      v15 = 0LL;
      while ( v14 < HIDWORD(this->Ptr) )
      {
        v16 = (struct StateAtomSetting *)((char *)this[2].Ptr + v14);
        StateAtom::ValidateSettingNode((StateAtom *)this, v16);
        v17 = a2;
        do
        {
          v18 = *(unsigned __int16 *)&v17[(struct StateAtomSetting *)((char *)v16 + 12) - (struct StateAtomSetting *)a2];
          v19 = *(unsigned __int16 *)v17 - v18;
          if ( v19 )
            break;
          v17 += 2;
        }
        while ( v18 );
        if ( !v19 )
        {
          v15 = v16;
          break;
        }
        v14 += (*(_DWORD *)v16 + 7) & 0xFFFFFFF8;
      }
      if ( !v15 )
        goto LABEL_23;
      *(_DWORD *)a3 = *((_DWORD *)v15 + 1);
      v20 = (char *)v15 + 2 * (unsigned int)(*((_DWORD *)v15 + 2) + 1) + 12;
      v21 = *(_DWORD *)v15 - 2 * (*((_DWORD *)v15 + 2) + 7);
      v11 = 0;
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v13,
      (int)"ValidateSettingNameInAtom %ws",
      a2);
    v22 = 202;
    v23 = "FindSetting %ws";
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v22,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v11,
    (int)v23,
    a2);
  if ( v11 == -2147020584 )
  {
LABEL_23:
    RtlReleaseSRWLockShared(v8);
    return v12;
  }
  v21 = 0;
  v20 = 0LL;
LABEL_18:
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      (int)"ReadSetting %ws",
      a2);
    v12 = v11;
    goto LABEL_23;
  }
  if ( a4 && *a5 >= v21 )
  {
    memcpy_0(a4, v20, v21);
    *a5 = v21;
    RtlReleaseSRWLockShared(v8);
    return 0LL;
  }
  else
  {
    *a5 = v21;
    RtlReleaseSRWLockShared(v8);
    return 2147942522LL;
  }
}
