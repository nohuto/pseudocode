/*
 * XREFs of ?ndisPDPcwUtilizationCallback@@YAJW4_PCW_CALLBACK_TYPE@@PEAT_PCW_CALLBACK_INFORMATION@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KPushLockBase@@QEAAXXZ
 *     ?ndisCountSetBits64@@YAK_K@Z
 *     ?ndisWildCardStringMatch@@YAEPEBU_UNICODE_STRING@@0E@Z
 *     ?ReleaseExclusive@KPushLockBase@@QEAAXXZ
 */

__int64 __fastcall ndisPDPcwUtilizationCallback(unsigned int a1, union _PCW_CALLBACK_INFORMATION *a2, void *a3)
{
  KPushLockBase *v3; // rbx
  NTSTATUS v6; // edi
  char v7; // r8
  PULONG_PTR v8; // rax
  PULONG_PTR v9; // rbx
  unsigned __int64 i; // r14
  ULONG v12; // r8d
  _PCW_BUFFER *Buffer; // rcx
  ULONG InstanceId; // eax
  unsigned int v15; // eax
  ULONG v16; // r8d
  _PCW_BUFFER *v17; // rcx
  unsigned __int32 v18; // ebx
  _PCW_DATA Data; // [rsp+30h] [rbp-58h] BYREF
  _PCW_DATA v20; // [rsp+40h] [rbp-48h] BYREF
  KLockHolder v21; // [rsp+50h] [rbp-38h] BYREF

  v3 = (KPushLockBase *)qword_140121FC8;
  v21.m_Lock = (KPushLockBase *)qword_140121FC8;
  v6 = 0;
  KeEnterCriticalRegion();
  v21.m_Region.m_Entered = 1;
  KPushLockBase::AcquireExclusive(v3);
  v8 = qword_140121FC8;
  v21.m_State = Exclusive;
  v9 = (PULONG_PTR)qword_140121FC8[1];
LABEL_2:
  if ( v9 == v8 + 1 )
  {
LABEL_3:
    KPushLockBase::ReleaseExclusive(v21.m_Lock);
    KeLeaveCriticalRegion();
    return (unsigned int)v6;
  }
  for ( i = v9[6]; ; i = *(_QWORD *)i )
  {
    if ( (PULONG_PTR)i == v9 + 6 )
    {
      v9 = (PULONG_PTR)*v9;
      v8 = qword_140121FC8;
      goto LABEL_2;
    }
    if ( a1 != 2 )
    {
      break;
    }
    v12 = *(_DWORD *)(i + 32);
    Buffer = a2->EnumerateInstances.Buffer;
    Data.Data = 0LL;
    Data.Size = 64;
    v6 = PcwAddInstance(Buffer, (PCUNICODE_STRING)(i + 40), v12, 1u, &Data);
    if ( v6 < 0 )
    {
      goto LABEL_3;
    }
LABEL_13:
    ;
  }
  if ( a1 < 2 )
  {
    if ( ndisWildCardStringMatch(a2->AddCounter.InstanceMask, (const struct _UNICODE_STRING *)(i + 40), v7) )
    {
      v15 = ndisCountSetBits64(a2->AddCounter.CounterMask);
      if ( a1 == 1 )
      {
        v15 = -v15;
      }
      _InterlockedAdd((volatile signed __int32 *)(i + 36), v15);
    }
    goto LABEL_13;
  }
  if ( a1 != 3 )
  {
    goto LABEL_13;
  }
  InstanceId = a2->EnumerateInstances.InstanceId;
  if ( InstanceId != -1 && InstanceId != *(_DWORD *)(i + 32) )
  {
    goto LABEL_13;
  }
  v16 = *(_DWORD *)(i + 32);
  v17 = a2->EnumerateInstances.Buffer;
  v20.Data = (const void *)(i + 56);
  v20.Size = 64;
  v18 = PcwAddInstance(v17, (PCUNICODE_STRING)(i + 40), v16, 1u, &v20);
  KLockHolder::~KLockHolder(&v21);
  return v18;
}
