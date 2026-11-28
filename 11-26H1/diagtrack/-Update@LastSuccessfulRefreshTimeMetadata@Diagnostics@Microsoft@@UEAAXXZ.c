/*
 * XREFs of ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A8CF0
 * Callers:
 *     ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8BC4 (--0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update(
        Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *this)
{
  __int64 *v1; // rbx
  HKEY v2; // rcx
  int ValueW; // eax
  bool v4; // sf
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = (__int64 *)((char *)this + 40);
  v2 = (HKEY)*((_QWORD *)this + 3);
  v10 = 8;
  ValueW = RegGetValueW(
             v2,
             0LL,
             Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::k_lastSuccessfulRefreshValueName,
             0x48u,
             0LL,
             v1,
             &v10);
  v4 = ValueW < 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v4 = ValueW < 0;
  }
  if ( v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)ValueW,
      v8);
  if ( (unsigned int)dword_1804793B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 1026LL) )
    {
      v11 = *v1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v5,
        byte_1804122C5,
        v6,
        v7,
        (__int64)&v11);
    }
  }
}
