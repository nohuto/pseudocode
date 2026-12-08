/*
 * XREFs of PnpReplacePartitionUnit
 * Callers:
 *     IoReplacePartitionUnit
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IoGetLegacyVetoList
 *     KeBugCheckEx
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetLeftAffinityEx
 *     KeIsEmptyAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetEvent
 *     KeSetSystemGroupAffinityThread
 *     KeWaitForSingleObject
 *     memset_0
 *     MmUnloadSystemImage
 *     PnprAllocateMappingReserves
 *     PnprCollectResources
 *     PnprFreeMappingReserve
 *     PnprGetMillisecondCounter
 *     PnprIdentifyUnits
 *     PnprInitiateReplaceOperation
 *     PnprLoadPluginDriver
 *     PnprLockPagesForReplace
 *     PnprLogFailureEvent
 *     PnprLogStartEvent
 *     PnprLogSuccessEvent
 *     PnprMmConstruct
 *     PnprMmFree
 *     PnprQueryReplaceFeatures
 *     PnprQuiesceDevices
 *     PnprUnlockPagesForReplace
 *     PnprWakeDevices
 */

LONG __fastcall PnpReplacePartitionUnit(__int64 a1)
{
  ULONG ActiveProcessorCount; // eax
  __int64 v3; // r15
  __int64 *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  char *Pool2; // rax
  __int64 v10; // rcx
  char *v11; // rbx
  int PluginDriver; // edi
  __int64 v13; // rcx
  _WORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _WORD *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // eax
  int v46; // eax
  bool v47; // di
  int v48; // eax
  int v49; // edx
  int v50; // eax
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // eax
  int v54; // eax
  int v55; // eax
  char v56; // r15
  int ReplaceFeatures; // eax
  __int64 v58; // rcx
  int v59; // eax
  int v60; // edx
  int v61; // edx
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  __int64 v66; // rdx
  unsigned int v67; // eax
  __int64 v68; // rdx
  $B38C3B1372D6E954799962D5DD404846 *v69; // rcx
  __int64 v70; // r8
  int v71; // eax
  unsigned int FirstSetLeftAffinity; // eax
  unsigned int v73; // ecx
  unsigned int *v74; // rsi
  __int64 v75; // rsi
  void *v76; // rcx
  void *v77; // rcx
  void *v78; // rcx
  void *v79; // rcx
  ULONG v81; // [rsp+38h] [rbp-D0h]
  int v82; // [rsp+3Ch] [rbp-CCh] BYREF
  void *P; // [rsp+40h] [rbp-C8h] BYREF
  _GROUP_AFFINITY P_8; // [rsp+48h] [rbp-C0h] BYREF
  _GROUP_AFFINITY PreviousAffinity_8; // [rsp+58h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v86; // [rsp+68h] [rbp-A0h] BYREF
  int v87[20]; // [rsp+178h] [rbp+70h] BYREF

  P_8 = 0LL;
  memset_0(&v86.8, 0, sizeof(v86.8));
  PreviousAffinity_8 = 0LL;
  memset_0(v87, 0, sizeof(v87));
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v3 = ActiveProcessorCount;
  v81 = ActiveProcessorCount;
  KeWaitForSingleObject(&PnpReplaceEvent, Executive, 0, 0, 0LL);
  v4 = (__int64 *)(a1 + 8);
  if ( *(int *)(a1 + 16) >= 0 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 312) + 40LL);
      if ( v6 && !_bittest((const signed __int32 *)(v6 + 396), 0x11u) )
      {
        v7 = *(_QWORD *)a1;
        if ( *(_QWORD *)a1 )
        {
          v8 = *(_QWORD *)(*(_QWORD *)(v7 + 312) + 40LL);
          if ( v8 && !_bittest((const signed __int32 *)(v8 + 396), 0x11u) )
          {
            PnprLogStartEvent(v7, *v4);
            goto LABEL_9;
          }
          IoAddTriageDumpDataBlock(v7, (PVOID)*(unsigned __int16 *)(v7 + 2));
          v13 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
          if ( v13 )
          {
            IoAddTriageDumpDataBlock(v13, (PVOID)(unsigned int)*(__int16 *)(v13 + 2));
            v14 = (_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 56LL);
            if ( *v14 )
            {
              IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
              IoAddTriageDumpDataBlock(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 64LL),
                (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 56LL));
            }
          }
          if ( *(_QWORD *)a1 )
          {
            v15 = *(_QWORD *)(*(_QWORD *)a1 + 312LL);
            if ( *(_QWORD *)(v15 + 40) )
            {
              v16 = *(_QWORD *)(v15 + 40);
              IoAddTriageDumpDataBlock(v16, (PVOID)0x388);
              if ( *(_WORD *)(v16 + 40) )
              {
                IoAddTriageDumpDataBlock(v16 + 40, (PVOID)2);
                IoAddTriageDumpDataBlock(*(_QWORD *)(v16 + 48), (PVOID)*(unsigned __int16 *)(v16 + 40));
              }
              v17 = *(_QWORD *)a1 + 312LL;
              if ( *(_QWORD *)a1 )
              {
                v18 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
              }
              else
              {
                v18 = 0LL;
              }
              if ( *(_WORD *)(v18 + 56) )
              {
                if ( *(_QWORD *)a1 )
                {
                  v19 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
                }
                else
                {
                  v19 = 0LL;
                }
                IoAddTriageDumpDataBlock(v19 + 56, (PVOID)2);
                if ( *(_QWORD *)a1 )
                {
                  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 40LL);
                  v21 = v20;
                }
                else
                {
                  v20 = 0LL;
                  v21 = 0LL;
                }
                IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 64), (PVOID)*(unsigned __int16 *)(v20 + 56));
              }
              v22 = *(_QWORD *)a1;
              v23 = *(_QWORD *)a1 + 312LL;
              if ( *(_QWORD *)a1 )
              {
                v24 = *(_QWORD *)(*(_QWORD *)v23 + 40LL);
              }
              else
              {
                v24 = 0LL;
              }
              if ( *(_QWORD *)(v24 + 16) )
              {
                v25 = v22 ? *(_QWORD *)(*(_QWORD *)v23 + 40LL) : 0LL;
                if ( *(_WORD *)(*(_QWORD *)(v25 + 16) + 56LL) )
                {
                  if ( v22 )
                  {
                    v26 = *(_QWORD *)(*(_QWORD *)v23 + 40LL);
                  }
                  else
                  {
                    v26 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v26 + 16) + 56LL, (PVOID)2);
                  if ( *(_QWORD *)a1 )
                  {
                    v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 40LL);
                    v28 = v27;
                  }
                  else
                  {
                    v27 = 0LL;
                    v28 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(
                    *(_QWORD *)(*(_QWORD *)(v28 + 16) + 64LL),
                    (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v27 + 16) + 56LL));
                }
              }
            }
          }
        }
        KeBugCheckEx(0xCAu, 2uLL, *(_QWORD *)a1, 0LL, 0LL);
      }
      IoAddTriageDumpDataBlock(*v4, (PVOID)*(unsigned __int16 *)(v5 + 2));
      v29 = *(_QWORD *)(*v4 + 8);
      if ( v29 )
      {
        IoAddTriageDumpDataBlock(v29, (PVOID)(unsigned int)*(__int16 *)(v29 + 2));
        v30 = (_WORD *)(*(_QWORD *)(*v4 + 8) + 56LL);
        if ( *v30 )
        {
          IoAddTriageDumpDataBlock((__int64)v30, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*v4 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*v4 + 8) + 56LL));
        }
      }
      if ( *v4 )
      {
        v31 = *(_QWORD *)(*v4 + 312);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40);
          IoAddTriageDumpDataBlock(v32, (PVOID)0x388);
          if ( *(_WORD *)(v32 + 40) )
          {
            IoAddTriageDumpDataBlock(v32 + 40, (PVOID)2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v32 + 48), (PVOID)*(unsigned __int16 *)(v32 + 40));
          }
          v33 = *v4 + 312;
          if ( *v4 )
          {
            v34 = *(_QWORD *)(*(_QWORD *)v33 + 40LL);
          }
          else
          {
            v34 = 0LL;
          }
          if ( *(_WORD *)(v34 + 56) )
          {
            if ( *v4 )
            {
              v35 = *(_QWORD *)(*(_QWORD *)v33 + 40LL);
            }
            else
            {
              v35 = 0LL;
            }
            IoAddTriageDumpDataBlock(v35 + 56, (PVOID)2);
            if ( *v4 )
            {
              v36 = *(_QWORD *)(*(_QWORD *)(*v4 + 312) + 40LL);
              v37 = v36;
            }
            else
            {
              v36 = 0LL;
              v37 = 0LL;
            }
            IoAddTriageDumpDataBlock(*(_QWORD *)(v37 + 64), (PVOID)*(unsigned __int16 *)(v36 + 56));
          }
          v38 = *v4;
          v39 = *v4 + 312;
          if ( *v4 )
          {
            v40 = *(_QWORD *)(*(_QWORD *)v39 + 40LL);
          }
          else
          {
            v40 = 0LL;
          }
          if ( *(_QWORD *)(v40 + 16) )
          {
            v41 = v38 ? *(_QWORD *)(*(_QWORD *)v39 + 40LL) : 0LL;
            if ( *(_WORD *)(*(_QWORD *)(v41 + 16) + 56LL) )
            {
              if ( v38 )
              {
                v42 = *(_QWORD *)(*(_QWORD *)v39 + 40LL);
              }
              else
              {
                v42 = 0LL;
              }
              IoAddTriageDumpDataBlock(*(_QWORD *)(v42 + 16) + 56LL, (PVOID)2);
              if ( *v4 )
              {
                v43 = *(_QWORD *)(*(_QWORD *)(*v4 + 312) + 40LL);
                v44 = v43;
              }
              else
              {
                v43 = 0LL;
                v44 = 0LL;
              }
              IoAddTriageDumpDataBlock(
                *(_QWORD *)(*(_QWORD *)(v44 + 16) + 64LL),
                (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v43 + 16) + 56LL));
            }
          }
        }
      }
    }
    KeBugCheckEx(0xCAu, 2uLL, *v4, 0LL, 0LL);
  }
