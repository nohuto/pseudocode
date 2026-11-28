/*
 * XREFs of ??R_lambda_1_@?1??WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z@QEBA@XZ @ 0x18007BD64
 * Callers:
 *     ??1?$lambda_call@V_lambda_1_@?1??WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z@@details@wil@@QEAA@XZ @ 0x18007BA38 (--1-$lambda_call@V_lambda_1_@-1--WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18007BA58 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004A78 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

int *__fastcall `Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile'::`2'::_lambda_1_::operator()(int **a1)
{
  int *result; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // r10d
  const wchar_t *v6; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v8; // [rsp+48h] [rbp+10h] BYREF

  result = *a1;
  if ( **a1 < 0 && (unsigned int)dword_1804793B8 > 2 )
  {
    result = (int *)tlgKeywordOn(&dword_1804793B8, 0x20000LL);
    if ( (_BYTE)result )
    {
      v6 = *(const wchar_t **)(v4 + 8);
      v7 = v5;
      if ( *((_QWORD *)v6 + 3) > 7uLL )
        v6 = *(const wchar_t **)v6;
      v8 = v6;
      return (int *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
                      v2,
                      (__int64)&unk_180408C96,
                      v3,
                      v4,
                      &v8,
                      (__int64)&v7);
    }
  }
  return result;
}
