/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800ADFB0
 * Callers:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800AD538 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800AD6C0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800AD79C (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800AE1B4 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1801005F4 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingNameInAtom(char *a1)
{
  char *v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 )
  {
    if ( *(_WORD *)a1 )
    {
      v2 = a1;
      v3 = 0x7FFFFFFFLL;
      do
      {
        if ( !*(_WORD *)v2 )
          break;
        v2 += 2;
        --v3;
      }
      while ( v3 );
      v4 = 0LL;
      if ( v3 )
      {
        if ( (unsigned __int64)(0x7FFFFFFF - v3) > 0xFF )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xDE,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)0x80073DC9LL,
            (unsigned __int64)"Name %ws len %u",
            a1,
            0x7FFFFFFF - v3);
          return 2147958217LL;
        }
        else
        {
          while ( 1 )
          {
            if ( v4 >= 0x7FFFFFFF - v3 )
              return 0LL;
            if ( *(_WORD *)&a1[2 * v4] == 92 )
              break;
            ++v4;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xE3,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)0x800700A1LL,
            (unsigned __int64)"Name %ws i %u",
            a1,
            v4);
          return 2147942561LL;
        }
      }
      else
      {
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0xDA,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                 (const char *)0xC000000DLL,
                 (unsigned __int64)"RtlStringCchLengthW %ws",
                 a1);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD7,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)0x800700A1LL);
      return 2147942561LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