LABEL_9:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x8248uLL, 'QpnP');
  v11 = Pool2;
  if ( !Pool2 )
  {
    PluginDriver = -1073741670;
    goto LABEL_164;
  }
  *(_QWORD *)Pool2 = *(_QWORD *)a1;
  *((_QWORD *)Pool2 + 4) = *v4;
  *((_DWORD *)Pool2 + 16) = *(_DWORD *)(a1 + 16);
  *((_QWORD *)Pool2 + 20) = Pool2 + 152;
  *((_QWORD *)Pool2 + 19) = Pool2 + 152;
  PnprContext = (__int64)Pool2;
  if ( !KeDynamicPartitioningSupported && *(int *)(a1 + 16) >= 0 )
  {
    v45 = *((_DWORD *)Pool2 + 8322);
    v10 = 170LL;
    if ( !v45 )
    {
      v45 = 170;
    }
    *((_DWORD *)v11 + 8322) = v45;
    v46 = *((_DWORD *)v11 + 8323);
    if ( !v46 )
    {
      v46 = 2;
    }
    *((_DWORD *)v11 + 8323) = v46;
LABEL_86:
    PluginDriver = -1073741637;
    goto LABEL_164;
  }
  v82 = 0;
  P = 0LL;
  v47 = 0;
  if ( (int)IoGetLegacyVetoList((const void **)&P, &v82) >= 0 )
  {
    v47 = v82 != 0;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v47 )
  {
    v10 = PnprContext;
    PluginDriver = -1073741621;
    v48 = *(_DWORD *)(PnprContext + 33288);
    if ( !v48 )
    {
      v48 = 182;
    }
    v49 = 7;
LABEL_95:
    *(_DWORD *)(v10 + 33288) = v48;
    v50 = *(_DWORD *)(v10 + 33292);
    if ( !v50 )
    {
      v50 = v49;
    }
    *(_DWORD *)(v10 + 33292) = v50;
    goto LABEL_164;
  }
  PnprGetMillisecondCounter(1);
  if ( *(int *)(a1 + 16) < 0 )
  {
    PnprLockPagesForReplace();
    PnprQuiesceDevices(v87);
    PnprWakeDevices((__int64)v87);
    PnprUnlockPagesForReplace();
    PluginDriver = 0;
    goto LABEL_164;
  }
  PluginDriver = PnprIdentifyUnits(*(_QWORD **)v11, *((_QWORD **)v11 + 4), (_QWORD *)v11 + 1, (__int64)(v11 + 40));
  if ( PluginDriver < 0 )
  {
    v51 = PnprContext;
    v52 = *(_DWORD *)(PnprContext + 33288);
    if ( !v52 )
    {
      v52 = 219;
    }
    v53 = *(_DWORD *)(PnprContext + 33292);
    *(_DWORD *)(PnprContext + 33288) = v52;
    v10 = 3LL;
    if ( !v53 )
    {
      v53 = 3;
    }
    *(_DWORD *)(v51 + 33292) = v53;
    goto LABEL_164;
  }
  PluginDriver = PnprCollectResources((__int64 *)v11, (_QWORD *)v11 + 4);
  if ( PluginDriver < 0 )
  {
    v10 = PnprContext;
    v54 = *(_DWORD *)(PnprContext + 33288);
    if ( !v54 )
    {
      v54 = 232;
    }
    *(_DWORD *)(PnprContext + 33288) = v54;
    v55 = *(_DWORD *)(v10 + 33292);
    if ( !v55 )
    {
      v55 = 1;
    }
    goto LABEL_111;
  }
  v56 = 0;
  PluginDriver = PnprLoadPluginDriver((unsigned int **)v11 + 4146, (__int64)(v11 + 33192));
  if ( PluginDriver >= 0 )
  {
    ReplaceFeatures = PnprQueryReplaceFeatures((__int64)(v11 + 33192), (_QWORD **)v11 + 4);
    *((_DWORD *)v11 + 16) |= ReplaceFeatures;
    v56 = ReplaceFeatures;
    goto LABEL_114;
  }
  if ( !*(_DWORD *)(*((_QWORD *)v11 + 3) + 4LL) )
  {
LABEL_114:
    v58 = *((_QWORD *)v11 + 3);
    if ( *(_DWORD *)(v58 + 4) )
    {
      v59 = *((_DWORD *)v11 + 8300);
      if ( (v59 & 1) == 0 || !*((_QWORD *)v11 + 4154) )
      {
        v60 = 273;
        goto LABEL_140;
      }
      if ( (v59 & 2) != 0 && !*((_QWORD *)v11 + 4155) )
      {
        v60 = 281;
LABEL_140:
        v10 = PnprContext;
        v3 = v81;
        v64 = *(_DWORD *)(PnprContext + 33288);
        if ( !v64 )
        {
          v64 = v60;
        }
        *(_DWORD *)(PnprContext + 33288) = v64;
        v65 = *(_DWORD *)(v10 + 33292);
        if ( !v65 )
        {
          v65 = 9;
        }
        *(_DWORD *)(v10 + 33292) = v65;
        goto LABEL_86;
      }
      PluginDriver = PnprMmConstruct(v58, (unsigned int *)v11 + 38);
      if ( PluginDriver < 0 )
      {
        v61 = 293;
        goto LABEL_122;
      }
      if ( (v56 & 8) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)v11 + 7) + 4LL) = 0;
      }
      else if ( !*((_QWORD *)v11 + 4159) || (*((_DWORD *)v11 + 16) & 0x20) != 0 )
      {
        v60 = 317;
        goto LABEL_140;
      }
      v3 = v81;
      PluginDriver = PnprAllocateMappingReserves((_QWORD *)v11 + 17, (_QWORD *)v11 + 18, v81);
      if ( PluginDriver < 0 )
      {
        v10 = PnprContext;
        v48 = *(_DWORD *)(PnprContext + 33288);
        if ( !v48 )
        {
          v48 = 332;
        }
        v49 = 10;
        goto LABEL_95;
      }
      *((_QWORD *)v11 + 21) = 0LL;
    }
    else
    {
      v3 = v81;
    }
    if ( (*((_DWORD *)v11 + 16) & 0x20) != 0 && !*((_QWORD *)v11 + 4160) )
    {
      v10 = PnprContext;
      PluginDriver = -1073741637;
      v48 = *(_DWORD *)(PnprContext + 33288);
      if ( !v48 )
      {
        v48 = 352;
      }
      v49 = 9;
      goto LABEL_95;
    }
    *((_DWORD *)v11 + 44) = v3;
    *(_QWORD *)&v86.Count = 2097153LL;
    memset_0(&v86.8, 0, sizeof(v86.8));
    KiCopyAffinityEx(&v86, v86.Size, (struct _KAFFINITY_EX *)&KeActiveProcessors);
    v66 = *((_QWORD *)v11 + 2);
    v67 = *(_DWORD *)(v66 + 8);
    if ( v67 )
    {
      v68 = *(_QWORD *)v66 - (_QWORD)&v86.8;
      v69 = &v86.8;
      v70 = v67;
      do
      {
        v69->Bitmap[0] &= ~*(unsigned __int64 *)((char *)v69->Bitmap + v68);
        v69 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v69 + 8);
        --v70;
      }
      while ( v70 );
    }
    if ( !(unsigned int)KeIsEmptyAffinityEx(&v86.Count) )
    {
      if ( (unsigned int)KeCheckProcessorAffinityEx(&v86.Count, 0) )
      {
        FirstSetLeftAffinity = 0;
      }
      else
      {
        FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx(&v86);
      }
      *((_DWORD *)v11 + 45) = FirstSetLeftAffinity;
      v73 = *((_DWORD *)KiGlobalState + FirstSetLeftAffinity);
      P_8.Reserved[1] = 0;
      P_8.Reserved[2] = 0;
      *(_DWORD *)&P_8.Group = (unsigned __int16)(v73 >> 6);
      P_8.Mask = 1LL << (v73 & 0x3F);
      KeSetSystemGroupAffinityThread(&P_8, &PreviousAffinity_8);
      PluginDriver = PnprInitiateReplaceOperation();
      KeRevertToUserGroupAffinityThread(&PreviousAffinity_8);
      goto LABEL_164;
    }
    v10 = PnprContext;
    PluginDriver = -1073741621;
    v71 = *(_DWORD *)(PnprContext + 33288);
    if ( !v71 )
    {
      v71 = 379;
    }
    *(_DWORD *)(PnprContext + 33288) = v71;
    v55 = *(_DWORD *)(v10 + 33292);
    if ( !v55 )
    {
      v55 = 6;
    }
