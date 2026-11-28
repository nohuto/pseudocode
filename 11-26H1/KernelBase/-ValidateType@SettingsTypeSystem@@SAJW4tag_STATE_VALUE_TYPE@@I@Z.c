/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180056AB0
 * Callers:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180056840 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18006EE14 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800FC4A4 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     _lambda_77bd485fc79900291150c2bd45a8d27c_::operator() @ 0x180146638 (_lambda_77bd485fc79900291150c2bd45a8d27c_--operator().c)
 *     _lambda_7fefb8fffe26604a62b93522a67951a7_::operator() @ 0x180146770 (_lambda_7fefb8fffe26604a62b93522a67951a7_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2)
{
  char v5; // dl
  unsigned int v6; // ecx
  __int64 v7; // rdx
  char *v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned int)(a1 - 1) > 0x25 )
  {
    LODWORD(v8) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x8007065ELL,
      (int)"IsValueTypeInRange %u size %u",
      v8,
      a2);
    return 2147944030LL;
  }
  v5 = 0;
  if ( a1 == 20 )
  {
LABEL_4:
    v6 = 1;
LABEL_5:
    if ( !a2 )
      goto LABEL_8;
    if ( v5 )
    {
      if ( a2 != v6 )
      {
LABEL_8:
        v7 = 288LL;
LABEL_9:
        LODWORD(v8) = a1;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)v7,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
          (const char *)0x800705B6LL,
          (int)"Type %u size %u",
          v8,
          a2);
        return 2147943862LL;
      }
      return 0LL;
    }
    if ( a2 % v6 )
      goto LABEL_8;
    if ( a2 <= 0x2000 )
      return 0LL;
    LODWORD(v8) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x124,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x80073DC8LL,
      (int)"Type %u size %u",
      v8,
      a2);
    return 2147958216LL;
  }
  else
  {
    if ( a1 != 31 )
    {
      switch ( a1 )
      {
        case 1:
        case 11:
          v5 = 1;
          goto LABEL_4;
        case 2:
        case 3:
        case 10:
          v5 = 1;
          goto LABEL_26;
        case 4:
        case 5:
        case 8:
          v5 = 1;
          goto LABEL_28;
        case 6:
        case 7:
        case 9:
        case 14:
        case 15:
        case 17:
        case 18:
          v5 = 1;
          goto LABEL_30;
        case 12:
          break;
        case 13:
          if ( a2 <= 0x10000 )
            return 0LL;
          LODWORD(v8) = a1;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x10F,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
            (const char *)0x80073DC7LL,
            (int)"Type %u size %u",
            v8,
            a2);
          return 2147958215LL;
        case 16:
        case 19:
          v5 = 1;
          goto LABEL_32;
        case 21:
        case 22:
        case 29:
LABEL_26:
          v6 = 2;
          goto LABEL_5;
        case 23:
        case 24:
        case 27:
LABEL_28:
          v6 = 4;
          goto LABEL_5;
        case 25:
        case 26:
        case 28:
        case 33:
        case 34:
        case 36:
        case 37:
LABEL_30:
          v6 = 8;
          goto LABEL_5;
        case 30:
          goto LABEL_4;
        case 32:
          LODWORD(v8) = a1;
          return wil::details::in1diag3::Return_Win32Msg(
                   retaddr,
                   (void *)0x113,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                   (const char *)0x65E,
                   (unsigned int)"Type %u size %u",
                   v8,
                   a2);
        case 35:
        case 38:
LABEL_32:
          v6 = 16;
          goto LABEL_5;
        default:
          LODWORD(v8) = a1;
          return wil::details::in1diag3::Return_Win32Msg(
                   retaddr,
                   (void *)0x117,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                   (const char *)0x54F,
                   (unsigned int)"Type %u size %u",
                   v8,
                   a2);
      }
    }
    if ( !a2 || (a2 & 1) != 0 )
    {
      v7 = 261LL;
      goto LABEL_9;
    }
    if ( a2 <= 0x2000 )
      return 0LL;
    LODWORD(v8) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x108,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x80073DC8LL,
      (int)"Type %u size %u",
      v8,
      a2);
    return 2147958216LL;
  }
}
