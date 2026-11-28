/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180042518
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18011DCEC (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     _lambda_e5592f42e9dcd1e984d87ec8360f1d41_::operator() @ 0x1801476A8 (_lambda_e5592f42e9dcd1e984d87ec8360f1d41_--operator().c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004202C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180042F40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800433F0 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateSpace::Create(void *a1, const char *a2, struct StateSpace **a3)
{
  int UserSidFromToken; // ebx
  NTSTATUS v6; // eax
  unsigned __int16 *v7; // rbx
  int v8; // esi
  int v10; // [rsp+20h] [rbp-58h]
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v12[2]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  PSID Sid; // [rsp+A0h] [rbp+28h] BYREF

  Sid = 0LL;
  UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &Sid);
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      (int)"GetUserSidFromToken %ws",
      a2);
    goto LABEL_10;
  }
  *(_OWORD *)v12 = 0LL;
  v13 = 0;
  if ( Sid )
  {
    UnicodeString = 0LL;
    v6 = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
    if ( v6 < 0 )
    {
      UserSidFromToken = wil::details::in1diag3::Return_NtStatus(
                           retaddr,
                           (void *)0x1E,
                           (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                           (const char *)(unsigned int)v6,
                           v10);
    }
    else
    {
      UserSidFromToken = Common::StringBuffer::SetValue(
                           (Common::StringBuffer *)v12,
                           UnicodeString.Buffer,
                           UnicodeString.Length >> 1);
      RtlFreeUnicodeString(&UnicodeString);
    }
    if ( UserSidFromToken >= 0 )
    {
      v7 = v12[1];
      v8 = StateSpace::Create(v12[1], (const unsigned __int16 *)a2, a3);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x94,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v8,
          (int)"Create %ws userSid %ws",
          a2,
          v7);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v12);
        UserSidFromToken = v8;
      }
      else
      {
        if ( v7 )
          Common::GlobalHeap::Free(v7);
        UserSidFromToken = 0;
      }
      goto LABEL_10;
    }
  }
  else
  {
    UserSidFromToken = -2147024809;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x91,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)UserSidFromToken,
    (int)"ConvertSidToString %ws",
    a2);
  if ( v12[1] )
    Common::GlobalHeap::Free(v12[1]);
LABEL_10:
  Common::GlobalHeap::Free(Sid);
  return (unsigned int)UserSidFromToken;
}
