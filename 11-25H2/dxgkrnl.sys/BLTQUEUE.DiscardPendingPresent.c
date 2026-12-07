/*
 * XREFs of ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?ResetInternal@BLTQUEUE@@AEAAXXZ
 *     ?RestartQueueWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?ReleasePresentDoneEvent@BLTENTRY@@QEAAXE@Z
 *     ?ReleaseRenderingDoneEvent@BLTENTRY@@QEAAXXZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::DiscardPendingPresent(BLTQUEUE *this)
{
  _KMUTANT *v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD **v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _EX_RUNDOWN_REF **v8; // rbp
  __int64 v9; // rax
  char v10; // [rsp+40h] [rbp+8h]

  v1 = (_KMUTANT *)((char *)this + 160);
  KeWaitForSingleObject((char *)this + 160, Executive, 0, 0, 0LL);
  v5 = (_QWORD **)((char *)this + 216);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *v5 = v7;
    v8 = (_EX_RUNDOWN_REF **)(v6 - 1);
    v7[1] = v5;
    if ( v6[4] )
    {
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)(v6 - 1), v3, v4);
    }
    BLTENTRY::ReleasePresentDoneEvent((BLTENTRY *)v8, 1);
    DXGALLOCATIONREFERENCE::AssignNull(v8 + 4);
    BLTQUEUE::InsertQueueTail((__int64)this, (__int64)this + 232, (__int64)v8, 1LL);
  }
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    v9 = *(_QWORD *)((char *)this + 676);
    *((_DWORD *)this + 169) &= 0xFFFFFF9F;
    v10 = v9;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
    if ( (v10 & 0x60) != 0 )
    {
      goto LABEL_14;
    }
  }
  else if ( *((_BYTE *)this + 660) || *((_BYTE *)this + 661) )
  {
    *((_WORD *)this + 330) = 0;
LABEL_14:
    BLTQUEUE::FinishCommand(this, 0);
  }
  KeReleaseMutex(v1, 0);
}
