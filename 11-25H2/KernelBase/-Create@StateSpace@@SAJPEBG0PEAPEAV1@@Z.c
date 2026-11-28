/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180084A40
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800843A4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180085AD0 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     _lambda_87d0edfd12eef1d5a51b488e21cdc16d_::operator() @ 0x18013D8E4 (_lambda_87d0edfd12eef1d5a51b488e21cdc16d_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002124 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF328 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x1800E6F18 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18013C798 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_.c)
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x180141A14 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, char *a2, struct StateSpace **a3)
{
  __int64 v3; // rax
  int v4; // ebx
  const struct _tlgProvider_t *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  __int64 v9; // r9
  PVOID P; // [rsp+48h] [rbp+7h] BYREF
  const WCHAR *v11; // [rsp+50h] [rbp+Fh] BYREF
  const WCHAR *v12; // [rsp+58h] [rbp+17h] BYREF
  __int64 v13; // [rsp+60h] [rbp+1Fh] BYREF
  char v14; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  const WCHAR *v16; // [rsp+A8h] [rbp+67h] BYREF
  char *v17; // [rsp+B0h] [rbp+6Fh] BYREF
  struct StateSpace **v18; // [rsp+B8h] [rbp+77h] BYREF
  int v19; // [rsp+C0h] [rbp+7Fh] BYREF

  v18 = a3;
  v17 = a2;
  v16 = a1;
  P = 0LL;
  v3 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
         (unsigned int)&v14,
         (unsigned int)&v17,
         (unsigned int)&P,
         (unsigned int)&v16,
         (__int64)&v18);
  v4 = lambda_fa0e14e32fcee8091200e5dec73485df_::operator()(v3);
  if ( v4 >= 0 )
    return 0LL;
  v6 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v6 > 2u && (unsigned __int8)tlgKeywordOn(v6, 0x200000000000LL) )
  {
    v12 = (const WCHAR *)v17;
    v11 = v16;
    v19 = v4;
    v13 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v9,
      (__int64)&unk_180369735,
      v8,
      v9,
      (__int64)&v13,
      &v12,
      &v11,
      (__int64)&v19);
  }
  if ( P )
    StateSpace::`scalar deleting destructor'(P, v7);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x134,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v4,
    (int)"Package %ws %ws",
    v17,
    v16);
  return (unsigned int)v4;
}
