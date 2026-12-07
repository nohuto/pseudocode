/*
 * XREFs of ?OnRemoveDataSourceError@BamoDataProviderProxyImpl@BamoImpl@@QEAAJI@Z
 * Callers:
 *     ?OnRemoveDataSourceError@BamoDataProviderProxy@@UEAAJI@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?PrepareForRemoteCall@BamoProxyImpl@BamoImpl@Microsoft@@QEAAJPEAPEAUIMessageCallSendHost@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoDataProviderProxyImpl::OnRemoveDataSourceError(
        BamoImpl::BamoDataProviderProxyImpl *this,
        int a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r8
  int v8; // eax
  unsigned int v9; // edi
  struct IMessageCallSendHost *v10; // rcx
  char *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  _QWORD v15[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v17; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+40h] BYREF
  struct IMessageCallSendHost *v19; // [rsp+98h] [rbp+48h] BYREF

  if ( *(_DWORD *)(*((_QWORD *)this + 2) + 44LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      11199LL,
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
      11208LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v19 = 0LL;
    v17 = 0;
    v18 = 0;
    v8 = Microsoft::BamoImpl::BamoProxyImpl::PrepareForRemoteCall(this, &v19, &v17, &v18);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = v19;
      if ( *((_BYTE *)this + 31) )
      {
        v11 = (char *)v19 - 16;
        if ( !v19 )
        {
          v11 = 0LL;
        }
        v11[72] = 1;
      }
      v15[0] = v17;
      v15[1] = v18;
      LODWORD(v13) = a2;
      LOWORD(v12) = 4;
      return CoreUICallSend((__int64)v10, (__int64)v15, 2LL, 0LL, v12, (__int64)&unk_1803C40A5, v13, v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        11215LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
}
