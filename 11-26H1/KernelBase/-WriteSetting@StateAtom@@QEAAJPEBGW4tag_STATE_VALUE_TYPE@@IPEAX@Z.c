/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800FC4A4
 * Callers:
 *     _lambda_77bd485fc79900291150c2bd45a8d27c_::operator() @ 0x180146638 (_lambda_77bd485fc79900291150c2bd45a8d27c_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180056210 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800564E0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180056AB0 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x1800FC7C4 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z @ 0x1800FC8E4 (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1801040DC (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::WriteSetting(__int64 a1, const char *a2, unsigned int a3, unsigned int a4, void *Src)
{
  size_t v6; // rbx
  int v9; // r12d
  int Setting; // esi
  unsigned __int64 v11; // r14
  struct StateAtomSetting *v13; // rdx
  int v14; // eax
  unsigned int v15; // esi
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  const char *v20; // rax
  int v21; // [rsp+30h] [rbp-78h]
  int v22; // [rsp+30h] [rbp-78h]
  struct StateAtomSetting *v23[11]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = a4;
  v9 = 0;
  Setting = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (__int64)"ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)Setting;
  }
  if ( (unsigned int)v6 > 0x2000 )
  {
    v21 = v6;
    v17 = -2147009080;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC8LL,
      (__int64)"Name %ws len %u",
      a2,
      v21);
  }
  else
  {
    if ( (int)SettingsTypeSystem::ValidateType(a3, v6) >= 0 )
    {
      SettingsTypeSystem::ValidateType(a3, v6);
      v23[0] = 0LL;
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&a2[2 * v11] );
      if ( v11 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF4,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xF4,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL,
          (__int64)"SizeTToUInt32 %ws len %u type %u",
          a2,
          v6,
          a3);
        return 2147942934LL;
      }
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      Setting = StateAtom::FindSetting((StateAtom *)a1, a2, v23);
      if ( Setting < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xFC,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)Setting,
          (__int64)"FindSetting %ws %u %u",
          a2,
          v6,
          a3);
        goto LABEL_13;
      }
      v13 = v23[0];
      v14 = v6 + 2 * v11;
      v15 = (v14 + 21) & 0xFFFFFFF8;
      if ( !v23[0] )
      {
        v9 = StateAtom::ReserveBuffer((StateAtom *)a1, v15);
        if ( v9 >= 0 )
          goto LABEL_11;
        v19 = 279LL;
        goto LABEL_27;
      }
      if ( v14 + 14 == *(_DWORD *)v23[0] )
      {
        v16 = *((_DWORD *)v23[0] + 2);
        *((_DWORD *)v23[0] + 1) = a3;
        memcpy_0((char *)v13 + 2 * (unsigned int)(v16 + 1) + 12, Src, v6);
LABEL_17:
        Setting = v9;
LABEL_13:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
        return (unsigned int)Setting;
      }
      v18 = (*(_DWORD *)v23[0] + 7) & 0xFFFFFFF8;
      if ( v15 > *(_DWORD *)a1 + v18 - *(_DWORD *)(a1 + 4) )
      {
        v9 = StateAtom::ReserveBuffer((StateAtom *)a1, v15 - v18);
        if ( v9 < 0 )
        {
          v19 = 267LL;
LABEL_27:
          v20 = "ReserveBuffer %ws len %u type %u size %u";
LABEL_29:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)v19,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)v9,
            (__int64)v20,
            a2,
            v6,
            a3,
            v15);
          goto LABEL_17;
        }
        v9 = StateAtom::FindSetting((StateAtom *)a1, a2, v23);
        if ( v9 < 0 )
        {
          v20 = "FindSetting %ws len %u type %u size %u";
          v19 = 270LL;
          goto LABEL_29;
        }
        v13 = v23[0];
      }
      v9 = StateAtom::DeleteSettingNode((StateAtom *)a1, v13);
      if ( v9 >= 0 )
      {
LABEL_11:
        Setting = StateAtom::AppendSetting(a1, (unsigned int)v11, a2, a3, v6, Src);
        if ( Setting < 0 )
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x11B,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)Setting,
            (__int64)"AppendSetting %ws len %u type %u nameLen %u",
            a2,
            v6,
            a3,
            v11);
        else
          Setting = 0;
        goto LABEL_13;
      }
      v20 = "DeleteSettingNode %ws len %u type %u size %u";
      v19 = 274LL;
      goto LABEL_29;
    }
    v22 = v6;
    v17 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      (__int64)"ValidateType %ws len %u type %u",
      a2,
      v22,
      a3);
  }
  return v17;
}
