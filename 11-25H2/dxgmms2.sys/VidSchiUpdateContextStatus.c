/*
 * XREFs of VidSchiUpdateContextStatus
 * Callers:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidschiUnselectContext@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     ?VidSchiUpdateFlipContextStatus@@YAHPEAU_VIDSCH_CONTEXT@@@Z
 *     VidSchiCompleteRewindPacket
 *     VidSchiFinishMeasuringPreemptionTime
 *     VidSchiInsertCommandToSoftwareQueue
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiReadCommandFromContextQueue
 *     VidSchiScheduleCommandToRun
 *     VidSchiSendToExecutionQueue
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitWaitCommand
 *     VidSchiSwitchContextWithCheck
 *     VidSchiUnwaitContext
 *     VidSchSetNodePowerState
 *     VidSchSuspendResumeDevice
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0piixqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiUpdateContextStatus(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  unsigned int v5; // r14d
  int v6; // r15d
  __int64 v9; // r13
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  _RTL_BITMAP_EX *v17; // r8
  ULONG64 v18; // rdx
  bool v19; // zf
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rcx
  _QWORD *v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  void (__fastcall *v36)(_QWORD); // rax
  void (__fastcall *v37)(_QWORD); // rax
  _QWORD *v38; // rcx
  __int64 v39; // rcx
  unsigned int v40; // r12d
  __int64 *v41; // rsi
  _QWORD *v42; // rcx
  void (__fastcall *v43)(_QWORD, _QWORD); // rax
  int v44; // [rsp+90h] [rbp+18h]

  v44 = a3;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  v6 = a3;
  v9 = *(_QWORD *)(v4 + 24);
  if ( (byte_140082201 & 4) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventUpdateContextStatus, a3);
  }
  if ( a2 == 5 )
  {
    if ( (*(_DWORD *)(a1 + 192) & 8) == 0
      && (*(_DWORD *)(a1 + 192) & 4) == 0
      && (*(_DWORD *)(a1 + 192) & 0x10) == 0
      && (*(_DWORD *)(a1 + 192) & 0x40) == 0
      && (*(_DWORD *)(a1 + 192) & 0x200) == 0
      && (*(_DWORD *)(a1 + 192) & 0x100) == 0
      && (*(_DWORD *)(a1 + 192) & 0x80u) == 0
      && (*(_DWORD *)(a1 + 192) & 0x20) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 192) & 1) != 0 )
      {
        goto LABEL_54;
      }
      v13 = *(_QWORD *)(a1 + 8);
      v14 = (_QWORD *)(a1 + 8);
      if ( *(_QWORD *)(v13 + 8) != a1 + 8 )
      {
        goto LABEL_9;
      }
      v15 = *(_QWORD **)(a1 + 16);
      if ( (_QWORD *)*v15 != v14 )
      {
        goto LABEL_9;
      }
      *v15 = v13;
      *(_QWORD *)(v13 + 8) = v15;
      v16 = *(unsigned int *)(a1 + 412);
      v17 = *(_RTL_BITMAP_EX **)(v4 + 24);
      if ( *(_QWORD *)(v4 + 16 * (v16 + 137)) == v4 + 16 * (v16 + 137) )
      {
        v18 = *(unsigned __int16 *)(v4 + 4);
        *(_DWORD *)(v4 + 1896) |= 1 << v16;
        if ( !_bittest64((const signed __int64 *)v17[34].Buffer, v18)
          && ((-1 << *(_DWORD *)(a1 + 412)) & *(_DWORD *)(v4 + 1900)) == 0
          && !*(_DWORD *)(v4 + 3036) )
        {
          RtlSetBitEx(v17 + 34, v18);
        }
      }
      if ( !*(_DWORD *)(v4 + 3012) )
      {
        if ( (unsigned __int8)RtlAreBitsClearEx(v9 + 496, 0LL, *(unsigned int *)(v9 + 84))
          && *(_DWORD *)(*(_QWORD *)(v9 + 16) + 160LL) == 1 )
        {
          if ( *(_DWORD *)(v4 + 16520) != -1 )
          {
            v36 = *(void (__fastcall **)(_QWORD))(v9 + 3312);
            if ( v36 )
            {
              v36(*(_QWORD *)(v9 + 3352));
            }
          }
          if ( *(_DWORD *)(v4 + 16520) != -1 )
          {
            v37 = *(void (__fastcall **)(_QWORD))(v9 + 3320);
            if ( v37 )
            {
              v37(*(_QWORD *)(v9 + 3352));
            }
          }
        }
        RtlSetBitEx((PRTL_BITMAP_EX)(v9 + 496), *(unsigned __int16 *)(v4 + 4));
        v6 = v44;
      }
      ++*(_DWORD *)(v4 + 3012);
      *(_DWORD *)(a1 + 192) |= 1u;
      v19 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 444), 0, 0) == 1;
      v20 = (_QWORD *)(v4 + 16 * (*(unsigned int *)(a1 + 412) + 137LL));
      if ( v19 )
      {
        v34 = *v20;
        if ( *(_QWORD **)(*v20 + 8LL) != v20 )
        {
          goto LABEL_9;
        }
        *v14 = v34;
        *(_QWORD *)(a1 + 16) = v20;
        *(_QWORD *)(v34 + 8) = v14;
        *v20 = v14;
      }
      else
      {
        v21 = (_QWORD *)v20[1];
        if ( (_QWORD *)*v21 != v20 )
        {
          goto LABEL_9;
        }
        *v14 = v20;
        *(_QWORD *)(a1 + 16) = v21;
        *v21 = v14;
        v20[1] = v14;
      }
      if ( *(_DWORD *)(a1 + 416) == 1 )
      {
        v22 = (_QWORD *)(a1 + 424);
        v23 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL) + 32LL)
                                   + 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL) + 4LL))
                       + 216LL);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 444), 0, 0) == 1 )
        {
          v35 = *v23;
          if ( *(_QWORD **)(*v23 + 8LL) == v23 )
          {
            *v22 = v35;
            v5 = 1;
            *(_QWORD *)(a1 + 432) = v23;
            *(_QWORD *)(v35 + 8) = v22;
            *v23 = v22;
            goto LABEL_54;
          }
          goto LABEL_9;
        }
        v24 = (_QWORD *)v23[1];
        if ( (_QWORD *)*v24 != v23 )
        {
          goto LABEL_9;
        }
        *v22 = v23;
        *(_QWORD *)(a1 + 432) = v24;
        *v24 = v22;
        v23[1] = v22;
      }
      v5 = 1;
      goto LABEL_54;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 1024LL, v9, v4, a1);
    WdLogGlobalForLineNumber = 906;
LABEL_51:
    *(_DWORD *)(a1 + 192) |= 0x80u;
    v30 = *(_QWORD **)(v4 + 2744);
    if ( *v30 == v4 + 2736 )
    {
      *v3 = v4 + 2736;
      v3[1] = v30;
      *v30 = v3;
      *(_QWORD *)(v4 + 2744) = v3;
      goto LABEL_54;
    }
    goto LABEL_9;
  }
  v10 = *(_QWORD *)(a1 + 8);
  v3 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v10 + 8) != a1 + 8 )
  {
    goto LABEL_9;
  }
  v11 = *(_QWORD **)(a1 + 16);
  if ( (_QWORD *)*v11 != v3 )
  {
    goto LABEL_9;
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  if ( (*(_DWORD *)(a1 + 192) & 1) != 0 )
  {
    v19 = (*(_DWORD *)(v4 + 3012))-- == 1;
    if ( v19 )
    {
      RtlClearBitEx((PRTL_BITMAP_EX)(v9 + 496), *(unsigned __int16 *)(v4 + 4));
    }
    v25 = *(unsigned int *)(a1 + 412);
    if ( *(_QWORD *)(v4 + 16 * (v25 + 137)) == v4 + 16 * (v25 + 137) )
    {
      *(_DWORD *)(v4 + 1896) &= ~(1 << v25);
    }
    if ( *(_DWORD *)(a1 + 416) == 1 )
    {
      v26 = (_QWORD *)(a1 + 424);
      v27 = *(_QWORD *)(a1 + 424);
      if ( *(_QWORD *)(v27 + 8) != a1 + 424 )
      {
        goto LABEL_9;
      }
      v28 = *(_QWORD **)(a1 + 432);
      if ( (_QWORD *)*v28 != v26 )
      {
        goto LABEL_9;
      }
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      *(_QWORD *)(a1 + 432) = 0LL;
      *v26 = 0LL;
    }
    *(_DWORD *)(a1 + 192) &= ~1u;
  }
  if ( a2 )
  {
    if ( a2 != 8 )
    {
      switch ( a2 )
      {
        case 9:
          v42 = *(_QWORD **)(v4 + 2760);
          if ( *v42 == v4 + 2752 )
          {
            *v3 = v4 + 2752;
            *(_QWORD *)(a1 + 16) = v42;
            *v42 = v3;
            *(_QWORD *)(v4 + 2760) = v3;
            if ( !*(_BYTE *)(*(_QWORD *)(a1 + 104) + 1649LL) )
            {
              KeResetEvent((PRKEVENT)(v9 + 3216));
              *(_BYTE *)(*(_QWORD *)(a1 + 104) + 1649LL) = 1;
            }
            *(_DWORD *)(a1 + 192) |= 0x200u;
            ++*(_DWORD *)(*(_QWORD *)(a1 + 104) + 1652LL);
            goto LABEL_54;
          }
          break;
        case 10:
          v38 = *(_QWORD **)(v4 + 2760);
          if ( *v38 == v4 + 2752 )
          {
            *(_QWORD *)(a1 + 16) = v38;
            *v3 = v4 + 2752;
            *v38 = v3;
            v39 = a1 + 104;
            *(_QWORD *)(v4 + 2760) = v3;
            if ( (*(_DWORD *)(a1 + 192) & 0x200) != 0 )
            {
              --*(_DWORD *)(*(_QWORD *)v39 + 1652LL);
              *(_DWORD *)(a1 + 192) &= ~0x200u;
            }
            *(_DWORD *)(a1 + 192) |= 0x100u;
            *(_DWORD *)(a1 + 192) &= ~0x80u;
            v40 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 16520LL);
            if ( v40 != -1 )
            {
              v41 = *(__int64 **)(a1 + 672);
              if ( v41 != (__int64 *)(a1 + 672) )
              {
                do
                {
                  if ( (v41[6] & 0x10) != 0 )
                  {
                    v43 = *(void (__fastcall **)(_QWORD, _QWORD))(v9 + 3320);
                    if ( v43 )
                    {
                      v43(*(_QWORD *)(v9 + 3352), v40);
                    }
                    *((_DWORD *)v41 + 12) &= ~0x10u;
                  }
                  v41 = (__int64 *)*v41;
                }
                while ( v41 != (__int64 *)(a1 + 672) );
                v39 = a1 + 104;
              }
              v6 = v44;
            }
            if ( !*(_DWORD *)(*(_QWORD *)v39 + 1652LL) )
            {
              *(_BYTE *)(*(_QWORD *)v39 + 1648LL) = 1;
              *(_BYTE *)(*(_QWORD *)v39 + 1649LL) = 0;
              KeSetEvent((PRKEVENT)(v9 + 3216), 0, 0);
            }
            goto LABEL_54;
          }
          break;
        case 1:
          v29 = *(_QWORD **)(v4 + 2728);
          if ( *v29 == v4 + 2720 )
          {
            *v3 = v4 + 2720;
            *(_QWORD *)(a1 + 16) = v29;
            *v29 = v3;
            *(_QWORD *)(v4 + 2728) = v3;
            goto LABEL_54;
          }
          break;
        default:
          v32 = *(_QWORD **)(v4 + 2712);
          if ( *v32 == v4 + 2704 )
          {
            *v3 = v4 + 2704;
            *(_QWORD *)(a1 + 16) = v32;
            *v32 = v3;
            *(_QWORD *)(v4 + 2712) = v3;
            switch ( a2 )
            {
              case 2:
                *(_DWORD *)(a1 + 192) |= 8u;
                goto LABEL_54;
              case 3:
                *(_DWORD *)(a1 + 192) |= 0x10u;
                goto LABEL_54;
              case 4:
                v33 = *(_DWORD *)(a1 + 192) | 0x20;
                break;
              case 7:
                v33 = *(_DWORD *)(a1 + 192) | 0x40;
                break;
              default:
                goto LABEL_54;
            }
            *(_DWORD *)(a1 + 192) = v33;
            goto LABEL_54;
          }
          break;
      }
LABEL_9:
      __fastfail(3u);
    }
    goto LABEL_51;
  }
  v12 = *(_QWORD **)(v4 + 2728);
  if ( *v12 != v4 + 2720 )
  {
    goto LABEL_9;
  }
  *v3 = v4 + 2720;
  *(_QWORD *)(a1 + 16) = v12;
  *v12 = v3;
  *(_QWORD *)(v4 + 2728) = v3;
  *(_DWORD *)(a1 + 192) = 0;
LABEL_54:
  *(_DWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 324) + 196) = a2;
  *(_DWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 324) + 200) = v6;
  *(_DWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 324) + 204) = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 324) + 13LL)) = *(_DWORD *)(a1 + 788);
  *(_DWORD *)(a1 + 324) = ((unsigned __int8)*(_DWORD *)(a1 + 324) + 1) & 7;
  if ( (byte_140082201 & 2) != 0 )
  {
    McTemplateK0piixqq_EtwWriteTransfer(*(unsigned int *)(a1 + 444), *(_QWORD *)(v4 + 2144), *(_QWORD *)(a1 + 448));
  }
  return v5;
}
