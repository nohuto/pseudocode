/*
 * XREFs of RIMGetDevicePreparsedDataLockfree
 * Callers:
 *     NtRIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePreparsedData
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     Feature_583171386__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall RIMGetDevicePreparsedDataLockfree(char *a1, void *a2, unsigned int *a3, int a4)
{
  int v7; // ebx
  char *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r14
  const void *v11; // r12
  unsigned int v12; // r14d
  unsigned int v13; // eax
  __int64 v14; // rax
  size_t v15; // r8
  ULONG64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // r14d
  const void *v19; // r12
  unsigned int v20; // eax
  __int64 v21; // rax
  size_t v22; // r8
  ULONG64 v23; // rax
  unsigned int Destination; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+24h] [rbp-34h] BYREF
  PVOID Object; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 *v28[5]; // [rsp+30h] [rbp-28h] BYREF

  Object = 0LL;
  v7 = RawInputManagerDeviceObjectResolveHandle(a1, 1u, 1, &Object);
  if ( v7 >= 0 )
  {
    v8 = (char *)Object;
    if ( Object )
    {
      v8 = (char *)Object + 72;
    }
    if ( *((_DWORD *)v8 + 12) != 2 )
    {
      goto LABEL_49;
    }
    if ( !(unsigned int)Feature_583171386__private_IsEnabledDeviceUsageNoInline() )
    {
      v17 = *((_QWORD *)v8 + 58);
      v18 = *(_DWORD *)(v17 + 104);
      v19 = *(const void **)(v17 + 16);
      if ( a2 )
      {
        v26 = 0;
        if ( a4 )
        {
          if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          RtlCopyVolatileMemory(&v26, a3, 4uLL);
          v21 = v26;
          if ( v18 < v26 )
          {
            v21 = v18;
          }
          v22 = (unsigned int)v21;
          v26 = v21;
          v23 = (ULONG64)a2 + v21;
          if ( v23 > MmUserProbeAddress || v23 <= (unsigned __int64)a2 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(a2, v19, v22);
        }
        else
        {
          v20 = *a3;
          if ( v18 < *a3 )
          {
            v20 = v18;
          }
          memmove(a2, v19, v20);
        }
      }
      else if ( a4 )
      {
        if ( (unsigned __int64)a3 >= MmUserProbeAddress )
        {
          a3 = (unsigned int *)MmUserProbeAddress;
        }
        *a3 = v18;
      }
      else
      {
        *a3 = v18;
      }
      goto LABEL_50;
    }
    v9 = *((_QWORD *)v8 + 40);
    if ( v9 )
    {
      RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)v28, (struct RIMLOCK *)(v9 + 104));
      v10 = *((_QWORD *)v8 + 58);
      if ( v10 && (v11 = *(const void **)(v10 + 16)) != 0LL )
      {
        v12 = *(_DWORD *)(v10 + 104);
        if ( a2 )
        {
          Destination = 0;
          if ( a4 )
          {
            if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            RtlCopyVolatileMemory(&Destination, a3, 4uLL);
            v14 = Destination;
            if ( v12 < Destination )
            {
              v14 = v12;
            }
            v15 = (unsigned int)v14;
            Destination = v14;
            v16 = (ULONG64)a2 + v14;
            if ( v16 > MmUserProbeAddress || v16 <= (unsigned __int64)a2 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(a2, v11, v15);
          }
          else
          {
            v13 = *a3;
            if ( v12 < *a3 )
            {
              v13 = v12;
            }
            memmove(a2, v11, v13);
          }
        }
        else if ( a4 )
        {
          if ( (unsigned __int64)a3 >= MmUserProbeAddress )
          {
            a3 = (unsigned int *)MmUserProbeAddress;
          }
          *a3 = v12;
        }
        else
        {
          *a3 = v12;
        }
      }
      else
      {
        v7 = -1073741811;
      }
      RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(v28);
    }
    else
    {
LABEL_49:
      v7 = -1073741811;
    }
LABEL_50:
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v7;
}
