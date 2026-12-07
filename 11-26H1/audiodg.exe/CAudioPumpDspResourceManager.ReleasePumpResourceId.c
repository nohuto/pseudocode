/*
 * XREFs of ?ReleasePumpResourceId@CAudioPumpDspResourceManager@@QEAAJI@Z
 * Callers:
 *     ??1CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioPumpDspResourceManager::ReleasePumpResourceId(
        CAudioPumpDspResourceManager *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  int v9; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10[0] = 2LL;
  v5 = (_DWORD *)*((_QWORD *)this + 11);
  v10[2] = 28LL;
  v10[1] = 0LL;
  v11 = a2;
  if ( *v5 > 5u )
  {
    v9 = 2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_1400D05F5,
      a3,
      a4,
      (__int64)&v9);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(**((_QWORD **)this + 13) + 24LL))(
         *((_QWORD *)this + 13),
         v10,
         28LL);
  if ( v6 < 0 )
  {
    v7 = 259LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( LODWORD(v10[0]) != 2 )
  {
    v6 = -2147024809;
    v7 = 260LL;
    goto LABEL_5;
  }
  v6 = HIDWORD(v10[0]);
  if ( v10[0] < 0 )
  {
    v7 = 261LL;
    goto LABEL_5;
  }
  return 0LL;
}
