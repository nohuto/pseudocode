/*
 * XREFs of ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x1800AD9F0
 * Callers:
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x1800AD45C (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800AD538 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800AD6C0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800AD79C (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800ADC50 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v8; // rdx
  int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((_QWORD *)this + 2) + *((unsigned int *)this + 1);
  if ( v3 - (unsigned __int64)a2 < 0xE )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x20A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070009LL,
      (int)"Name %ws",
      (const char *)a2 + 12);
    return 2147942409LL;
  }
  else
  {
    v4 = *(unsigned int *)a2;
    v5 = (char *)a2 + v4;
    v6 = *((unsigned int *)a2 + 2);
    if ( (unsigned __int64)v5 > v3 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x210,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x80070009LL,
        (int)"Name %ws",
        (const char *)a2 + 12);
      return 2147942409LL;
    }
    else if ( (char *)a2 + 2 * v6 + 12 > v5 - 2 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x214,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x80070009LL,
        (int)"Name %ws",
        (const char *)a2 + 12);
      return 2147942409LL;
    }
    else if ( (unsigned int)(v6 - 1) <= 0xFE )
    {
      if ( *((_WORD *)a2 + v6 + 6) )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x21D,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070009LL,
          (int)"Name %ws len %u",
          (const char *)a2 + 12,
          v6);
        return 2147942409LL;
      }
      else
      {
        v8 = (unsigned int)(v4 - 2 * v6 - 14);
        if ( (unsigned int)v8 > 0x2000 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x222,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x80070009LL,
            (int)"Name %ws bufLen %u",
            (const char *)a2 + 12,
            v8);
          return 2147942409LL;
        }
        else
        {
          v9 = SettingsTypeSystem::ValidateType(*((unsigned int *)a2 + 1), v8);
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x227,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
              (const char *)(unsigned int)v9,
              (int)"ValidateType %ws type %u bufLen %u",
              (const char *)a2 + 12,
              *((_DWORD *)a2 + 1),
              *(_DWORD *)a2 - 2 * *((_DWORD *)a2 + 2) - 14);
            return (unsigned int)v9;
          }
          else
          {
            return 0LL;
          }
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x219,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x80070009LL,
        (int)"Name %ws len %u",
        (const char *)a2 + 12,
        v6);
      return 2147942409LL;
    }
  }
}
