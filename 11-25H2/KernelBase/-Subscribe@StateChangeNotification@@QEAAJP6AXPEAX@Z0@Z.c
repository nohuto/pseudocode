/*
 * XREFs of ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x180107848
 * Callers:
 *     _lambda_dbced4c15dafe7052edd556e69d9a153_::operator() @ 0x18013E2AC (_lambda_dbced4c15dafe7052edd556e69d9a153_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z @ 0x180107904 (-ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Subscribe(
        struct _WNF_STATE_NAME *this,
        void (*a2)(void *),
        struct _WNF_STATE_NAME a3)
{
  PVOID *v4; // rcx
  WNF_STATE_NAME v5; // rdx
  NTSTATUS v6; // eax
  int v7; // edi
  char *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (PVOID *)&this[3];
  if ( *v4 )
    return 2147942583LL;
  *this = (struct _WNF_STATE_NAME)a2;
  v5 = this[2];
  this[1] = a3;
  v6 = RtlSubscribeWnfStateChangeNotification(v4, v5, 0, StateChangeNotification::WnfCallBack, this, 0LL, 0, 1u);
  v7 = StateChangeNotification::ReportWNFSubscribeErrorIfNeeded(v6, this + 2);
  if ( v7 >= 0 )
    return 0LL;
  LODWORD(v10) = this[2].Data[1];
  LODWORD(v9) = this[2].Data[0];
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x109,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)v7,
    (unsigned __int64)"RtlSubscribeWnfStateChangeNotification %lu:%lu",
    v9,
    v10);
  return (unsigned int)v7;
}
