/*
 * XREFs of ?AcquirePumpResourceId@CAudioPumpDspResourceManager@@QEAAJPEAI@Z
 * Callers:
 *     ?RuntimeClassInitialize@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@QEAAJPEBGPEAV2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioPumpDspResourceManager::AcquirePumpResourceId(
        CAudioPumpDspResourceManager *this,
        unsigned int *a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v5; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11[0] = 1LL;
  v5 = (_DWORD *)*((_QWORD *)this + 11);
  v13 = 0LL;
  v11[1] = 0LL;
  v12 = 28;
  if ( *v5 > 5u )
  {
    v10 = 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_1400D05BC,
      a3,
      a4,
      (__int64)&v10);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(**((_QWORD **)this + 13) + 24LL))(
         *((_QWORD *)this + 13),
         v11,
         28LL);
  if ( v7 < 0 )
  {
    v8 = 241LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( LODWORD(v11[0]) != 1 )
  {
    v7 = -2147024809;
    v8 = 242LL;
    goto LABEL_5;
  }
  v7 = HIDWORD(v11[0]);
  if ( v11[0] < 0 )
  {
    v8 = 243LL;
    goto LABEL_5;
  }
  *a2 = HIDWORD(v13);
  return 0LL;
}
