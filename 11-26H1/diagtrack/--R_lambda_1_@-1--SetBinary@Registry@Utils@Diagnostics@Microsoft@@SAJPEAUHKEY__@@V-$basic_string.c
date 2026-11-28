/*
 * XREFs of ??R_lambda_1_@?1??SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z@QEBA@XZ @ 0x180161CDC
 * Callers:
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180161960 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$lambda_call@V_lambda_1_@?1??SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z@@details@wil@@QEAA@XZ @ 0x1801EF0A8 (--1-$lambda_call@V_lambda_1_@-1--SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4433@Z @ 0x1800036C8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()()
{
  __int64 v0; // r8
  unsigned int **v1; // r9
  unsigned int *v2; // rcx
  __int16 v3; // ax
  unsigned int *v4; // rcx
  __int16 v5; // ax
  unsigned int *v6; // rcx
  __int16 v7; // ax
  int v8; // [rsp+60h] [rbp+17h] BYREF
  __int64 v9; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh] BYREF
  __int16 v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh] BYREF
  __int16 v14; // [rsp+90h] [rbp+47h]
  int v15; // [rsp+B8h] [rbp+6Fh] BYREF
  unsigned int v16; // [rsp+C0h] [rbp+77h] BYREF
  int v17; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_1804793B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x20000LL) )
    {
      v15 = *v1[4];
      v2 = v1[3];
      v16 = *v2;
      v9 = *((_QWORD *)v2 + 1);
      v3 = *(_WORD *)v2;
      v4 = v1[2];
      v10 = v3;
      v11 = *(_QWORD *)v4;
      v5 = *((_WORD *)v4 + 4);
      v6 = v1[1];
      v12 = 2 * v5;
      v13 = *(_QWORD *)v6;
      v7 = *((_WORD *)v6 + 4);
      v17 = 3;
      v14 = 2 * v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        **v1,
        (__int64)&unk_1804079E7,
        v0,
        (__int64)v1,
        (__int64)&v8,
        (__int64)&v17,
        &v13,
        &v11,
        &v9,
        (__int64)&v16,
        (__int64)&v15);
    }
  }
}
