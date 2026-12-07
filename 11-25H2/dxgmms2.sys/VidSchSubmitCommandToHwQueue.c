/*
 * XREFs of VidSchSubmitCommandToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMockDriverStateEnabled@DXGADAPTER@@QEAA_NXZ
 *     ?VidSchiAcquireFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiAcquirePrivateDataReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiSuppressVSyncsForAllPresents@@YAJPEAU_VIDSCH_DEVICE@@U_LUID@@@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     memmove
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiEnsureHwFlipQueueLog
 *     VidSchiEnsureRootPageTableUpdated
 *     VidSchiSubmitCommandPacketToHwQueue
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchSubmitCommandToHwQueue(struct VIDSCH_HW_QUEUE *a1, struct VIDSCH_SUBMIT_DATA2 *a2)
{
  __int64 v2; // r14
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 result; // rax
  __int64 v8; // rax
  _QWORD *HwQueuePacket; // rbx
  bool v10; // zf
  __int16 v11; // ax
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // edx
  unsigned int i; // r14d
  int v19; // eax
  char v20; // cl
  unsigned int v21; // r13d
  int v22; // r12d
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // [rsp+80h] [rbp+18h] BYREF
  __int64 v28; // [rsp+88h] [rbp+20h]

  v2 = *((_QWORD *)a1 + 5);
  v28 = v2;
  v5 = *(_QWORD *)(v2 + 8);
  v6 = *(_QWORD *)(v5 + 32);
  if ( *(_BYTE *)(v5 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 200), 0, 0) )
  {
    WdLogSingleEntry2(3LL, v5, -1071775232LL);
    result = 3223192064LL;
    WdLogGlobalForLineNumber = 5772;
    return result;
  }
  v8 = *(_QWORD *)a2;
  v27 = v8;
  if ( (v8 & 0x20) != 0 )
  {
    result = VidSchValidatePresentFlags(a2, (struct _VIDSCH_DEVICE *)v5, (struct _VIDSCH_SUBMIT_FLAGS *)&v27);
    if ( (int)result < 0 )
    {
      return result;
    }
    LODWORD(v8) = v27;
  }
  if ( (v8 & 4) != 0 && (v8 & 0x800000) == 0 && *(_BYTE *)(v6 + 59) )
  {
    v26 = *((_BYTE *)a2 + 356) != 0 ? 0x68 : 0;
    *(_DWORD *)((char *)a2 + v26 + 496) = *(_DWORD *)((_BYTE *)a2 + v26 + 496) & 0xFFF003FF | ((((unsigned __int16)(1 << *(_DWORD *)(v6 + 152))
                                                                                               - 1) & 0x3FE) << 10);
  }
  HwQueuePacket = VidSchiAllocateHwQueuePacket((__int64)a1, 1);
  *(_DWORD *)HwQueuePacket = 895576406;
  v10 = (v27 & 0x40000) == 0;
  HwQueuePacket[7] = SharedUserData.TickCountQuad;
  *((_DWORD *)HwQueuePacket + 13) = 2;
  *((_DWORD *)HwQueuePacket + 16) = 0;
  if ( v10 )
  {
    if ( ((*((_DWORD *)a2 + 30) - 3) & 0xFFFFFFFD) != 0 )
    {
      *((_DWORD *)HwQueuePacket + 12) = 0;
      VidSchiEnsureRootPageTableUpdated((void *)v2);
    }
    else
    {
      *((_DWORD *)HwQueuePacket + 12) = 3;
      v17 = *((_DWORD *)a2 + 29);
      if ( v17 != -1 )
      {
        for ( i = ((unsigned __int16)*((_DWORD *)a2 + 150) | (unsigned __int16)(*((_DWORD *)a2 + 150) >> 10)) & 0x3FF;
              i;
              i &= ~(1 << v21) )
        {
          v10 = !_BitScanForward((unsigned int *)&v19, i);
          v20 = -1;
          if ( !v10 )
          {
            v20 = v19;
          }
          v21 = v20;
          if ( *(_BYTE *)(v6 + 59) )
          {
            v22 = VidSchiEnsureHwFlipQueueLog((struct _VIDSCH_GLOBAL *)v6, v17, v20);
            if ( v22 < 0 )
            {
              VidSchiFreeQueuePacket(a1, (struct _VIDSCH_QUEUE_PACKET *)HwQueuePacket);
              return (unsigned int)v22;
            }
          }
          v23 = *((unsigned int *)a2 + 29);
          v24 = *(int *)(*(_QWORD *)(v6 + 8 * v23 + 3432) + 304LL * v21 + 188);
          if ( (int)v24 > -1 && *(_DWORD *)(160 * v24 + *(_QWORD *)(v6 + 3560) + 112) == 2 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v21, v23, v6);
            WdLogGlobalForLineNumber = 906;
            break;
          }
          v17 = *((_DWORD *)a2 + 29);
        }
        v2 = v28;
      }
    }
  }
  else
  {
    *((_DWORD *)HwQueuePacket + 12) = 7;
  }
  HwQueuePacket[12] = a1;
  HwQueuePacket[13] = KeGetCurrentThread();
  v11 = v27;
  HwQueuePacket[9] = v27;
  HwQueuePacket[19] = *((_QWORD *)a2 + 12);
  HwQueuePacket[20] = *((_QWORD *)a2 + 13);
  *((_DWORD *)HwQueuePacket + 42) = *((_DWORD *)a2 + 29);
  if ( (v11 & 4) != 0 )
  {
    *((_DWORD *)HwQueuePacket + 16) ^= ((unsigned __int8)*((_DWORD *)HwQueuePacket + 16) ^ (unsigned __int8)(*(_DWORD *)(v6 + 2792) >> 4)) & 4;
    if ( ((*((_DWORD *)a2 + 30) - 3) & 0xFFFFFFFD) == 0 && ((v11 & 0x400) == 0 || (v11 & 0x800) != 0) )
    {
      v25 = *((unsigned int *)a2 + 29);
      *((_QWORD *)a2 + 16) = ++*(_QWORD *)(v5 + 8 * v25 + 248);
    }
  }
  else if ( (v11 & 0x20) != 0 )
  {
    *((_DWORD *)HwQueuePacket + 16) ^= ((unsigned __int8)*((_DWORD *)HwQueuePacket + 16) ^ (unsigned __int8)(*(_DWORD *)(v6 + 2792) >> 5)) & 4;
  }
  else if ( *((_DWORD *)HwQueuePacket + 12) != 7 )
  {
    *((_DWORD *)HwQueuePacket + 16) |= 4u;
  }
  memmove(HwQueuePacket + 94, a2, *((unsigned int *)a2 + 139));
  if ( !*(_BYTE *)(v2 + 150) )
  {
    VidSchiAcquirePrivateDataReference(
      (struct _VIDSCH_GLOBAL *)v6,
      (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(HwQueuePacket + 169));
  }
  if ( *((_QWORD *)a2 + 4) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(HwQueuePacket[98] + 12LL));
  }
  v12 = (void *)HwQueuePacket[105];
  if ( v12 )
  {
    ObfReferenceObject(v12);
  }
  VidSchiAcquireFlipFencesReference(
    (struct _VIDSCH_GLOBAL *)v6,
    (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(HwQueuePacket + 169));
  if ( *((_DWORD *)HwQueuePacket + 238) )
  {
    if ( DXGADAPTER::IsMockDriverStateEnabled(*(DXGADAPTER **)(v6 + 16)) )
    {
      v15 = *((unsigned int *)HwQueuePacket + 42);
      if ( (unsigned int)v15 < *(_DWORD *)(v6 + 40) )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(v6 + 8 * v15 + 3432) + 16LL);
        if ( v16 )
        {
          if ( v16 != v5 )
          {
            *((_DWORD *)HwQueuePacket + 16) |= 0x80u;
          }
        }
      }
    }
  }
  v13 = HwQueuePacket[95];
  if ( v13 && (HwQueuePacket[94] & 0x8000000) != 0 && !HwQueuePacket[99] )
  {
    HwQueuePacket[99] = *(_QWORD *)(v13 + 88);
  }
  if ( (v27 & 0x20000000000LL) != 0 )
  {
    VidSchiSuppressVSyncsForAllPresents((struct _VIDSCH_DEVICE *)v5, *(struct _LUID *)((char *)a2 + 156));
  }
  VidSchiSubmitCommandPacketToHwQueue((struct _VIDSCH_QUEUE_PACKET *)HwQueuePacket);
  v14 = *((unsigned int *)a2 + 29);
  if ( (unsigned int)v14 < *(_DWORD *)(v6 + 40) && (*(_BYTE *)a2 & 5) == 5 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 8 * v14 + 3432) + 78944LL), 2, 1);
  }
  return 0LL;
}
