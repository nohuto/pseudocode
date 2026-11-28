/*
 * XREFs of ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1801048E0
 * Callers:
 *     _lambda_5d61a185514c92d1ad1255d4e75f8ab8_::operator() @ 0x180146310 (_lambda_5d61a185514c92d1ad1255d4e75f8ab8_--operator().c)
 * Callees:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180042F40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateSpace::CreateWithSid(void *a1, char *a2, struct StateSpace **a3)
{
  int v5; // ebx
  unsigned __int16 *v6; // rbx
  int v7; // edi
  unsigned __int16 *v9[2]; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0;
  *(_OWORD *)v9 = 0LL;
  v5 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v9);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v5,
      (__int64)"ConvertSidToString %ws",
      a2);
    if ( v9[1] )
      Common::GlobalHeap::Free(v9[1]);
    return (unsigned int)v5;
  }
  else
  {
    v6 = v9[1];
    if ( v9[1] )
    {
      v7 = StateSpace::Create(v9[1], a2, a3);
      if ( v7 >= 0 )
      {
        Common::GlobalHeap::Free(v6);
        return 0LL;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAF,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v7,
        (__int64)"Create %ws userSid %ws",
        a2,
        v6);
    }
    else
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAC,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x80070057LL,
        (__int64)"userSidString.GetChars %ws",
        a2);
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v9);
    return (unsigned int)v7;
  }
}
