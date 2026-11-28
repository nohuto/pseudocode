/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180147DBC
 * Callers:
 *     _lambda_cb16bad1d80489b6a7452927edf917a9_::operator() @ 0x180147090 (_lambda_cb16bad1d80489b6a7452927edf917a9_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18007089C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180072558 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18007394C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x180115C68 (-Release@StateLock@@QEAAJXZ.c)
 */

__int64 __fastcall StateLock::Unregister(void *a1, unsigned int a2)
{
  int v3; // ebx
  StateLock *v4; // rdi
  int v5; // eax
  const char *v6; // rax
  __int64 v7; // rdx
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  v3 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  if ( v3 >= 0 )
  {
    v4 = (StateLock *)P;
    v5 = StateLock::Acquire((StateLock *)P, 3, a2);
    v3 = v5;
    if ( v5 != -2147024894 )
    {
      if ( v5 < 0 )
      {
        v6 = "Acquire %u";
        v7 = 91LL;
LABEL_6:
        LODWORD(v9) = a2;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)v7,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
          (const char *)(unsigned int)v3,
          (__int64)v6,
          v9);
LABEL_10:
        StateLock::Close((StateLock *)P);
        return (unsigned int)v3;
      }
      v3 = StateLock::Release(v4);
      if ( v3 < 0 )
      {
        v6 = "Release %u";
        v7 = 92LL;
        goto LABEL_6;
      }
    }
    v3 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x4E,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
    (const char *)(unsigned int)v3,
    (__int64)"Create",
    v9);
  return (unsigned int)v3;
}
