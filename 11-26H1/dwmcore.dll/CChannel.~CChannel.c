/*
 * XREFs of ??1CChannel@@AEAA@XZ
 * Callers:
 *     ?Release@CChannel@@UEAAKXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UHandleTableEntry@CChannel@@@std@@@std@@YAXPEAUHandleTableEntry@CChannel@@QEAU12@AEAV?$allocator@UHandleTableEntry@CChannel@@@0@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GCCommandBatch@@QEAAPEAXI@Z
 *     ?DestroyChannel@CInternalMilCmdConnection@@QEAAJI@Z
 */

void __fastcall CChannel::~CChannel(CChannel *this)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  void **v5; // rcx
  __int64 v6; // rcx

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
  CInternalMilCmdConnection::DestroyChannel(*((RTL_SRWLOCK **)this + 7), *((_DWORD *)this + 18));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 12);
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<CChannel::HandleTableEntry>>(v6, *((_QWORD *)this + 3));
    std::_Deallocate<16>(*((void **)this + 2), (*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
