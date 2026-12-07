/*
 * XREFs of ?Register@BamoDataProviderRegistrarPrincipalImpl@BamoImpl@@QEAAJI@Z
 * Callers:
 *     ?Thunk_Register_5@?$IDataProviderRegistrarPrincipal_Receive@VBamoDataProviderRegistrarPrincipalImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callees:
 *     ??$TryGetTypedProxy@VBamoDataProviderProxyImpl@BamoImpl@@UIDataProviderProxy@@@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAPEAVBamoDataProviderProxyImpl@1@I@Z
 *     ??1?$com_ptr_t@VCalloutWrapperObject@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AckReference@BamoProxyImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?EnterLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentCaller@BamoPrincipalImpl@BamoImpl@Microsoft@@IEAAPEAVBamoStubImpl@23@XZ
 *     ?LeaveLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BamoImpl::BamoDataProviderRegistrarPrincipalImpl::Register(
        BamoImpl::BamoDataProviderRegistrarPrincipalImpl *this,
        unsigned int a2)
{
  int v4; // edi
  struct Microsoft::BamoImpl::BamoStubImpl *CurrentCaller; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r13
  Microsoft::BamoImpl::BamoProxyImpl *v11; // rsi
  char *v12; // r15
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v13; // rbp
  struct Microsoft::BamoImpl::BamoProxyImpl *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v18; // rbx
  int v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+28h] [rbp-40h] BYREF
  int v25; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  CurrentCaller = Microsoft::BamoImpl::BamoPrincipalImpl::GetCurrentCaller(this);
  v6 = (*(__int64 (__fastcall **)(struct Microsoft::BamoImpl::BamoStubImpl *))(*(_QWORD *)CurrentCaller + 32LL))(CurrentCaller);
  v9 = *((_QWORD *)CurrentCaller + 4);
  v10 = v6;
  v11 = 0LL;
  v12 = 0LL;
  v13 = *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)(v9 + 24) + 32LL);
  if ( a2 )
  {
    v14 = Microsoft::BamoImpl::BaseBamoPeerImpl::TryGetTypedProxy<BamoImpl::BamoDataProviderProxyImpl,IDataProviderProxy>(
            v9,
            a2);
    v11 = v14;
    if ( !v14 )
    {
      v15 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
              *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v9 + 24) + 32LL),
              0x87B2080C,
              0);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          11627LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
          (const char *)(unsigned int)v15);
      }
      return v16;
    }
    v12 = (char *)v14 - 16;
  }
  if ( *((int *)this + 2) > 0 )
  {
    v24 = 0LL;
    v18 = 0LL;
    v25 = 0;
    v23 = 0;
    if ( !*((_DWORD *)v13 + 47) )
    {
      v18 = v13;
      v23 = (int)v13;
      Microsoft::BamoImpl::BaseBamoConnectionImpl::LeaveLock(v13);
    }
    v19 = (*(__int64 (__fastcall **)(char *, __int64, char *))(*((_QWORD *)this - 2) + 80LL))(
            (char *)this - 16,
            v10,
            v12);
    v22 = 2276591628LL;
    v4 = v19;
    if ( v19 == -2018375668 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        (struct Microsoft::BamoImpl::ConnectionIndirector **)v13,
        0x87B2080C,
        0);
    }
    else if ( v19 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        11647LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v19,
        v23);
    }
    if ( v18 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::EnterLock(v18);
    }
    wil::com_ptr_t<Microsoft::BamoImpl::CalloutWrapperObject,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::CalloutWrapperObject,wil::err_returncode_policy>(
      &v24,
      v22,
      v20,
      v21);
  }
  if ( v11 )
  {
    Microsoft::BamoImpl::BamoProxyImpl::AckReference(v11, v7, v8);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      11662LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v4);
  }
  return (unsigned int)v4;
}
