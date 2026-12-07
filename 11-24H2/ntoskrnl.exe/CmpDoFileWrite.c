/*
 * XREFs of CmpDoFileWrite
 * Callers:
 *     CmpFileWrite
 *     CmpWriteOffsetArrayToFile
 * Callees:
 *     CmpAllocatePool
 *     CmpCreateEvent
 *     CmpSetIoPriorityThread
 *     CmpSetPriorityThread
 *     CmpSetRespectIoPriorityThread
 *     CmSiFreeMemory
 *     Feature_Servicing_WaitForOutstandingWritesToComplete__private_IsEnabledDeviceUsageNoInline
 *     KeWaitForMultipleObjects
 *     ObfDereferenceObject
 *     ZwClose
 *     ZwWriteFile
 */

__int64 __fastcall CmpDoFileWrite(void *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rdi
  unsigned int v6; // ebp
  ULONG v7; // esi
  char *Pool; // rbx
  int Event; // edi
  unsigned int i; // r12d
  void *v11; // rax
  unsigned int v12; // r14d
  HANDLE *v13; // r15
  char *v14; // r13
  ULONG Length; // ebp
  struct _IO_STATUS_BLOCK *IoStatusBlock; // rdi
  unsigned int v17; // ecx
  ULONG v18; // edx
  ULONG v19; // ecx
  unsigned int v20; // ebp
  HANDLE *v21; // rsi
  int v23; // [rsp+50h] [rbp-68h]
  int v24; // [rsp+54h] [rbp-64h]
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-60h] BYREF
  PVOID Buffer; // [rsp+60h] [rbp-58h]
  char v28; // [rsp+C8h] [rbp+10h]
  char v32; // [rsp+E8h] [rbp+30h]

  v5 = a3;
  ByteOffset.QuadPart = 0LL;
  v28 = 0;
  v6 = a4;
  v24 = 0;
  v23 = 0;
  v7 = 0;
  Pool = (char *)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x1400uLL, 0x77624D43u);
  if ( Pool )
  {
    if ( (a5 & 1) != 0 )
    {
      v23 = CmpSetIoPriorityThread((__int64)KeGetCurrentThread(), 0);
      v24 = CmpSetPriorityThread((ULONG_PTR)KeGetCurrentThread(), 4);
      v28 = 1;
    }
    v32 = CmpSetRespectIoPriorityThread((__int64)KeGetCurrentThread(), 1);
    for ( i = 0; i < v6; ++i )
    {
      v11 = *(void **)(v5 + 24LL * i + 8);
      v12 = *(_DWORD *)(v5 + 24LL * i + 16);
      ByteOffset.QuadPart = *(unsigned int *)(v5 + 24LL * i);
      Buffer = v11;
      while ( v12 )
      {
        v13 = (HANDLE *)&Pool[8 * v7];
        if ( !*v13 )
        {
          Event = CmpCreateEvent(SynchronizationEvent, (HANDLE *)&Pool[8 * v7], v13 + 64);
          if ( Event < 0 )
          {
            goto LABEL_30;
          }
        }
        v14 = (char *)Buffer;
        Length = 0x100000;
        if ( v12 < 0x100000 )
        {
          Length = v12;
        }
        IoStatusBlock = (struct _IO_STATUS_BLOCK *)&Pool[16 * v7 + 4096];
        if ( ZwWriteFile(a1, *v13, 0LL, 0LL, IoStatusBlock, Buffer, Length, &ByteOffset, 0LL) < 0 )
        {
          Length = 0x10000;
          if ( v12 < 0x10000 )
          {
            Length = v12;
          }
          Event = ZwWriteFile(a1, *(HANDLE *)&Pool[8 * v7], 0LL, 0LL, IoStatusBlock, v14, Length, &ByteOffset, 0LL);
          if ( Event < 0 )
          {
            goto LABEL_30;
          }
        }
        ++v7;
        ByteOffset.QuadPart += Length;
        v12 -= Length;
        Buffer = &v14[Length];
        if ( v7 == 64 )
        {
          KeWaitForMultipleObjects(
            0x40u,
            (PVOID *)Pool + 64,
            WaitAll,
            Executive,
            0,
            0,
            0LL,
            (PKWAIT_BLOCK)(Pool + 1024));
          v17 = 0;
          v7 = 0;
          while ( v17 < 0x40 )
          {
            Event = *(_DWORD *)&Pool[16 * v17 + 4096];
            if ( Event < 0 )
            {
              goto LABEL_32;
            }
            ++v17;
          }
        }
      }
      v5 = a3;
      v6 = a4;
    }
    if ( (unsigned int)Feature_Servicing_WaitForOutstandingWritesToComplete__private_IsEnabledDeviceUsageNoInline()
      && v7 )
    {
      KeWaitForMultipleObjects(v7, (PVOID *)Pool + 64, WaitAll, Executive, 0, 0, 0LL, (PKWAIT_BLOCK)(Pool + 1024));
      v18 = v7;
      v19 = 0;
      v7 = 0;
      while ( v19 < v18 )
      {
        Event = *(_DWORD *)&Pool[16 * v19 + 4096];
        if ( Event < 0 )
        {
          goto LABEL_32;
        }
        ++v19;
      }
    }
    Event = 0;
LABEL_30:
    if ( v7 )
    {
      KeWaitForMultipleObjects(v7, (PVOID *)Pool + 64, WaitAll, Executive, 0, 0, 0LL, (PKWAIT_BLOCK)(Pool + 1024));
    }
LABEL_32:
    if ( v28 )
    {
      CmpSetIoPriorityThread((__int64)KeGetCurrentThread(), v23);
      CmpSetPriorityThread((ULONG_PTR)KeGetCurrentThread(), v24);
    }
    CmpSetRespectIoPriorityThread((__int64)KeGetCurrentThread(), v32);
    v20 = 0;
    v21 = (HANDLE *)Pool;
    do
    {
      if ( !*v21 )
      {
        break;
      }
      ObfDereferenceObject(v21[64]);
      ZwClose(*v21);
      ++v20;
      ++v21;
    }
    while ( v20 < 0x40 );
    CmSiFreeMemory((PPRIVILEGE_SET)Pool);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Event;
}
