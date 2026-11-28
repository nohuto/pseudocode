/*
 * XREFs of ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KQEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801497C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180149264 (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StateChangeNotification::WnfCallBack(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        const void *a5,
        ULONG a6)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != a4[2] && a2 || a3 || a6 )
  {
    wil::details::in1diag3::Log_NtStatus(
      retaddr,
      (void *)0x141,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0xC000003ELL);
    return 3221225534LL;
  }
  else
  {
    ((void (__fastcall *)(_QWORD))*a4)(a4[1]);
    return 0LL;
  }
}
