/*
 * XREFs of ?OnPeerRequestsConnect@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIPEAIPEAPEAUMsgString@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?LeaveLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::BamoImpl::ConnectionIndirector::OnPeerRequestsConnect(
        Microsoft::BamoImpl::ConnectionIndirector *this,
        unsigned int a2,
        unsigned int *a3,
        struct MsgString **a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rcx
  unsigned int v12; // ebx
  Microsoft::BamoImpl::BaseBamoConnectionImpl **v14; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(
    (Microsoft::BamoImpl::BamoImplObject **)&v14,
    (Microsoft::BamoImpl::ConnectionIndirector *)((char *)this - 24));
  v11 = (_QWORD *)*((_QWORD *)this + 1);
  *a3 = 0;
  *a4 = 0LL;
  if ( v11[8] )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, unsigned int *, struct MsgString **))(*v11 + 32LL))(
            v11,
            a2,
            a3,
            a4);
  }
  else
  {
    v12 = 0;
  }
  if ( v14 )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::LeaveLock(v14[4]);
  }
  wil::com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>(
    (Microsoft::BamoImpl::BamoImplObject **)&v14,
    v8,
    v9,
    v10);
  return v12;
}
