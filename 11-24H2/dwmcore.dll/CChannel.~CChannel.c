/*
 * XREFs of ??1CChannel@@AEAA@XZ
 * Callers:
 *     ?Release@CChannel@@UEAAKXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UHandleTableEntry@CChannel@@@std@@@std@@YAXPEAUHandleTableEntry@CChannel@@QEAU12@AEAV?$allocator@UHandleTableEntry@CChannel@@@0@@Z
 *     ??1?$CWriteGuard@VCReadWriteLock@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GCCommandBatch@@QEAAPEAXI@Z
 *     ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 *     ?DestroyHandle@CChannelTable@@QEAAXI@Z
 *     ?GetMasterTableEntry@CChannelTable@@QEAAJIPEAPEAUCLIENT_CHANNEL_HANDLE_ENTRY@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall CChannel::~CChannel(CChannel *this)
{
  _QWORD **v2; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  void **v5; // rcx
  RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // esi
  int MasterTableEntry; // eax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CLIENT_CHANNEL_HANDLE_ENTRY *v11; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &CChannel::`vftable';
  v2 = (_QWORD **)((char *)this + 80);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    v4[1] = v2;
    operator delete(v3);
  }
  v5 = (void **)*((_QWORD *)this + 22);
  if ( v5 )
  {
    CCommandBatch::`scalar deleting destructor'(v5);
  }
  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 7);
  v7 = *((_DWORD *)this + 18);
  v12 = v6 + 16;
  CReadWriteLock::AcquireExclusive(v6 + 16);
  v11 = 0LL;
  MasterTableEntry = CChannelTable::GetMasterTableEntry((CChannelTable *)&v6[6], v7, &v11);
  if ( MasterTableEntry >= 0 )
  {
    CChannelTable::DestroyHandle((_RTL_CRITICAL_SECTION *)&v6[6], v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\internalmilcmdconnection.cpp",
      (const char *)(unsigned int)MasterTableEntry);
  }
  CWriteGuard<CReadWriteLock>::~CWriteGuard<CReadWriteLock>((__int64 *)&v12);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 12);
  v9 = *((_QWORD *)this + 2);
  if ( v9 )
  {
    std::_Destroy_range<std::allocator<CChannel::HandleTableEntry>>(v9, *((_QWORD *)this + 3));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 2),
      (*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
