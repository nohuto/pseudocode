/*
 * XREFs of ?DisconnectAllObjects@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEAAXPEAPEAUIMessageConversation@@PEAPEAVBaseBamoPeerImpl@23@PEAPEAVBamoStubImpl@23@PEAV?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@PEAV?$vector@PEAVBamoProxyImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoProxyImpl@BamoImpl@Microsoft@@@std@@@8@@Z
 * Callers:
 *     ?Leave@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJXZ
 * Callees:
 *     ?DisableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?EnableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnDisconnected@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAX_NPEAV?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@PEAPEAVBamoStubImpl@23@2@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::DisconnectAllObjects(
        Microsoft::BamoImpl::BaseBamoConnectionImpl *this,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 *v5; // r14
  __int64 v7; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 i; // rbp
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+78h] [rbp+10h] BYREF

  v5 = (__int64 *)((char *)this + 64);
  v7 = *((_QWORD *)this + 8);
  *a2 = v7;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v10 = *((_QWORD *)this + 14);
  *a4 = 0LL;
  *a3 = v10;
  Microsoft::BamoImpl::BaseBamoConnectionImpl::DisableLockDrops(this, v11, v12, v13);
  v15 = *((_QWORD *)this + 14);
  for ( i = 0LL; v15; i = v24 )
  {
    v17 = *v5;
    LOBYTE(v14) = 1;
    *((_QWORD *)this + 14) = *(_QWORD *)(v15 + 64);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v17 + 72LL))(
            v17,
            *(unsigned int *)(v15 + 36),
            0LL,
            v14);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        993LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v18,
        (int)Microsoft::BamoImpl::BaseBamoConnectionImpl::DisconnectProxyAtShutdown);
    }
    v23 = 0LL;
    v24 = 0LL;
    Microsoft::BamoImpl::BaseBamoPeerImpl::OnDisconnected(v15, 1, a5, (char *)&v23, &v24);
    if ( *a4 )
    {
      *(_QWORD *)(i + 48) = v23;
    }
    else
    {
      *a4 = v23;
    }
    v15 = *((_QWORD *)this + 14);
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v5);
  Microsoft::BamoImpl::BaseBamoConnectionImpl::EnableLockDrops(this, v19, v20, v21);
}
