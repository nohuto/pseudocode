/*
 * XREFs of ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@W4CPointerInputFramePhase@@@Z
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@K@Z
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     _lambda_a0cee40f7c5f4fc97becfef1d54f4abf_::operator()
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CTouchProcessor::GenerateDeparturesForActivePointers(PERESOURCE *this, struct RIMDEV *a2)
{
  struct RIMDEV *v3; // r14
  char v4; // r12
  __int64 v5; // rcx
  PERESOURCE *v6; // r15
  PERESOURCE v7; // rsi
  PERESOURCE *v8; // r13
  __int16 v9; // bx
  PERESOURCE Flink; // rdx
  unsigned int ExclusiveWaiters; // r10d
  unsigned int v12; // r8d
  __int64 v13; // rbx
  char *v14; // rbp
  struct RIMCOMPLETEFRAME *v15; // rax
  struct CPointerInputFrame *v16; // rax
  struct RIMCOMPLETEFRAME *v17; // r8
  const struct CPointerInputFrame *v18; // rax
  const struct CPointerInputFrame *v19; // r14
  int v20; // r10d
  struct CInputPointerNode *NodeById; // r14
  PERESOURCE *v23[16]; // [rsp+38h] [rbp-80h] BYREF
  char v24; // [rsp+C0h] [rbp+8h]
  int v26; // [rsp+D0h] [rbp+18h] BYREF
  int v27; // [rsp+D8h] [rbp+20h]

  v3 = a2;
  v4 = 0;
  if ( tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16399);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v23, this + 4, 0LL);
  v6 = this + 10;
  v24 = 0;
  v7 = this[10];
  if ( v7 != (PERESOURCE)(this + 10) )
  {
    v8 = this + 6;
    do
    {
      v9 = WORD1(v7->OwnerTable);
      Flink = *v8;
      LOWORD(v26) = v7->OwnerTable;
      while ( 1 )
      {
        if ( Flink == (PERESOURCE)v8 )
        {
          v13 = 0LL;
          goto LABEL_12;
        }
        ExclusiveWaiters = (unsigned int)Flink->ExclusiveWaiters;
        v12 = 0;
        if ( ExclusiveWaiters )
        {
          break;
        }
LABEL_9:
        Flink = (PERESOURCE)Flink->SystemResourcesList.Flink;
      }
      while ( 1 )
      {
        v5 = 520LL * v12;
        if ( *(_WORD *)(v5 + *(_QWORD *)&Flink[2].ActiveCount + 160) == v9 )
        {
          break;
        }
        if ( ++v12 >= ExclusiveWaiters )
        {
          goto LABEL_9;
        }
      }
      v13 = CTouchProcessor::ReferenceFrameInt(v5, (__int64)&Flink[-1].SpinLock);
LABEL_12:
      v14 = 0LL;
      if ( !v3 || v13 && *(struct RIMDEV **)(*(_QWORD *)(v13 + 256) + 16LL) == v3 )
      {
        v4 = 1;
        if ( v13 )
        {
          v15 = (struct RIMCOMPLETEFRAME *)lambda_a0cee40f7c5f4fc97becfef1d54f4abf_::operator()(v5, v13);
          v14 = (char *)v15;
          if ( v15 )
          {
            v16 = CTouchProcessor::CommitRimCompleteFrame(this, v15, 0, 0);
            if ( v16 )
            {
              v18 = CTouchProcessor::ReferenceInputFrame(this, v16, v17, 0);
              v19 = v18;
              if ( v18 )
              {
                CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(*((CTouchProcessor **)v18 + 32), v18);
                CTouchProcessor::GenerateMessagesCore(this, -__CFSHR__(v20, 4), -__CFSHR__(v20, 5), 0, v19);
                CTouchProcessor::UnreferenceFrame(this, (__int64)v19);
              }
            }
          }
        }
        NodeById = CTouchProcessor::FindNodeById(this, v26, 1, 0);
        if ( NodeById )
        {
          v27 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16546);
          v26 = 0;
          CTouchProcessor::CancelActivePointer(this, NodeById, &v26);
          if ( !v26 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16549);
          }
        }
        if ( v14 )
        {
          GreDeleteFastMutex(v14);
        }
        v3 = a2;
      }
      if ( v13 )
      {
        CTouchProcessor::UnreferenceFrameInt(this, v13);
      }
      if ( v4 )
      {
        v7 = *v6;
        v24 = 1;
      }
      else
      {
        v7 = (PERESOURCE)v7->SystemResourcesList.Flink;
      }
      v4 = 0;
    }
    while ( v7 != (PERESOURCE)v6 );
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v23);
  return v24;
}
