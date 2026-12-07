/*
 * XREFs of ?OnNotify@BamoDataProviderProxyImpl@BamoImpl@@QEAAJ_KW4DataProviderNotificationEventArg@@@Z
 * Callers:
 *     ?OnNotify@BamoDataProviderProxy@@UEAAJ_KW4DataProviderNotificationEventArg@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?PrepareForRemoteCall@BamoProxyImpl@BamoImpl@Microsoft@@QEAAJPEAPEAUIMessageCallSendHost@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoDataProviderProxyImpl::OnNotify(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 v7; // r9
  int v9; // eax
  unsigned int v10; // edi
  struct IMessageCallSendHost *v11; // rcx
  char *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  struct IMessageCallSendHost *v15[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v17; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+48h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v3 + 44) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      11248LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)v3);
  }
  if ( Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected((Microsoft::BamoImpl::BamoProxyImpl *)a1) )
  {
    if ( v7 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v7 + 24) + 32LL),
        0x87B20814,
        0);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      11257LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v15[0] = 0LL;
    v17 = 0;
    v18 = 0;
    v9 = Microsoft::BamoImpl::BamoProxyImpl::PrepareForRemoteCall(
           (Microsoft::BamoImpl::BamoProxyImpl *)a1,
           v15,
           &v17,
           &v18);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = v15[0];
      if ( *(_BYTE *)(a1 + 31) )
      {
        v12 = (char *)v15[0] - 16;
        if ( !v15[0] )
        {
          v12 = 0LL;
        }
        v12[72] = 1;
      }
      v15[0] = (struct IMessageCallSendHost *)v17;
      LODWORD(v14) = a3;
      v15[1] = (struct IMessageCallSendHost *)v18;
      LOWORD(v13) = 5;
      return CoreUICallSend((__int64)v11, (__int64)v15, 2LL, 0LL, v13, (__int64)&unk_1803C40A8, a2, v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        11264LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)(unsigned int)v9);
      return v10;
    }
  }
}
