/*
 * XREFs of ?UpdateNumberOfReadersRemoteCache@BamoDataProviderProxyImpl@BamoImpl@@AEAAXXZ
 * Callers:
 *     ?PushStateToPrincipal@BamoDataProviderProxyImpl@BamoImpl@@UEAAXXZ
 *     ?SetNumberOfReaders@BamoDataProviderProxy@@UEAAXI@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSendHost@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEBAPEAUIMessageCallSendHost@@XZ
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 */

void __fastcall BamoImpl::BamoDataProviderProxyImpl::UpdateNumberOfReadersRemoteCache(
        BamoImpl::BamoDataProviderProxyImpl *this)
{
  Microsoft::BamoImpl::BaseBamoPeerImpl **v2; // rbx
  struct IMessageCallSendHost *SendHost; // rax
  __int64 v4; // rcx
  Microsoft::BamoImpl::BaseBamoPeerImpl *v5; // rcx
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rbx
  struct IMessageCallSendHost *v9; // rax
  unsigned int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  _QWORD v15[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected(this) )
  {
    v2 = (Microsoft::BamoImpl::BaseBamoPeerImpl **)((char *)this + 16);
    if ( *((_BYTE *)this + 31) )
    {
      SendHost = Microsoft::BamoImpl::BaseBamoPeerImpl::GetSendHost(*v2);
      v4 = (__int64)SendHost + 56;
      if ( !SendHost )
      {
        v4 = 72LL;
      }
      *(_BYTE *)v4 = 1;
    }
    v5 = *v2;
    v6 = *((_DWORD *)this + 10);
    v7 = *((unsigned int *)this + 6);
    v8 = *((unsigned int *)*v2 + 9);
    v9 = Microsoft::BamoImpl::BaseBamoPeerImpl::GetSendHost(v5);
    LODWORD(v13) = v6;
    v15[0] = v8;
    v15[1] = v7;
    LOWORD(v11) = 6;
    v10 = CoreUICallSend((__int64)v9, (__int64)v15, 2LL, 0LL, v11, (__int64)&unk_1803C40A5, v13, v14);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2018375675 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        11525LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)v10,
        v12);
    }
  }
}
