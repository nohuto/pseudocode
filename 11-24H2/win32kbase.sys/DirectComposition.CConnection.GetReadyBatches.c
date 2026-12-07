/*
 * XREFs of ?GetReadyBatches@CConnection@DirectComposition@@QEAAJ_KPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?GetBatches@CConnection@DirectComposition@@QEAAJPEAPEBUUCE_RDP_HEADER@@@Z
 * Callees:
 *     ?NotifyBatchDeferred@CBatch@DirectComposition@@QEAAXW4DeferReason@12@_K@Z
 *     ?ShouldDefer@CBatch@DirectComposition@@QEAA_N_KPEA_NPEAW4DeferReason@12@@Z
 *     ?StartNextFrameNow@CConnection@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EtwTraceDCompSyncInfoDereferenceBatchEvent
 */

__int64 __fastcall DirectComposition::CConnection::GetReadyBatches(
        DirectComposition::CConnection *this,
        __int64 a2,
        struct DirectComposition::CBatch **a3)
{
  unsigned int v3; // edi
  struct DirectComposition::CBatch **v5; // r12
  PSLIST_ENTRY v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rax
  _SLIST_ENTRY *Next; // r8
  _QWORD *p_Next; // rdx
  __int64 *v11; // r8
  struct DirectComposition::CBatch *v12; // rcx
  bool v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r15
  _QWORD *v16; // r15
  __int64 *v17; // rbx
  char ShouldDefer; // al
  __int64 v20; // rdx
  struct DirectComposition::CBatch **v21; // rdx
  bool v22; // zf
  __int64 v23; // r8
  int v24[6]; // [rsp+20h] [rbp-18h] BYREF
  bool v25; // [rsp+80h] [rbp+48h] BYREF
  __int64 v26; // [rsp+88h] [rbp+50h]
  bool v27; // [rsp+90h] [rbp+58h] BYREF
  unsigned int v28; // [rsp+98h] [rbp+60h] BYREF

  v26 = a2;
  v3 = 0;
  v5 = a3;
  *a3 = 0LL;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 2, 0) )
  {
    return (unsigned int)-1073740024;
  }
  v6 = ExpInterlockedFlushSList((PSLIST_HEADER)this + 6);
  v7 = 0LL;
  if ( v6 )
  {
    do
    {
      v8 = *((_QWORD *)&v6[1].Next + 1);
      Next = v6->Next;
      if ( v8 )
      {
        p_Next = *(_QWORD **)(v8 + 24);
        *(_QWORD *)(v8 + 24) = 0LL;
        v6->Next = (_SLIST_ENTRY *)*((_QWORD *)&v6[1].Next + 1);
        *((_QWORD *)&v6[1].Next + 1) = 0LL;
      }
      else
      {
        p_Next = &v6->Next;
      }
      *p_Next = v7;
      v7 = (__int64)v6;
      v6 = Next;
    }
    while ( Next );
  }
  v11 = (__int64 *)((char *)this + 136);
  *v5 = (struct DirectComposition::CBatch *)v7;
  v12 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 17);
  if ( v12 )
  {
    do
    {
      v21 = (struct DirectComposition::CBatch **)v12;
      *(_BYTE *)(*((_QWORD *)v12 + 1) + 49LL) = 0;
      v12 = *(struct DirectComposition::CBatch **)v12;
    }
    while ( v12 );
    v7 = *v11;
    *v11 = 0LL;
    *v21 = *v5;
    *v5 = (struct DirectComposition::CBatch *)v7;
  }
  v25 = 0;
  v13 = 0;
  v14 = v7;
  if ( v7 )
  {
    do
    {
      v15 = *(_QWORD *)(v14 + 80);
      if ( v15 )
      {
        if ( *(_BYTE *)(v15 + 33) )
        {
          v22 = (*(_BYTE *)(v14 + 32) & 0x20) == 0;
          v27 = 0;
          v24[0] = 0;
          if ( !v22
            && (!DirectComposition::CBatch::ShouldDefer(
                   (DirectComposition::CBatch *)v14,
                   *((_QWORD *)this + 20),
                   &v27,
                   (enum DirectComposition::CBatch::DeferReason *)v24)
             || v24[0] == 6) )
          {
            EtwTraceDCompSyncInfoDereferenceBatchEvent(
              v15 + 24,
              _InterlockedDecrement((volatile signed __int32 *)(v15 + 36)),
              v23);
            *(_BYTE *)(v14 + 32) &= ~0x20u;
          }
        }
      }
      v14 = *(_QWORD *)v14;
    }
    while ( v14 );
    v16 = (_QWORD *)((char *)this + 136);
    while ( 1 )
    {
      *(_QWORD *)(v7 + 48) = v26;
      v28 = 0;
      if ( !v13
        || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 8) + 8LL))(*(_QWORD *)(v7 + 8)) == 2
        || *(_DWORD *)(v7 + 20) == 5 )
      {
        v17 = (__int64 *)((char *)this + 160);
        ShouldDefer = DirectComposition::CBatch::ShouldDefer(
                        (DirectComposition::CBatch *)v7,
                        *((_QWORD *)this + 20),
                        &v25,
                        (enum DirectComposition::CBatch::DeferReason *)&v28);
        if ( v13 || (v13 = (*(_BYTE *)(v7 + 32) & 0x10) != 0, (*(_BYTE *)(v7 + 32) & 0x10) == 0) )
        {
          if ( !ShouldDefer )
          {
            goto LABEL_14;
          }
        }
        else
        {
          if ( !ShouldDefer )
          {
LABEL_14:
            if ( (*(_BYTE *)(v7 + 32) & 8) != 0 )
            {
              *(_BYTE *)(*(_QWORD *)(v7 + 8) + 266LL) = 1;
            }
            if ( *(char *)(v7 + 32) < 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2792LL) = v26;
            }
            if ( (*(_BYTE *)(v7 + 32) & 0x40) != 0 )
            {
              *(_BYTE *)(*(_QWORD *)(v7 + 8) + 267LL) = (*(_BYTE *)(*(_QWORD *)(v7 + 8) + 265LL) & 0x10) != 0;
            }
            v5 = (struct DirectComposition::CBatch **)v7;
            goto LABEL_21;
          }
          DirectComposition::CConnection::StartNextFrameNow(this);
        }
        v20 = v28;
      }
      else
      {
        v20 = 7LL;
        v25 = 1;
        v17 = (__int64 *)((char *)this + 160);
      }
      DirectComposition::CBatch::NotifyBatchDeferred(v7, v20, *v17);
      *v5 = *(struct DirectComposition::CBatch **)v7;
      *v16 = v7;
      v16 = (_QWORD *)v7;
      *(_QWORD *)v7 = 0LL;
LABEL_21:
      v7 = (__int64)*v5;
      if ( !*v5 )
      {
        if ( v25 )
        {
          KeSetEvent(*(PRKEVENT *)(*((_QWORD *)this + 11) + 8LL), 1, 0);
        }
        return v3;
      }
    }
  }
  return v3;
}
