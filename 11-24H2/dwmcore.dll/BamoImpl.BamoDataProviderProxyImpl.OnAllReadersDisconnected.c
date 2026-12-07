/*
 * XREFs of ?OnAllReadersDisconnected@BamoDataProviderProxyImpl@BamoImpl@@QEAAJXZ
 * Callers:
 *     ?OnAllReadersDisconnected@BamoDataProviderProxy@@UEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?PrepareForRemoteCall@BamoProxyImpl@BamoImpl@Microsoft@@QEAAJPEAPEAUIMessageCallSendHost@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoDataProviderProxyImpl::OnAllReadersDisconnected(
        BamoImpl::BamoDataProviderProxyImpl *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r8
  int v7; // eax
  unsigned int v8; // edi
  struct IMessageCallSendHost *v9; // rcx
  char *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v14; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+28h] BYREF
  struct IMessageCallSendHost *v16; // [rsp+70h] [rbp+30h] BYREF

  if ( *(_DWORD *)(*((_QWORD *)this + 2) + 44LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      11103LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      a4);
  }
  if ( Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected(this) )
  {
    if ( v5 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v5 + 24) + 32LL),
        0x87B20814,
        0);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      11112LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v16 = 0LL;
    v14 = 0;
    v15 = 0;
    v7 = Microsoft::BamoImpl::BamoProxyImpl::PrepareForRemoteCall(this, &v16, &v14, &v15);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = v16;
      if ( *((_BYTE *)this + 31) )
      {
        v10 = (char *)v16 - 16;
        if ( !v16 )
        {
          v10 = 0LL;
        }
        v10[72] = 1;
      }
      LOWORD(v11) = 2;
      return CoreUICallSend((__int64)v9, (__int64)&v12, 2LL, 0LL, v11, (__int64)&unk_1803C50A3, v14, v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        11119LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
}
