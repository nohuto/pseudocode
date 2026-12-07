/*
 * XREFs of ?UpdatePMPOnStreamGroup@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VCSharedStreamGroupProxy@@@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAA@PEAVCSharedStreamGroupProxy@@@Z
 *     ??$AsWeak@UIStreamGroupProxy@@@WRL@Microsoft@@YAJPEAUIStreamGroupProxy@@PEAVWeakRef@01@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@3@Z
 *     ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?ApplyStreamingEffectsOverride@CSharedStreamGroupProxy@@AEAAXXZ
 *     ?CompareAECProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAuxiliaryInputForStreamGroup@@YAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 */

__int64 __fastcall CSharedStreamGroupProxy::UpdatePMPOnStreamGroup(
        unsigned __int64 this,
        const struct CProcessingModeParameters *a2)
{
  char *v2; // rsi
  _DWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  CSharedStreamGroupProxy *v9; // rbx
  int v10; // eax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // edi
  __int64 *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  wchar_t *v17; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 *v18; // [rsp+88h] [rbp+48h] BYREF

  v2 = (char *)(this + 288);
  if ( *(_QWORD *)(this + 296) == *(_QWORD *)(this + 288) )
  {
    v6 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    v9 = (CSharedStreamGroupProxy *)(this - 8);
    if ( *v6 > 4u )
    {
      v16 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 2);
      v17 = (wchar_t *)*((_QWORD *)a2 + 3);
      v18 = (unsigned __int64 *)(this & -(__int64)(this != 8));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        (__int64)v6,
        byte_1801B7B27,
        v7,
        v8,
        (__int64)&v18,
        (const wchar_t **)&v17,
        (__int64)&v16);
    }
    LODWORD(v16) = 1;
    v10 = CSharedStreamGroupProxy::CompareAECProcessingModeParameters(v9, a2, (enum PMP_MATCH_TYPE *)&v16);
    v13 = v10;
    if ( v10 >= 0 )
    {
      CProcessingModeParameters::operator=((__int64)v2, (char **)a2, v11, v12);
      if ( (_DWORD)v16 != 1 )
      {
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::ComPtr<IStreamGroupProxy>((__int64 *)&v17, (__int64)v9);
        v16 = 0LL;
        v18 = &v16;
        v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v18);
        if ( (int)Microsoft::WRL::AsWeak<IStreamGroupProxy>(
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v17,
                    v14) >= 0 )
        {
          UpdateAuxiliaryInputForStreamGroup((const struct Microsoft::WRL::WeakRef *)&v16, 0, 0);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v16);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v17);
      }
      CSharedStreamGroupProxy::ApplyStreamingEffectsOverride(v9);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2108LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v10);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2098LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
