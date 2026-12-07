/*
 * XREFs of ?CompareAECProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 * Callers:
 *     ?CompareProcessingModeParameters@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 *     ?UpdatePMPOnStreamGroup@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsLooseMatch@@YA_NQEAG0@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall CSharedStreamGroupProxy::CompareAECProcessingModeParameters(
        CSharedStreamGroupProxy *this,
        const struct CProcessingModeParameters *a2,
        enum PMP_MATCH_TYPE *a3)
{
  unsigned __int16 *v3; // r14
  int v4; // ebx
  unsigned __int16 *v5; // rdi
  char v9; // al
  char v10; // r12
  char v11; // r13
  struct AudioSrvTelemetryProvider *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  const WCHAR *v16; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-10h] BYREF
  char v18; // [rsp+B0h] [rbp+48h] BYREF
  char v19; // [rsp+B8h] [rbp+50h] BYREF
  int v20; // [rsp+C0h] [rbp+58h] BYREF
  const WCHAR *v21; // [rsp+C8h] [rbp+60h] BYREF

  v3 = (unsigned __int16 *)*((_QWORD *)this + 37);
  v4 = 1;
  v5 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  *(_DWORD *)a3 = 1;
  if ( !v3 )
  {
    if ( !v5 )
    {
      goto LABEL_6;
    }
    goto LABEL_3;
  }
  if ( !v5 || (unsigned int)_o__wcsicmp((__int64)v3, (__int64)v5) )
  {
LABEL_3:
    v9 = 0;
    goto LABEL_4;
  }
  v9 = 1;
LABEL_4:
  v4 = *(_DWORD *)a3;
  if ( !v9 )
  {
    v4 = 2 * (unsigned __int8)IsLooseMatch(v3, v5);
    *(_DWORD *)a3 = v4;
  }
LABEL_6:
  v10 = *((_BYTE *)this + 304);
  v11 = *((_BYTE *)a2 + 32);
  if ( v4 && v10 != v11 )
  {
    *(_DWORD *)a3 = 0;
  }
  v12 = AudioSrvTelemetryProvider::Instance();
  if ( **((_DWORD **)v12 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v12 + 1), 512LL) )
  {
    v20 = *(_DWORD *)a3;
    v18 = v11;
    v19 = v10;
    v21 = v5;
    v16 = v3;
    v17 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v13,
      byte_1801A6EF0,
      v13,
      v14,
      (__int64)&v17,
      &v16,
      &v21,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v20);
  }
  return 0LL;
}
