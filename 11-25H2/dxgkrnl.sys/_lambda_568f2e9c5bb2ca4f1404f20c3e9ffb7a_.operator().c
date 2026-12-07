/*
 * XREFs of _lambda_568f2e9c5bb2ca4f1404f20c3e9ffb7a_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_568f2e9c5bb2ca4f1404f20c3e9ffb7a____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@443@Z
 *     _tlgKeywordOn
 */

void lambda_568f2e9c5bb2ca4f1404f20c3e9ffb7a_::operator()()
{
  __int64 v0; // r8
  unsigned int **v1; // r9
  int *v2; // rax
  int v3; // ecx
  int *v4; // rax
  int v5; // ecx
  unsigned int *v6; // rax
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp-10h] BYREF
  int v9; // [rsp+78h] [rbp+10h] BYREF
  int v10; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_14016A5B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_14016A5B8, 512LL) )
    {
      v2 = (int *)v1[2];
      v7 = *((_QWORD *)v1[3] + 9);
      v8 = 2048LL;
      v3 = *v2;
      v4 = (int *)v1[1];
      v9 = v3;
      v5 = *v4;
      v6 = *v1;
      v10 = v5;
      v11 = *v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v11,
        byte_140148E11,
        v0,
        (__int64)v1,
        (__int64)&v8,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v7);
    }
  }
}
