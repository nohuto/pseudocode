/*
 * XREFs of ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180056840
 * Callers:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180056364 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800564E0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800565AC (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18006AB30 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180056AB0 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned int v7; // edx
  int v8; // edi
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+30h] [rbp-18h]
  unsigned int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((unsigned int *)this + 1) + *((_QWORD *)this + 2);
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
    if ( (unsigned __int64)a2 + v4 > v3 )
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
    else
    {
      v5 = *((unsigned int *)a2 + 2);
      if ( (char *)a2 + 2 * v5 + 12 > (char *)a2 + v4 - 2 )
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
      else if ( (unsigned int)(v5 - 1) <= 0xFE )
      {
        if ( *((_WORD *)a2 + v5 + 6) )
        {
          v11 = v5;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x21D,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x80070009LL,
            (int)"Name %ws len %u",
            (const char *)a2 + 12,
            v11);
          return 2147942409LL;
        }
        else
        {
          v7 = v4 - 2 * v5 - 14;
          if ( v7 > 0x2000 )
          {
            v12 = v7;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x222,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
              (const char *)0x80070009LL,
              (int)"Name %ws bufLen %u",
              (const char *)a2 + 12,
              v12);
            return 2147942409LL;
          }
          else
          {
            v8 = SettingsTypeSystem::ValidateType(*((unsigned int *)a2 + 1));
            if ( v8 < 0 )
            {
              v13 = *(_DWORD *)a2 - 2 * *((_DWORD *)a2 + 2) - 14;
              v10 = *((_DWORD *)a2 + 1);
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x227,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
                (const char *)(unsigned int)v8,
                (int)"ValidateType %ws type %u bufLen %u",
                (const char *)a2 + 12,
                v10,
                v13);
              return (unsigned int)v8;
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
        v9 = v5;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x219,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070009LL,
          (int)"Name %ws len %u",
          (const char *)a2 + 12,
          v9);
        return 2147942409LL;
      }
    }
  }
}
