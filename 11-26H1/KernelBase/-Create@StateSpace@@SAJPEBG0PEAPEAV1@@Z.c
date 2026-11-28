/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180042F40
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180042518 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1801048E0 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     _lambda_87d0edfd12eef1d5a51b488e21cdc16d_::operator() @ 0x1801469C8 (_lambda_87d0edfd12eef1d5a51b488e21cdc16d_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x180072EF8 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x1800E9C24 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18014589C (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_.c)
 *     _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510 (_lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_--operator().c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, char *a2, struct StateSpace **a3)
{
  __int64 v3; // rax
  int v4; // ebx
  unsigned int v6; // edx
  const struct _tlgProvider_t *v7; // r8
  __int64 v8; // r9
  PVOID P; // [rsp+48h] [rbp+7h] BYREF
  const WCHAR *v10; // [rsp+50h] [rbp+Fh] BYREF
  const WCHAR *v11; // [rsp+58h] [rbp+17h] BYREF
  __int64 v12; // [rsp+60h] [rbp+1Fh] BYREF
  char v13; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  const WCHAR *v15; // [rsp+A8h] [rbp+67h] BYREF
  char *v16; // [rsp+B0h] [rbp+6Fh] BYREF
  struct StateSpace **v17; // [rsp+B8h] [rbp+77h] BYREF
  int v18; // [rsp+C0h] [rbp+7Fh] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  P = 0LL;
  v3 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
         (unsigned int)&v13,
         (unsigned int)&v16,
         (unsigned int)&P,
         (unsigned int)&v15,
         (__int64)&v17);
  v4 = lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator()(v3);
  if ( v4 >= 0 )
    return 0LL;
  v7 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v7 > 2u
    && (*((_QWORD *)v7 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v7 + 3) & 0x200000000000LL) == *((_QWORD *)v7 + 3) )
  {
    v10 = v15;
    v11 = (const WCHAR *)v16;
    v18 = v4;
    v12 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)v7,
      (__int64)&unk_18036B25A,
      (__int64)v7,
      v8,
      (__int64)&v12,
      &v11,
      &v10,
      (__int64)&v18);
  }
  if ( P )
    StateSpace::`scalar deleting destructor'(P, v6);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x134,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v4,
    (int)"Package %ws %ws",
    v16,
    v15);
  return (unsigned int)v4;
}
