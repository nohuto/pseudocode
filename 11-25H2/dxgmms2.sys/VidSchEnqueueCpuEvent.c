/*
 * XREFs of VidSchEnqueueCpuEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_QUEUE_PACKET@@$01$0DIGBGJFG@@@QEAAPEAPEAU_VIDSCH_QUEUE_PACKET@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiFreeQueuePacket
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 */

__int64 __fastcall VidSchEnqueueCpuEvent(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5,
        HANDLE Handle)
{
  struct VIDSCH_HW_QUEUE *v6; // r14
  unsigned int v8; // r12d
  __int64 v9; // r15
  NTSTATUS v10; // eax
  unsigned int v11; // r13d
  struct _VIDSCH_QUEUE_PACKET **Elements; // rbx
  unsigned int i; // esi
  __int64 v14; // rdi
  __int64 v15; // r12
  struct _VIDSCH_QUEUE_PACKET *QueuePacket; // rax
  struct _VIDSCH_QUEUE_PACKET *v17; // rax
  struct _VIDSCH_QUEUE_PACKET *v18; // rdx
  __int64 v19; // rdi
  struct _VIDSCH_QUEUE_PACKET *v20; // rcx
  PVOID v22; // rcx
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdi
  struct _VIDSCH_QUEUE_PACKET *v29; // rdx
  PVOID Object; // [rsp+58h] [rbp-39h] BYREF
  PVOID v31; // [rsp+60h] [rbp-31h]
  __int64 v32; // [rsp+68h] [rbp-29h]
  PVOID P; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v34[16]; // [rsp+78h] [rbp-19h] BYREF
  int v35; // [rsp+88h] [rbp-9h]
  int v38; // [rsp+F8h] [rbp+67h]

  v6 = 0LL;
  v8 = a1;
  if ( a3 > 0x41 || !a3 && !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11349;
    DxgkLogInternalTriageEvent(
      v24,
      0x40000LL,
      v25,
      (__int64)L"NULL pointer in pDxgContext or other required pointer, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x110) != 0 )
  {
    LODWORD(v9) = 0;
    v31 = Handle;
    v38 = 1;
  }
  else
  {
    Object = 0LL;
    v10 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    v9 = v10;
    v31 = Object;
    v38 = 0;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(1LL, v10);
      WdLogGlobalForLineNumber = 11372;
      DxgkLogInternalTriageEvent(
        v26,
        0x40000LL,
        v27,
        (__int64)L"CpuEvent is invalid, returning 0x%I64x",
        v9,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v9;
    }
  }
  v11 = v8 + a3;
  P = 0LL;
  v35 = 0;
  Elements = (struct _VIDSCH_QUEUE_PACKET **)NonPagedPoolZeroedArray<_VIDSCH_QUEUE_PACKET *,2,945908054>::AllocateElements(
                                               (__int64)&P,
                                               v8 + a3);
  if ( !Elements )
  {
    WdLogSingleEntry0(3LL);
    v22 = P;
    v23 = P == v34;
    WdLogGlobalForLineNumber = 11383;
LABEL_33:
    if ( !v23 && v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    return 3221225495LL;
  }
  for ( i = 0; i < v11; ++i )
  {
    v32 = i;
    v14 = i;
    if ( i >= v8 )
    {
      _mm_lfence();
      v15 = *(_QWORD *)(a4 + 8LL * (i - v8));
LABEL_12:
      QueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateQueuePacket(v15, *(_DWORD *)(v15 + 804) == 0);
      goto LABEL_13;
    }
    v15 = 0LL;
    v6 = *(struct VIDSCH_HW_QUEUE **)(v14 * 8 + a2);
    if ( !v6 )
    {
      goto LABEL_12;
    }
    QueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateHwQueuePacket(*(_QWORD *)(v14 * 8 + a2), 0);
LABEL_13:
    Elements[v14] = QueuePacket;
    if ( !QueuePacket )
    {
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 11427;
      if ( i )
      {
        v28 = v32;
        do
        {
          v29 = *Elements;
          if ( *Elements )
          {
            if ( *((_QWORD *)v29 + 12) )
            {
              VidSchiFreeQueuePacket(v6, v29);
            }
            else
            {
              VidSchiFreeQueuePacket(v15, (__int64)v29);
            }
          }
          ++Elements;
          --v28;
        }
        while ( v28 );
      }
      v22 = P;
      v23 = P == v34;
      goto LABEL_33;
    }
    *(_DWORD *)QueuePacket = 895576406;
    *((_DWORD *)Elements[v14] + 12) = 5;
    *((_QWORD *)Elements[v14] + 7) = SharedUserData.TickCountQuad;
    *((_DWORD *)Elements[v14] + 13) = 2;
    v17 = Elements[v14];
    if ( v6 )
    {
      *((_QWORD *)v17 + 12) = v6;
    }
    else
    {
      *((_QWORD *)v17 + 11) = v15;
    }
    v6 = 0LL;
    *((_QWORD *)Elements[v14] + 13) = KeGetCurrentThread();
    *((_QWORD *)Elements[v14] + 9) = 0LL;
    *((_DWORD *)Elements[v14] + 188) ^= (a5 ^ (unsigned __int8)*((_DWORD *)Elements[v14] + 188)) & 1;
    *((_DWORD *)Elements[v14] + 188) |= 2u;
    *((_DWORD *)Elements[v14] + 188) = *((_DWORD *)Elements[v14] + 188) & 0xFFFFFFF7 | (8 * v38);
    *((_QWORD *)Elements[v14] + 127) = v31;
    *((_QWORD *)Elements[v14] + 159) = 0LL;
    v18 = Elements[v14];
    if ( i )
    {
      *((_QWORD *)v18 + 160) = Elements[i - 1];
      *((_QWORD *)Elements[i - 1] + 159) = Elements[v14];
    }
    else
    {
      *((_QWORD *)v18 + 160) = 0LL;
    }
    v8 = a1;
  }
  if ( v11 )
  {
    v19 = v11;
    do
    {
      v20 = *Elements;
      if ( *((_QWORD *)*Elements + 12) )
      {
        VidSchiSubmitCommandPacketToHwQueue(v20);
      }
      else
      {
        VidSchiSubmitCommandPacketToQueue((__int64)v20);
      }
      ++Elements;
      --v19;
    }
    while ( v19 );
  }
  if ( P != v34 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v9;
}
