/*
 * XREFs of ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callers:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 *     ?CreateBatch@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCBatch@2@@Z
 *     ?Initialize@CChannel@DirectComposition@@MEAAJXZ
 *     ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?RegisterChannel@CConnection@DirectComposition@@QEAAJPEAVCChannel@2@PEAI@Z
 *     ?ReservePools@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_K@Z
 *     ?StaticAllocate@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAJ_KPEAPEAVCBatchSharedMemoryPool@2@PEA_K@Z
 *     _guard_dispatch_icall
 *     Feature_DCompUnregistrationBatchAllocCheck__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Initialize(
        DirectComposition::CApplicationChannel *this,
        unsigned int *a2,
        void **a3)
{
  int v6; // eax
  struct DirectComposition::CBatchSharedMemoryPool *v7; // rdx
  int Section; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 CurrentProcess; // rax
  __int64 ProcessSequenceNumber; // rax
  void *v15; // rcx
  int v16; // eax
  unsigned int v17; // eax
  DirectComposition::CBatchSharedMemoryPoolSet *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  enum _EVENT_TYPE v22; // ecx
  int v23; // eax
  PVOID *v24; // rsi
  __int64 v25; // rax
  int v26; // eax
  enum _EVENT_TYPE v27; // ecx
  __int64 v29; // [rsp+20h] [rbp-50h]
  __int64 v30; // [rsp+28h] [rbp-48h]
  __int64 v31; // [rsp+38h] [rbp-38h]
  __int64 v32; // [rsp+40h] [rbp-30h]
  __int64 v33; // [rsp+48h] [rbp-28h]
  __int64 v34; // [rsp+50h] [rbp-20h] BYREF
  __int64 v35; // [rsp+58h] [rbp-18h] BYREF
  struct DirectComposition::CBatchSharedMemoryPool *v36; // [rsp+60h] [rbp-10h] BYREF
  ULONG_PTR ViewSize; // [rsp+B0h] [rbp+40h] BYREF
  struct DirectComposition::CBatch *v38; // [rsp+C8h] [rbp+58h] BYREF

  v6 = DirectComposition::CChannel::Initialize(this);
  ViewSize = 0LL;
  Section = 0;
  if ( v6 < 0 )
  {
    Section = v6;
  }
  if ( Section >= 0 )
  {
    *((_DWORD *)this + 688) = (unsigned int)PsGetCurrentProcessId();
    CurrentProcess = PsGetCurrentProcess(v10, v9, v11, v12);
    *((_QWORD *)this + 341) = CurrentProcess;
    ProcessSequenceNumber = PsGetProcessSequenceNumber(CurrentProcess);
    v15 = (void *)*((_QWORD *)this + 341);
    *((_QWORD *)this + 343) = ProcessSequenceNumber;
    Section = ObReferenceObjectByPointer(v15, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  }
  v16 = *((_DWORD *)this + 692);
  if ( v16 )
  {
    if ( Section < 0 )
    {
      goto LABEL_9;
    }
    v17 = (v16 + 4095) & 0xFFFFF000;
    *((_DWORD *)this + 692) = v17;
    if ( !v17 )
    {
      Section = -1073741801;
      goto LABEL_9;
    }
    v24 = (PVOID *)((char *)this + 2760);
    LODWORD(v30) = 138412032;
    v34 = v17;
    LODWORD(v29) = 4;
    Section = MmCreateSection((__int64)this + 2760, 6LL, 0LL, (__int64)&v34, v29, v30, 0LL, 0LL);
    if ( Section < 0 )
    {
      goto LABEL_9;
    }
    Section = MmMapViewInSessionSpace(*v24, (PVOID *)this + 347, &ViewSize);
    if ( Section < 0 )
    {
      goto LABEL_9;
    }
    v25 = *((unsigned int *)this + 692);
    v35 = 0LL;
    LODWORD(v33) = 4;
    LODWORD(v32) = 0x400000;
    LODWORD(v31) = 2;
    Section = MmMapViewOfSection(
                (__int64)*v24,
                *((_QWORD *)this + 341),
                (__int64)this + 2784,
                0LL,
                v25,
                (__int64)&v35,
                (__int64)&ViewSize,
                v31,
                v32,
                v33);
  }
  if ( Section >= 0 )
  {
    v26 = (*(__int64 (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this);
    Section = DirectComposition::CEvent::Create(v27, v26 != 2, (struct DirectComposition::CEvent **)this + 30);
    if ( Section >= 0 )
    {
      v18 = (DirectComposition::CApplicationChannel *)((char *)this + 2648);
      Section = DirectComposition::CBatchSharedMemoryPoolSet::ReservePools(
                  (DirectComposition::CApplicationChannel *)((char *)this + 2648),
                  v7);
      goto LABEL_10;
    }
  }
LABEL_9:
  v18 = (DirectComposition::CApplicationChannel *)((char *)this + 2648);
LABEL_10:
  if ( Section >= 0 )
  {
    DirectComposition::CBatchSharedMemoryPoolSet::StaticAllocate(
      v18,
      (__int64)v7,
      (struct DirectComposition::CBatchSharedMemoryPool **)this + 335,
      (unsigned __int64 *)this + 336);
    v36 = 0LL;
    DirectComposition::CBatchSharedMemoryPoolSet::StaticAllocate(v18, v19, &v36, (unsigned __int64 *)this + 337);
    Section = DirectComposition::CApplicationChannel::CreateBatch(this, (struct DirectComposition::CBatch **)this + 24);
    if ( Section >= 0 )
    {
      v38 = 0LL;
      Section = DirectComposition::CApplicationChannel::CreateBatch(this, &v38);
      **((_QWORD **)this + 24) = v38;
      if ( Section >= 0 )
      {
        Section = DirectComposition::CApplicationChannel::CreateBatch(
                    this,
                    (struct DirectComposition::CBatch **)this + 23);
        if ( !(unsigned int)Feature_DCompUnregistrationBatchAllocCheck__private_IsEnabledDeviceUsageNoInline()
          || Section >= 0 )
        {
          v20 = *((_QWORD *)this + 23);
          v21 = *((_QWORD *)this + 335);
          *(_QWORD *)(v20 + 144) = *((_QWORD *)this + 337);
          *(_QWORD *)(v20 + 136) = v21;
        }
      }
    }
  }
  *((_BYTE *)this + 265) &= ~0x10u;
  *((_BYTE *)this + 267) = 0;
  if ( Section >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this) == 2
      || (Section = DirectComposition::CEvent::Create(v22, 1, (struct DirectComposition::CEvent **)this + 29),
          Section >= 0) )
    {
      DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      v23 = DirectComposition::CConnection::RegisterChannel(*((PERESOURCE **)this + 5), this, (unsigned int *)this + 7);
      Section = v23;
      if ( v23 < 0 )
      {
        if ( v23 == -1073741300 )
        {
          *((_DWORD *)this + 6) = 3;
          Section = 0;
        }
      }
      else
      {
        DirectComposition::CApplicationChannel::OpenChannel(this);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      KeLeaveCriticalRegion();
      if ( Section >= 0 )
      {
        if ( a2 )
        {
          *a2 = *((_DWORD *)this + 692);
        }
        if ( a3 )
        {
          *a3 = (void *)*((_QWORD *)this + 348);
        }
      }
    }
  }
  return (unsigned int)Section;
}
