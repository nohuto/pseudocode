/*
 * XREFs of ??1DXGSHAREDRESOURCE@@MEAA@XZ
 * Callers:
 *     ??1DXGSHAREDRESOURCECA@@UEAA@XZ
 *     ??_GDXGSHAREDRESOURCE@@MEAAPEAXI@Z
 * Callees:
 *     ??1DXGSHAREDRESOURCEACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGADAPTERALLOCATION@@QEAAPEAXI@Z
 *     ??_GDXGSHAREDRESOURCE_NONPAGED@@QEAAPEAXI@Z
 *     ?DeleteGpadl@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSHAREDRESOURCE::~DXGSHAREDRESOURCE(DXGSHAREDRESOURCE *this)
{
  DXGSHAREDRESOURCEACCESS *v2; // rdi
  DXGSHAREDRESOURCE_NONPAGED *v3; // rcx
  void ***v4; // rdi
  void **v5; // rax
  void **v6; // rcx
  char *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  struct DXGGLOBAL *Global; // rax

  *(_QWORD *)this = &DXGSHAREDRESOURCE::`vftable';
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 13));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 15));
  v2 = (DXGSHAREDRESOURCEACCESS *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    DXGSHAREDRESOURCEACCESS::~DXGSHAREDRESOURCEACCESS(v2);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  v3 = (DXGSHAREDRESOURCE_NONPAGED *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    DXGSHAREDRESOURCE_NONPAGED::`scalar deleting destructor'(v3);
  }
  v4 = (void ***)((char *)this + 136);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (void **)v4 )
    {
      break;
    }
    if ( v5[1] != v4 || (v6 = (void **)*v5, *((void ***)*v5 + 1) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    v6[1] = v4;
    if ( v5 != (void **)48 )
    {
      DXGADAPTERALLOCATION::`scalar deleting destructor'(v5 - 6);
    }
  }
  if ( (*((_DWORD *)this + 3) & 8) != 0 && *((_DWORD *)this + 16) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 401;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_NtSecuritySharing || m_NtObjectRefCount == 0",
      401LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = (char *)*((_QWORD *)this + 21);
  if ( v7 != (char *)this + 160 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
  }
  if ( *((_DWORD *)this + 50) )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::DeleteGpadl(*((struct _KTHREAD ***)Global + 210), *((_DWORD *)this + 50));
    *((_DWORD *)this + 50) = 0;
  }
  v8 = *((_QWORD *)this + 10);
  if ( v8 )
  {
    DXGADAPTER::ReleaseReference(*(DXGADAPTER **)(v8 + 16));
  }
  if ( (*((_DWORD *)this + 3) & 0x400) != 0 )
  {
    v9 = (void *)*((_QWORD *)this + 24);
    if ( v9 )
    {
      ObfDereferenceObject(v9);
      *((_QWORD *)this + 24) = 0LL;
    }
  }
  if ( *((_QWORD *)this + 24) && (*((_DWORD *)this + 3) & 0x200) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 423;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pSection == NULL || m_ExistingSysMem",
      423LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
