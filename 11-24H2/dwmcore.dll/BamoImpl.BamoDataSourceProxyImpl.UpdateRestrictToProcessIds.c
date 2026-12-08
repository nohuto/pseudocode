/*
 * XREFs of ?UpdateRestrictToProcessIds@BamoDataSourceProxyImpl@BamoImpl@@QEAAJ_NI@Z
 * Callers:
 *     ?Thunk_UpdateRestrictToProcessIds_5@?$IDataSourceProxy_Receive@VBamoDataSourceProxyImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 *     ?UpdateStateOfProxyOnPlaceholderProxyHookUp@BamoDataSourceProxyImpl@BamoImpl@@UEAAXPEAVBamoProxyImpl@2Microsoft@@@Z
 * Callees:
 *     ??$TryGetTypedProxy@VBamoList_uint_ProxyImpl@dataprovider_AutoBamos@BamoImpl@Lib@Bamo@Microsoft@@UIList_uint_Proxy@2456@@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAPEAVBamoList_uint_ProxyImpl@dataprovider_AutoBamos@1Lib@Bamo@2@I@Z
 *     ??0?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@PEAVBaseBamoConnectionImpl@12@PEAVCalloutWrapperObject@12@@Z
 *     ??1?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@XZ
 *     ?AckReference@BamoProxyImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BamoImpl::BamoDataSourceProxyImpl::UpdateRestrictToProcessIds(
        BamoImpl::BamoDataSourceProxyImpl *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::BamoImpl::BamoProxyImpl *v4; // rdi
  void (__fastcall ***v5)(_QWORD, __int64, __int64, const char *); // rsi
  char v6; // r12
  __int64 v8; // rsi
  struct Microsoft::BamoImpl::BamoProxyImpl *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  _BYTE *v13; // rbp
  char *v14; // r15
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r14
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  int v24[14]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = a2;
  if ( (_DWORD)a3 )
  {
    v8 = *((_QWORD *)this + 2);
    v9 = Microsoft::BamoImpl::BaseBamoPeerImpl::TryGetTypedProxy<Microsoft::Bamo::Lib::BamoImpl::dataprovider_AutoBamos::BamoList_uint_ProxyImpl,Microsoft::Bamo::Lib::dataprovider_AutoBamos::IList_uint_Proxy>(
           v8,
           a3);
    v4 = v9;
    if ( !v9 )
    {
      v10 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
              *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v8 + 24) + 32LL),
              0x87B2080C,
              0);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          14130LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
          (const char *)(unsigned int)v10);
      }
      return v11;
    }
    v5 = (void (__fastcall ***)(_QWORD, __int64, __int64, const char *))((char *)v9 - 16);
  }
  v13 = (char *)this + 28;
  v14 = (char *)this + 28;
  if ( *((_BYTE *)this + 28) )
  {
    Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
      (__int64)v24,
      *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)(*((_QWORD *)this + 2) + 24LL) + 32LL),
      a3,
      a4);
    v15 = (*(__int64 (__fastcall **)(char *, void (__fastcall ***)(_QWORD, __int64, __int64, const char *)))(*((_QWORD *)this - 2) + 104LL))(
            (char *)this - 16,
            v5);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        14142LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v15,
        v24[0]);
    }
    Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::~CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
      (__int64)v24,
      v16,
      v17,
      v18);
    v14 = (char *)this + 28;
  }
  v19 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v5;
  if ( v5 )
  {
    (**v5)(v5, a2, a3, a4);
    v13 = v14;
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, const char *))(*(_QWORD *)v19 + 8LL))(v19, a2, a3, a4);
  }
  if ( v4 )
  {
    Microsoft::BamoImpl::BamoProxyImpl::AckReference(v4, a2, a3);
  }
  if ( *v13 )
  {
    Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
      (__int64)v24,
      *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)(*((_QWORD *)this + 2) + 24LL) + 32LL),
      a3,
      a4);
    v20 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        14158LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v20,
        v24[0]);
    }
    Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::~CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
      (__int64)v24,
      v21,
      v22,
      v23);
  }
  if ( v6 )
  {
    Microsoft::BamoImpl::BamoProxyImpl::AckReference(this, a2, a3);
  }
  return 0LL;
}
