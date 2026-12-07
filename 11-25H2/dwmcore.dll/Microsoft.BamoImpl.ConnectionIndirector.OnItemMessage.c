/*
 * XREFs of ?OnItemMessage@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEBX0I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?IsPendingRemovalFromItemTable@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEBA_NI@Z
 *     ?LeaveLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::BamoImpl::ConnectionIndirector::OnItemMessage(
        Microsoft::BamoImpl::ConnectionIndirector *this,
        int a2,
        int a3,
        const void *a4,
        const void *a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rdi
  struct Microsoft::BamoImpl::ConnectionIndirector **v14; // rcx
  __int64 v15; // r8
  const void *v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::BamoImpl::BaseBamoConnectionImpl **v22; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(
    (Microsoft::BamoImpl::BamoImplObject **)&v22,
    (Microsoft::BamoImpl::ConnectionIndirector *)((char *)this - 16));
  v13 = *((_QWORD *)this + 2);
  if ( !*(_QWORD *)(v13 + 64)
    || Microsoft::BamoImpl::BaseBamoConnectionImpl::IsPendingRemovalFromItemTable(
         *((Microsoft::BamoImpl::BaseBamoConnectionImpl **)this + 2),
         a3) )
  {
    v18 = 0;
  }
  else if ( a4 )
  {
    v15 = a6;
    v16 = a5;
    *(_DWORD *)(v13 + 32) = a2;
    v17 = (*(__int64 (__fastcall **)(const void *, const void *, __int64))(*(_QWORD *)a4 + 32LL))(a4, v16, v15);
    *(_DWORD *)(v13 + 32) = 0;
    v18 = v17;
  }
  else
  {
    v20 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(v14, 0x87B2080C, 0);
    v18 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1935LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v20);
    }
  }
  if ( v22 )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::LeaveLock(v22[4]);
  }
  wil::com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>(
    (Microsoft::BamoImpl::BamoImplObject **)&v22,
    v10,
    v11,
    v12);
  return v18;
}
