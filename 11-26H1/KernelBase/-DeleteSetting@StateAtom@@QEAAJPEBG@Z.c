/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180103FDC
 * Callers:
 *     _lambda_85bc1a51b4846edbf6c6dc9859de70a3_::operator() @ 0x180146930 (_lambda_85bc1a51b4846edbf6c6dc9859de70a3_--operator().c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180056210 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800564E0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1801040DC (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 */

__int64 __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, char *a2)
{
  int Setting; // ebx
  const char *v6; // rax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct StateAtomSetting *v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0LL;
  Setting = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x13C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (__int64)"ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)Setting;
  }
  RtlAcquireSRWLockExclusive(this + 3);
  Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v9);
  if ( Setting < 0 )
  {
    v6 = "FindSetting %ws";
    v7 = 320LL;
LABEL_9:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (__int64)v6,
      a2);
    goto LABEL_6;
  }
  if ( !v9 )
  {
    Setting = -2147020584;
    goto LABEL_6;
  }
  Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v9);
  if ( Setting < 0 )
  {
    v6 = "DeleteSettingNode %ws";
    v7 = 323LL;
    goto LABEL_9;
  }
  Setting = 0;
LABEL_6:
  RtlReleaseSRWLockExclusive(this + 3);
  return (unsigned int)Setting;
}
