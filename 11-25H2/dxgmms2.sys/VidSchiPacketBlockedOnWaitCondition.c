/*
 * XREFs of ?VidSchiPacketBlockedOnWaitCondition@@YA_NPEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callees:
 *     ?VidMmCheckPrimaryAllocationReferences@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_PRIMARIES_REFERENCES@@_N@Z
 *     ?VidSchiHwQueueFull@@YA_NPEAUVIDSCH_HW_QUEUE@@@Z
 *     McTemplateK0pp_EtwWriteTransfer
 */

bool __fastcall VidSchiPacketBlockedOnWaitCondition(struct _VIDSCH_QUEUE_PACKET *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v10; // eax
  struct VIDSCH_HW_QUEUE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rax
  __int64 **v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx

  v3 = (_QWORD *)*((_QWORD *)a1 + 12);
  v5 = *(_QWORD *)(v3[5] + 8LL);
  v6 = *(_QWORD *)(v5 + 32);
  if ( *(_BYTE *)(v5 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 200), 0, 0)
    || *(_DWORD *)(v6 + 3244) )
  {
    v7 = v3 + 3;
    v8 = v3[3];
    if ( !v8 )
    {
      return 0;
    }
    if ( *(_QWORD **)(v8 + 8) == v7 )
    {
      v21 = (_QWORD *)v3[4];
      if ( (_QWORD *)*v21 == v7 )
      {
        *v21 = v8;
        *(_QWORD *)(v8 + 8) = v21;
        *v7 = 0LL;
        v3[4] = 0LL;
        return 0;
      }
    }
    goto LABEL_34;
  }
  v10 = *((_DWORD *)a1 + 12);
  if ( !v10 )
  {
    if ( (*((_DWORD *)a1 + 16) & 8) != 0 )
    {
LABEL_8:
      v11 = (struct VIDSCH_HW_QUEUE *)*((_QWORD *)a1 + 12);
      return VidSchiHwQueueFull(v11);
    }
    LOBYTE(a3) = *(_DWORD *)(v5 + 1832) == 0;
    if ( (unsigned int)VidMmCheckPrimaryAllocationReferences(
                         *(const struct VIDMM_GLOBAL **)(*(_QWORD *)(v6 + 8) + 768LL),
                         (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 952),
                         a3) == -1071775486 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(v5 + 40) + 2632LL) || *(_DWORD *)(v5 + 1832) )
      {
        if ( v3[4] )
        {
          return 1;
        }
        v17 = v3 + 3;
        v18 = *(_QWORD *)(*(_QWORD *)(v3[5] + 16LL) + 24LL) + 3768LL;
        v19 = *(__int64 ***)(*(_QWORD *)(*(_QWORD *)(v3[5] + 16LL) + 24LL) + 3776LL);
        if ( *v19 == (__int64 *)v18 )
        {
          *v17 = v18;
          v3[4] = v19;
          *v19 = v17;
          *(_QWORD *)(v18 + 8) = v17;
          return 1;
        }
        goto LABEL_34;
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        v16 = *(_QWORD *)(v5 + 8);
        if ( !v16 )
        {
          v16 = v5;
        }
        McTemplateK0pp_EtwWriteTransfer(v12, &EventFrontBufferRenderingAllowed, v13, *(_QWORD *)(v6 + 16), v16);
      }
      ++*(_QWORD *)(v6 + 7072);
    }
    v14 = v3 + 3;
    v15 = v3[3];
    if ( !v15 )
    {
LABEL_15:
      *((_DWORD *)a1 + 16) |= 8u;
      goto LABEL_8;
    }
    if ( *(_QWORD **)(v15 + 8) == v14 )
    {
      v20 = (_QWORD *)v3[4];
      if ( (_QWORD *)*v20 == v14 )
      {
        *v20 = v15;
        *(_QWORD *)(v15 + 8) = v20;
        *v14 = 0LL;
        v3[4] = 0LL;
        goto LABEL_15;
      }
    }
LABEL_34:
    __fastfail(3u);
  }
  if ( v10 != 4 )
  {
    if ( v10 != 8 )
    {
      return 0;
    }
    v11 = (struct VIDSCH_HW_QUEUE *)*((_QWORD *)a1 + 12);
    return VidSchiHwQueueFull(v11);
  }
  return (*((_BYTE *)a1 + 752) & 1) == 0;
}
