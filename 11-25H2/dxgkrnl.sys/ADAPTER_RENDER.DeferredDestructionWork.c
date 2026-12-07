/*
 * XREFs of ?DeferredDestructionWork@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 * Callees:
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?AttachToProcess@CEnsureCurrentDxgProcess@@QEAAJPEAVDXGPROCESS@@E@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveThreadToDxgThreadList@DXGGLOBAL@@QEAAXPEAUDXGTHREADPROCESS@@@Z
 *     __security_check_cookie
 */

void __fastcall ADAPTER_RENDER::DeferredDestructionWork(ADAPTER_RENDER *this)
{
  unsigned __int64 *v2; // r14
  struct DXGALLOCATION **v3; // rdi
  _QWORD *v4; // rcx
  _KPROCESS *v5; // rcx
  struct DXGPROCESS *v6; // rdx
  DXGDEVICE *v7; // rcx
  KSPIN_LOCK *Global; // rax
  ReferenceCounted *v9[2]; // [rsp+20h] [rbp-29h] BYREF
  __int128 v10; // [rsp+30h] [rbp-19h] BYREF
  __int128 v11; // [rsp+40h] [rbp-9h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 1312);
  while ( 1 )
  {
    v3 = 0LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v2, 0);
    v2[1] = (unsigned __int64)KeGetCurrentThread();
    v4 = (_QWORD *)*((_QWORD *)this + 163);
    if ( v4 )
    {
      v3 = (struct DXGALLOCATION **)(v4 - 7);
      *((_QWORD *)this + 163) = *v4;
    }
    else
    {
      *((_BYTE *)this + 1368) = 0;
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
    if ( !v3 )
    {
      break;
    }
    v5 = v3[2];
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v5, &ApcState);
    v6 = (struct DXGPROCESS *)*((_QWORD *)v3[3] + 5);
    *(_OWORD *)v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( (*((_DWORD *)v6 + 102) & 0x100) != 0 )
    {
      CEnsureCurrentDxgProcess::AttachToProcess((CEnsureCurrentDxgProcess *)v9, v6, 1);
    }
    v7 = v3[3];
    if ( *v3 )
    {
      DXGDEVICE::DestroyDeferredAllocations(v7, v3);
      if ( *v3 )
      {
        DXGRESOURCE::`scalar deleting destructor'(*v3);
      }
    }
    else
    {
      DXGDEVICE::DestroyDeferredAllocations(v7, v3);
    }
    if ( v9[1] )
    {
      *((ReferenceCounted **)v9[1] + 3) = v9[0];
    }
    if ( *((_QWORD *)&v11 + 1) )
    {
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::RemoveThreadToDxgThreadList(Global, (struct DXGTHREADPROCESS ***)&v10);
      if ( v9[1] )
      {
        ReferenceCounted::Release(v9[1]);
      }
    }
    KeUnstackDetachProcess(&ApcState);
    ObfDereferenceObject(v3[2]);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 174, 0);
    *((_QWORD *)this + 175) = KeGetCurrentThread();
    *((_QWORD *)this + 172) -= v3[5];
    *((_QWORD *)this + 175) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 174, 0);
    KeLeaveCriticalRegion();
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)this + 12, v3);
  }
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)this + 173);
}