LABEL_111:
    *(_DWORD *)(v10 + 33292) = v55;
    goto LABEL_164;
  }
  v61 = 258;
LABEL_122:
  v10 = PnprContext;
  v3 = v81;
  v62 = *(_DWORD *)(PnprContext + 33288);
  if ( !v62 )
  {
    v62 = v61;
  }
  *(_DWORD *)(PnprContext + 33288) = v62;
  v63 = *(_DWORD *)(v10 + 33292);
  if ( !v63 )
  {
    v63 = 1;
  }
  *(_DWORD *)(v10 + 33292) = v63;
LABEL_164:
  if ( *(int *)(a1 + 16) >= 0 )
  {
    if ( PluginDriver < 0 )
    {
      PnprLogFailureEvent(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), PluginDriver);
    }
    else
    {
      *((_DWORD *)v11 + 8336) = PnprGetMillisecondCounter(0);
      PnprLogSuccessEvent();
    }
  }
  if ( v11 )
  {
    v74 = (unsigned int *)*((_QWORD *)v11 + 4146);
    if ( v74 )
    {
      if ( *((_QWORD *)v11 + 4151) )
      {
        guard_dispatch_icall_no_overrides(v10);
      }
      MmUnloadSystemImage(v74);
    }
    if ( *((_QWORD *)v11 + 17) && *((_QWORD *)v11 + 18) )
    {
      if ( (_DWORD)v3 )
      {
        v75 = 0LL;
        do
        {
          PnprFreeMappingReserve(v75 + *((_QWORD *)v11 + 17));
          PnprFreeMappingReserve(v75 + *((_QWORD *)v11 + 18));
          v75 += 24LL;
          --v3;
        }
        while ( v3 );
      }
      ExFreePoolWithTag(*((PVOID *)v11 + 17), 'QpnP');
      ExFreePoolWithTag(*((PVOID *)v11 + 18), 'QpnP');
    }
    PnprMmFree((_QWORD **)v11 + 19);
    v76 = (void *)*((_QWORD *)v11 + 2);
    if ( v76 )
    {
      ExFreePoolWithTag(v76, 'QpnP');
      *((_QWORD *)v11 + 2) = 0LL;
    }
    v77 = (void *)*((_QWORD *)v11 + 3);
    if ( v77 )
    {
      ExFreePoolWithTag(v77, 'QpnP');
      *((_QWORD *)v11 + 3) = 0LL;
    }
    v78 = (void *)*((_QWORD *)v11 + 6);
    if ( v78 )
    {
      ExFreePoolWithTag(v78, 'QpnP');
      *((_QWORD *)v11 + 6) = 0LL;
    }
    v79 = (void *)*((_QWORD *)v11 + 7);
    if ( v79 )
    {
      ExFreePoolWithTag(v79, 'QpnP');
      *((_QWORD *)v11 + 7) = 0LL;
    }
    ExFreePoolWithTag(v11, 'QpnP');
  }
  KeSetEvent(&PnpReplaceEvent, 0, 0);
  *(_DWORD *)(a1 + 20) = PluginDriver;
  return KeSetEvent((PRKEVENT)(a1 + 24), 0, 0);
}
