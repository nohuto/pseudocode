/*
 * XREFs of ?Unregister@BamoDataProviderRegistrarPrincipalImpl@BamoImpl@@QEAAJI@Z
 * Callers:
 *     ?Thunk_Unregister_5@?$IDataProviderRegistrarPrincipal_Receive@VBamoDataProviderRegistrarPrincipalImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callees:
 *     ??$TryGetTypedProxy@VBamoDataProviderProxyImpl@BamoImpl@@UIDataProviderProxy@@@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAPEAVBamoDataProviderProxyImpl@1@I@Z
 *     ??0?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@PEAVBaseBamoConnectionImpl@12@PEAVCalloutWrapperObject@12@@Z
 *     ??1?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@XZ
 *     ?AckReference@BamoProxyImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentCaller@BamoPrincipalImpl@BamoImpl@Microsoft@@IEAAPEAVBamoStubImpl@23@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BamoImpl::BamoDataProviderRegistrarPrincipalImpl::Unregister(
        BamoImpl::BamoDataProviderRegistrarPrincipalImpl *this,
        unsigned int a2)
{
  int v4; // edi
  struct Microsoft::BamoImpl::BamoStubImpl *CurrentCaller; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rsi
  __int64 v11; // r13
  Microsoft::BamoImpl::BamoProxyImpl *v12; // rbx
  char *v13; // r14
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v14; // r15
  struct Microsoft::BamoImpl::BamoProxyImpl *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  int v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rdx
  int v23[8]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  CurrentCaller = Microsoft::BamoImpl::BamoPrincipalImpl::GetCurrentCaller(this);
  v6 = (*(__int64 (__fastcall **)(struct Microsoft::BamoImpl::BamoStubImpl *))(*(_QWORD *)CurrentCaller + 32LL))(CurrentCaller);
  v10 = *((_QWORD *)CurrentCaller + 4);
  v11 = v6;
  v12 = 0LL;
  v13 = 0LL;
  v14 = *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)(v10 + 24) + 32LL);
  if ( a2 )
  {
    v15 = Microsoft::BamoImpl::BaseBamoPeerImpl::TryGetTypedProxy<BamoImpl::BamoDataProviderProxyImpl,IDataProviderProxy>(
            v10,
            a2);
    v12 = v15;
    if ( !v15 )
    {
      v16 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
              *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v10 + 24) + 32LL),
              0x87B2080C,
              0);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          11691LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
          (const char *)(unsigned int)v16);
      }
      return v17;
    }
    v13 = (char *)v15 - 16;
  }
  if ( *((int *)this + 2) > 0 )
  {
    Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
      (__int64)v23,
      v14,
      v8,
      v9);
    v19 = (*(__int64 (__fastcall **)(char *, __int64, char *))(*((_QWORD *)this - 2) + 88LL))(
            (char *)this - 16,
            v11,
            v13);
    v22 = 2276591628LL;
    v4 = v19;
    if ( v19 == -2018375668 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        (struct Microsoft::BamoImpl::ConnectionIndirector **)v14,
        0x87B2080C,
        0);
    }
    else if ( v19 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        11711LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v19,
        v23[0]);
    }
    Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::~CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
      (__int64)v23,
      v22,
      v20,
      v21);
  }
  if ( v12 )
  {
    Microsoft::BamoImpl::BamoProxyImpl::AckReference(v12, v7, v8);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      11726LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v4);
  }
  return (unsigned int)v4;
}
