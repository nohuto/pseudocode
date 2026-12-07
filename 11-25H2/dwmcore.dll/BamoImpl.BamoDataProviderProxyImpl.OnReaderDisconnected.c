/*
 * XREFs of ?OnReaderDisconnected@BamoDataProviderProxyImpl@BamoImpl@@QEAAJ_K@Z
 * Callers:
 *     ?OnReaderDisconnected@BamoDataProviderProxy@@UEAAJ_K@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?PrepareForRemoteCall@BamoProxyImpl@BamoImpl@Microsoft@@QEAAJPEAPEAUIMessageCallSendHost@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoDataProviderProxyImpl::OnReaderDisconnected(
        BamoImpl::BamoDataProviderProxyImpl *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r8
  int v8; // eax
  unsigned int v9; // edi
  struct IMessageCallSendHost *v10; // rcx
  char *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  _QWORD v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  struct IMessageCallSendHost *v18; // [rsp+98h] [rbp+48h] BYREF

  if ( *(_DWORD *)(*((_QWORD *)this + 2) + 44LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      11056LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      a4);
  }
  if ( Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected(this) )
  {
    if ( v6 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v6 + 24) + 32LL),
        0x87B20814,
        0);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      11065LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v18 = 0LL;
    v16 = 0;
    v17 = 0;
    v8 = Microsoft::BamoImpl::BamoProxyImpl::PrepareForRemoteCall(this, &v18, &v16, &v17);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = v18;
      if ( *((_BYTE *)this + 31) )
      {
        v11 = (char *)v18 - 16;
        if ( !v18 )
        {
          v11 = 0LL;
        }
        v11[72] = 1;
      }
      v14[0] = v16;
      v14[1] = v17;
      LOWORD(v12) = 1;
      return CoreUICallSend(
               (__int64)v10,
               (__int64)v14,
               2LL,
               0LL,
               v12,
               (__int64)&Microsoft::CoreUI::MessageCall::dataprovider_g_parameters_N9qnfjsF_duJu06w7x6f60H_t8I_BamoGroup$c84e9d1a,
               a2,
               v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        11072LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
}
