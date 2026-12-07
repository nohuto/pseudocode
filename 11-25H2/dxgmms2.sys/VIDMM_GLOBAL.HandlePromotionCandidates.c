/*
 * XREFs of ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?GetLargestGap@VIDMM_SEGMENT@@QEAA_KPEBUVIDMM_GLOBAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@E@Z
 *     ?GetMostPreferredSegment@VIDMM_GLOBAL@@QEAAPEAVVIDMM_SEGMENT@@KU_D3DDDI_SEGMENTPREFERENCE@@PEA_N@Z
 *     ?IsPenaltyBoxEmpty@VIDMM_GLOBAL@@QEAA_NW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     Feature_Servicing_GraphicsKernel_PromotionRegistryKey__private_IsEnabledDeviceUsageNoInline
 *     VidSchIsDeviceBusy
 */

void __fastcall VIDMM_GLOBAL::HandlePromotionCandidates(VIDMM_GLOBAL *this, bool *a2)
{
  unsigned int i; // edx
  DXGAUTOPUSHLOCK *v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // r10
  __int64 v14; // rcx
  _QWORD **v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v20; // r13d
  __int64 v21; // rax
  _QWORD *v22; // r8
  _QWORD *v23; // r15
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // r14
  __int64 **v29; // rax
  __int64 *v30; // r11
  __int64 v31; // rbp
  __int64 v32; // rax
  __int64 v33; // rax
  _QWORD *v34; // rcx
  struct VIDMM_SEGMENT *MostPreferredSegment; // rax
  __int64 *v36; // r11
  unsigned __int64 LargestGap; // rax
  __int64 v38; // rbx
  __int64 v39; // rax
  unsigned int v40; // [rsp+30h] [rbp-C8h]
  __int64 v41; // [rsp+38h] [rbp-C0h]
  int v42; // [rsp+40h] [rbp-B8h]
  __int64 v43; // [rsp+48h] [rbp-B0h]
  _QWORD *v44; // [rsp+50h] [rbp-A8h]
  _QWORD *v45; // [rsp+58h] [rbp-A0h]
  _QWORD **v46; // [rsp+60h] [rbp-98h]
  _QWORD *v47; // [rsp+68h] [rbp-90h]
  struct VIDMM_GLOBAL_ALLOC ***v48; // [rsp+70h] [rbp-88h]
  __int64 v49; // [rsp+78h] [rbp-80h]
  __int64 v50; // [rsp+80h] [rbp-78h]
  _BYTE v51[24]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v52[88]; // [rsp+A0h] [rbp-58h] BYREF
  char v53; // [rsp+110h] [rbp+18h]
  bool v54; // [rsp+118h] [rbp+20h] BYREF

  if ( (unsigned int)Feature_Servicing_GraphicsKernel_PromotionRegistryKey__private_IsEnabledDeviceUsageNoInline()
    && !byte_14008255C
    || (*((_DWORD *)this + 1746) & 0x2000) != 0 )
  {
    *a2 = 0;
    return;
  }
  if ( *((_DWORD *)this + 11174) )
  {
    goto LABEL_13;
  }
  if ( !*((_BYTE *)this + 44704) )
  {
    goto LABEL_6;
  }
  if ( !VIDMM_GLOBAL::IsPenaltyBoxEmpty((__int64)this) )
  {
LABEL_13:
    *a2 = 1;
    return;
  }
  *((_QWORD *)this + 5585) = VidMmiQuerySystemTime();
  *((_BYTE *)this + 44704) = 0;
LABEL_6:
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v52, (struct _KTHREAD **)this + 5135);
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 1736) )
    {
      *((_DWORD *)this + 11175) = 0;
      v5 = (DXGAUTOPUSHLOCK *)v52;
      *a2 = 0;
LABEL_9:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v5);
      return;
    }
    v6 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * i);
    if ( (*(_BYTE *)(v6 + 36) & 2) != 0 && *(_QWORD *)(v6 + 520) != v6 + 520 )
    {
      break;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v52);
  v7 = (_QWORD *)((char *)this + 44680);
  v8 = *((_QWORD *)this + 5585);
  v9 = *((_QWORD *)this + 5586);
  v10 = *((_QWORD *)this + 570) - v8;
  *a2 = 1;
  if ( v10 >= v9 )
  {
    if ( !v8 || *((_DWORD *)this + 11175) )
    {
      *((_DWORD *)this + 11175) = 0;
      *((_QWORD *)this + 5586) = qword_140082540;
    }
    else
    {
      v11 = 2 * v9;
      *((_QWORD *)this + 5586) = v11;
      if ( v11 > qword_140082548 )
      {
        *((_QWORD *)this + 5586) = qword_140082548;
        v7 = (_QWORD *)((char *)this + 44680);
      }
    }
    v40 = 0;
    v43 = 0LL;
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v51, (struct _KTHREAD **)this + 5135);
    v12 = 0;
    v42 = 0;
    while ( v12 < *((_DWORD *)this + 1736) )
    {
      v13 = v12;
      v49 = v12;
      v14 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * v12);
      if ( (*(_BYTE *)(v14 + 478) & 4) != 0 )
      {
        v15 = (_QWORD **)(v14 + 520);
        v46 = v15;
        v16 = *v15;
        while ( v16 != v15 )
        {
          v17 = v16;
          v45 = (_QWORD *)*v16;
          if ( v16[36] || v16[35] )
          {
            v53 = 1;
            v18 = 0LL;
            v41 = 0LL;
LABEL_29:
            v19 = *((_QWORD *)this + 5029);
            v20 = 0;
            v21 = *(_QWORD *)(v19 + 8 * v13);
            v50 = v21;
            while ( 1 )
            {
              if ( v20 >= *(_DWORD *)(v21 + 64) )
              {
                goto LABEL_68;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 8 * v13) + 1648LL) + 8LL * v20) + 104LL) & 0x1001) != 0 )
              {
                v22 = (_QWORD *)(*(_QWORD *)(304LL * (unsigned __int16)v12 + *(_QWORD *)(v17[2] + 16LL))
                               + 184LL * (unsigned __int16)v20
                               + 40);
                v44 = v22;
LABEL_33:
                v23 = (_QWORD *)*v22;
LABEL_34:
                while ( 2 )
                {
                  v24 = v23;
                  v47 = v23;
                  if ( v23 != v22 )
                  {
                    v25 = v23[4];
                    v23 = (_QWORD *)*v23;
                    v26 = *(_QWORD *)(v25 + 32);
                    if ( !v26
                      || (*(_BYTE *)(v25 + 312) & 7u) >= 3
                      || *(_QWORD *)(v26 + 192) < *v7 && !VidSchIsDeviceBusy(v26) )
                    {
                      continue;
                    }
                    v27 = v24 + 2;
                    v28 = (_QWORD *)v24[2];
                    while ( 1 )
                    {
                      while ( 1 )
                      {
LABEL_40:
                        if ( v28 == v27 )
                        {
                          v22 = v44;
                          if ( !*v23 )
                          {
                            goto LABEL_33;
                          }
                          goto LABEL_34;
                        }
                        v48 = (struct VIDMM_GLOBAL_ALLOC ***)(v28 - 7);
                        v29 = (__int64 **)*(v28 - 7);
                        v30 = *v29;
                        v31 = **v29;
                        do
                        {
                          v28 = (_QWORD *)*v28;
                        }
                        while ( v28 != v27 && (__int64 **)*(v28 - 7) == v29 );
                        if ( (v30[3] & 0x400) == 0 )
                        {
                          v32 = v30[52];
                          if ( !*(_WORD *)(v32 + 8) && *(int *)(v32 + 16) <= 0 )
                          {
                            break;
                          }
                        }
                      }
                      if ( v53 )
                      {
                        if ( *(_DWORD *)(v31 + 48) < 0xA0000000 )
                        {
                          goto LABEL_40;
                        }
                      }
                      else
                      {
                        v27 = v24 + 2;
                        if ( (unsigned __int64)(v18 + *(_QWORD *)(v31 + 16)) > v17[3] - v17[25] )
                        {
                          goto LABEL_40;
                        }
                      }
                      if ( (*((_DWORD *)v30 + 7) & 0x20000) == 0 || !*((_DWORD *)v30 + 46) )
                      {
                        if ( v40
                          && (*(_QWORD *)(v31 + 16) + v43 > (unsigned __int64)qword_140082550 || v40 > dword_140082558) )
                        {
                          goto LABEL_84;
                        }
                        if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 0x200) == 0
                          || *(_DWORD *)(v31 + 48) >= 0xA0000000
                          || (MostPreferredSegment = VIDMM_GLOBAL::GetMostPreferredSegment(
                                                       this,
                                                       v30[3] & 0x3F,
                                                       *(struct _D3DDDI_SEGMENTPREFERENCE *)(v31 + 44),
                                                       &v54)) == 0LL
                          || (v27 = v24 + 2,
                              v18 = v41,
                              *((_QWORD *)MostPreferredSegment + 31) - *((_QWORD *)MostPreferredSegment + 32) >= (unsigned __int64)(3LL * *(_QWORD *)(v31 + 16)))
                          && (LargestGap = VIDMM_SEGMENT::GetLargestGap((__int64)MostPreferredSegment, v36, 0, 1),
                              v27 = v24 + 2,
                              v18 = v41,
                              LargestGap >= *(_QWORD *)(v31 + 16)) )
                        {
                          if ( (*(_BYTE *)(v24[4] + 58LL) & 4) == 0 )
                          {
                            ++*((_DWORD *)this + 11174);
                            v38 = v24[4];
                            *(_BYTE *)(v38 + 58) |= 4u;
                            *(LARGE_INTEGER *)(v38 + 48) = KeQueryPerformanceCounter(0LL);
                            v24 = v47;
                          }
                          v39 = *(_QWORD *)(v31 + 16);
                          v43 += v39;
                          v41 += v39;
                          ++v40;
                          VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x3ECu);
                          VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)this, **v48);
                          VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
                          v18 = v41;
                          *((_DWORD *)**v48 + 6) |= 0x2000000u;
                          v27 = v24 + 2;
                        }
                      }
                    }
                  }
                  break;
                }
                v19 = *((_QWORD *)this + 5029);
                v12 = v42;
                v13 = v49;
              }
              v21 = v50;
              ++v20;
            }
          }
          v18 = 0LL;
          v53 = 0;
          v41 = 0LL;
          if ( (v16[32] || v16[33] || v16[34]) && v16[25] < v16[3] )
          {
            goto LABEL_29;
          }
          v33 = *v16;
          if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v34 = (_QWORD *)v17[1], (_QWORD *)*v34 != v17) )
          {
            __fastfail(3u);
          }
          *v34 = v33;
          *(_QWORD *)(v33 + 8) = v34;
          *v17 = 0LL;
          v17[1] = 0LL;
LABEL_68:
          v16 = v45;
          v15 = v46;
        }
      }
      v42 = ++v12;
    }
    if ( v40 )
    {
LABEL_84:
      *((_BYTE *)this + 44704) = 1;
    }
    v5 = (DXGAUTOPUSHLOCK *)v51;
    goto LABEL_9;
  }
  VidMmSetWorkerThreadTimeout(*(_QWORD *)this, v10 - v9, 7);
}
