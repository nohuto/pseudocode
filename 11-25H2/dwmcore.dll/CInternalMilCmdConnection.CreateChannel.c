/*
 * XREFs of ?CreateChannel@CInternalMilCmdConnection@@QEAAJPEAUIDwmChannelProvider@@PEAPEAVCChannel@@@Z
 * Callers:
 *     ?MilCompositionEngine_CreateChannel@@YAJPEAUIDwmChannelProvider@@PEAPEAUIDwmChannelPrivate@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCChannel@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWriteGuard@VCReadWriteLock@@@@QEAA@XZ
 *     ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 *     ?AssignChannelEntry@CChannelTable@@QEAAJIPEAPEAUCLIENT_CHANNEL_HANDLE_ENTRY@@@Z
 *     ?Create@CChannel@@SAJPEAVCInternalMilCmdConnection@@PEAUIDwmChannelProvider@@PEAPEAV1@@Z
 *     ?Release@CChannel@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInternalMilCmdConnection::CreateChannel(
        RTL_SRWLOCK *this,
        struct IDwmChannelProvider *a2,
        struct CChannel **a3)
{
  RTL_SRWLOCK *v3; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  struct CChannel *v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  struct CLIENT_CHANNEL_HANDLE_ENTRY *v12; // rax
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CChannel *v16; // [rsp+50h] [rbp+8h] BYREF
  struct CLIENT_CHANNEL_HANDLE_ENTRY *v17; // [rsp+68h] [rbp+20h] BYREF

  v3 = this + 16;
  *(_QWORD *)v14 = this + 16;
  CReadWriteLock::AcquireExclusive(this + 16);
  v16 = 0LL;
  v7 = CChannel::Create((struct CInternalMilCmdConnection *)this, a2, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\internalmilcmdconnection.cpp",
      (const char *)(unsigned int)v7);
    if ( v16 )
    {
      CChannel::Release(v16);
    }
    if ( v3 )
    {
      LODWORD(v3[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v3);
    }
    return v8;
  }
  else
  {
    v9 = v16;
    v17 = 0LL;
    v10 = CChannelTable::AssignChannelEntry((CChannelTable *)&this[6], *((_DWORD *)v16 + 18), &v17);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\internalmilcmdconnection.cpp",
        (const char *)(unsigned int)v10);
      wil::com_ptr_t<CChannel,wil::err_returncode_policy>::~com_ptr_t<CChannel,wil::err_returncode_policy>(&v16);
      CWriteGuard<CReadWriteLock>::~CWriteGuard<CReadWriteLock>((__int64 *)v14);
      return v11;
    }
    else
    {
      v12 = v17;
      *a3 = v9;
      *((_QWORD *)v12 + 1) = v9;
      if ( v3 )
      {
        LODWORD(v3[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v3);
      }
      return 0LL;
    }
  }
}
