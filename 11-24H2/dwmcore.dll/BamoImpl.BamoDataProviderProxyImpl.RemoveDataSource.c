/*
 * XREFs of ?RemoveDataSource@BamoDataProviderProxyImpl@BamoImpl@@QEAAJI@Z
 * Callers:
 *     ?Thunk_RemoveDataSource_5@?$IDataProviderProxy_Receive@VBamoDataProviderProxyImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callees:
 *     ??$TryGetTypedProxy@VBamoDataSourceProxyImpl@BamoImpl@@UIDataSourceProxy@@@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAPEAVBamoDataSourceProxyImpl@1@I@Z
 *     ??0?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@PEAVBaseBamoConnectionImpl@12@PEAVCalloutWrapperObject@12@@Z
 *     ??1?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@XZ
 *     ?AckReference@BamoProxyImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BamoImpl::BamoDataProviderProxyImpl::RemoveDataSource(
        BamoImpl::BamoDataProviderProxyImpl *this,
        unsigned int a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdi
  Microsoft::BamoImpl::BamoProxyImpl *v5; // rbx
  char *v6; // rsi
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v8; // r14
  struct Microsoft::BamoImpl::BamoProxyImpl *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  _BYTE v21[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *((_QWORD *)this + 2);
  v5 = 0LL;
  v6 = 0LL;
  v8 = *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)(v4 + 24) + 32LL);
  if ( a2 )
  {
    v9 = Microsoft::BamoImpl::BaseBamoPeerImpl::TryGetTypedProxy<BamoImpl::BamoDataSourceProxyImpl,IDataSourceProxy>(
           v4,
           a2);
    v5 = v9;
    if ( !v9 )
    {
      v10 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
              *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v4 + 24) + 32LL),
              0x87B2080C,
              0);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          11457LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
          (const char *)(unsigned int)v10);
      }
      return v11;
    }
    v6 = (char *)v9 - 16;
  }
  Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
    (__int64)v21,
    v8,
    a3,
    a4);
  v13 = (*(__int64 (__fastcall **)(char *, char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16, v6);
  Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::~CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
    (__int64)v21,
    v14,
    v15,
    v16);
  Microsoft::BamoImpl::BamoProxyImpl::AckReference(this, v17, v18);
  if ( v5 )
  {
    Microsoft::BamoImpl::BamoProxyImpl::AckReference(v5, v19, v20);
  }
  return v13;
}
