/*
 * XREFs of ?OnReaderConnected@BamoDataProviderProxyImpl@BamoImpl@@QEAAJ_K@Z
 * Callers:
 *     ?OnReaderConnected@BamoDataProviderProxy@@UEAAJ_K@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetSendHost@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEBAPEAUIMessageCallSendHost@@XZ
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoDataProviderProxyImpl::OnReaderConnected(
        BamoImpl::BamoDataProviderProxyImpl *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r8
  __int64 v8; // r8
  _BYTE *v9; // rdi
  int v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // ebp
  struct IMessageCallSendHost *SendHost; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+38h] [rbp-30h]
  _QWORD v18[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_DWORD *)(*((_QWORD *)this + 2) + 44LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      11008LL,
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
      11017LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v9 = (char *)this + 31;
    if ( !Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected(this) || *v9 )
    {
      v12 = *((_DWORD *)this + 6);
    }
    else
    {
      v10 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
              *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v8 + 24) + 32LL),
              0x87B20805,
              0);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          395LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoProxy.inl",
          (const char *)(unsigned int)v10);
      }
      v12 = 0;
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          369LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoProxy.inl",
          (const char *)v11);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          11024LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
          (const char *)v11);
        return v11;
      }
    }
    SendHost = Microsoft::BamoImpl::BaseBamoPeerImpl::GetSendHost(*((Microsoft::BamoImpl::BaseBamoPeerImpl **)this + 2));
    v14 = *(unsigned int *)(*((_QWORD *)this + 2) + 36LL);
    if ( *v9 )
    {
      v15 = (__int64)SendHost + 56;
      if ( !SendHost )
      {
        v15 = 72LL;
      }
      *(_BYTE *)v15 = 1;
    }
    v18[0] = v14;
    v18[1] = v12;
    LOWORD(v16) = 0;
    return CoreUICallSend(
             (__int64)SendHost,
             (__int64)v18,
             2LL,
             0LL,
             v16,
             (__int64)&Microsoft::CoreUI::MessageCall::dataprovider_g_parameters_N9qnfjsF_duJu06w7x6f60H_t8I_BamoGroup$c84e9d1a,
             a2,
             v17);
  }
}
