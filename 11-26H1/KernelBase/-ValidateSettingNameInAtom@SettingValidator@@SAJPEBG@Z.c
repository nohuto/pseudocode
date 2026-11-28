/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180056210
 * Callers:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180056364 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800564E0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800565AC (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800FC4A4 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180103FDC (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingNameInAtom(const char *a1)
{
  const char *v2; // rax
  __int64 v3; // rcx
  unsigned __int64 i; // rax
  int v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 )
  {
    if ( *(_WORD *)a1 )
    {
      v2 = a1;
      v3 = 0x7FFFFFFFLL;
      while ( *(_WORD *)v2 )
      {
        v2 += 2;
        if ( !--v3 )
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0xDA,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                   (const char *)0xC000000DLL,
                   (int)"RtlStringCchLengthW %ws",
                   a1);
      }
      if ( (unsigned __int64)(0x7FFFFFFF - v3) > 0xFF )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xDE,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
          (const char *)0x80073DC9LL,
          (int)"Name %ws len %u",
          a1,
          0x7FFFFFFF - v3);
        return 2147958217LL;
      }
      else
      {
        for ( i = 0LL; ; ++i )
        {
          if ( i >= 0x7FFFFFFF - v3 )
            return 0LL;
          if ( *(_WORD *)&a1[2 * i] == 92 )
            break;
        }
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xE3,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
          (const char *)0x800700A1LL,
          (int)"Name %ws i %u",
          a1,
          i);
        return 2147942561LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD7,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)0x800700A1LL,
        v6);
      return 2147942561LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}
