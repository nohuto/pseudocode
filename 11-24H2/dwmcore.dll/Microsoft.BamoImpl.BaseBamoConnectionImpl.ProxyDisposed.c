/*
 * XREFs of ?ProxyDisposed@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJPEAVBaseBamoPeerImpl@23@I@Z
 * Callers:
 *     ?Thunk_ProxyDisposed_5@?$IBamoPeer_dataprovider_AutoBamos_Receive@VBamoPeerImpl@dataprovider_AutoBamos@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     ?TryDisposeAndNotifyRemoteProxies@BamoPrincipalImpl@BamoImpl@Microsoft@@AEAA_NXZ
 *     ?TryGetPrincipal@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAPEAVBamoPrincipalImpl@23@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::ProxyDisposed(
        Microsoft::BamoImpl::BaseBamoConnectionImpl *this,
        struct Microsoft::BamoImpl::BaseBamoPeerImpl *a2,
        int a3)
{
  struct Microsoft::BamoImpl::BamoPrincipalImpl *Principal; // rax
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::BamoImpl::BamoPrincipalImpl *v8; // rbx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Principal = Microsoft::BamoImpl::BaseBamoConnectionImpl::TryGetPrincipal(this, a3);
  v8 = Principal;
  if ( !Principal )
  {
    v9 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
           (struct Microsoft::BamoImpl::ConnectionIndirector **)this,
           0x87B2080C,
           0);
    if ( v9 < 0 )
    {
      v10 = 1790LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    return (unsigned int)v9;
  }
  v11 = *((_QWORD *)Principal + 4);
  if ( !v11 )
  {
LABEL_8:
    v9 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
           (struct Microsoft::BamoImpl::ConnectionIndirector **)this,
           0x87B2080C,
           0);
    if ( v9 < 0 )
    {
      v10 = 1799LL;
      goto LABEL_10;
    }
    return (unsigned int)v9;
  }
  v12 = *((unsigned int *)a2 + 9);
  while ( *(_DWORD *)(*(_QWORD *)(v11 + 32) + 36LL) != (_DWORD)v12 )
  {
    v11 = *(_QWORD *)(v11 + 40);
    if ( !v11 )
    {
      goto LABEL_8;
    }
  }
  *(_BYTE *)(v11 + 58) = 0;
  if ( *((int *)Principal + 2) <= 0
    && Microsoft::BamoImpl::BamoPrincipalImpl::TryDisposeAndNotifyRemoteProxies(Principal, v12, v6, v7) )
  {
    v14 = (*(__int64 (__fastcall **)(struct Microsoft::BamoImpl::BamoPrincipalImpl *))(*(_QWORD *)v8 + 56LL))(v8);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, 1LL);
    }
  }
  return 0LL;
}
