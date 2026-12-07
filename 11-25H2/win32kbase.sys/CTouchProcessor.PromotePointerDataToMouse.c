/*
 * XREFs of ?PromotePointerDataToMouse@CTouchProcessor@@QEAAH_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetEditionPromotePointer
 */

__int64 __fastcall CTouchProcessor::PromotePointerDataToMouse(CTouchProcessor *this, PERESOURCE *a2, unsigned int a3)
{
  PERESOURCE *v3; // r15
  PERESOURCE *v4; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  CTouchProcessor *v9; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  unsigned __int16 v14; // di
  unsigned int v15; // ebx
  __int64 v16; // r9
  unsigned int v17; // ebx
  int v19; // ecx
  PERESOURCE *v20[4]; // [rsp+20h] [rbp-60h] BYREF
  char v21; // [rsp+40h] [rbp-40h]
  PERESOURCE *v22; // [rsp+48h] [rbp-38h]
  _QWORD v23[4]; // [rsp+50h] [rbp-30h] BYREF
  char v24; // [rsp+70h] [rbp-10h]
  PERESOURCE *v25; // [rsp+78h] [rbp-8h]

  v3 = (PERESOURCE *)((char *)this + 32);
  v21 = 0;
  v4 = a2;
  v22 = (PERESOURCE *)((char *)this + 32);
  if ( a2 == (PERESOURCE *)-1LL )
  {
    v4 = 0LL;
  }
  v20[0] = v4;
  v6 = (__int64)a2;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*v3);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v20, v7, v8);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v9, v6);
  if ( !NonConstMsgData || *((_DWORD *)NonConstMsgData + 12) == 7 )
  {
    goto LABEL_15;
  }
  if ( a3 == 0x10000000 )
  {
    v19 = *((_DWORD *)NonConstMsgData + 9);
    if ( (v19 & 1) != 0 )
    {
      a3 = 0;
      goto LABEL_6;
    }
    if ( (v19 & 2) != 0 || (v19 & 4) != 0 )
    {
      goto LABEL_6;
    }
LABEL_15:
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v20);
    return 0LL;
  }
LABEL_6:
  v13 = *((_DWORD *)NonConstMsgData + 9);
  if ( (v13 & 0x10) == 0 )
  {
    goto LABEL_16;
  }
  if ( (v13 & 1) == 0 )
  {
    if ( a3 )
    {
      goto LABEL_9;
    }
    goto LABEL_16;
  }
  if ( a3 )
  {
LABEL_16:
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v20);
    ExReleaseResourceAndLeaveCriticalRegion(*v22);
    return 0LL;
  }
LABEL_9:
  v14 = *((_WORD *)NonConstMsgData + 8);
  v15 = *((_DWORD *)NonConstMsgData + 7);
  v24 = 0;
  if ( v6 == -1 )
  {
    v6 = 0LL;
  }
  v25 = v3;
  v23[0] = v6;
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v23, v11, v12);
  ExReleaseResourceAndLeaveCriticalRegion(*v25);
  v17 = ApiSetEditionPromotePointer(v14, v15, a3, v16);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*v25);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v23);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v20);
  ExReleaseResourceAndLeaveCriticalRegion(*v22);
  return v17;
}
