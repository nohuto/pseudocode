/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppiddid_EtwWriteTransfer @ 0x140046850 (McTemplateU0ppiddid_EtwWriteTransfer.c)
 *     McTemplateU0ppiiiiii_EtwWriteTransfer @ 0x140046918 (McTemplateU0ppiiiiii_EtwWriteTransfer.c)
 *     NtfsLowResourcesExceptionFilter @ 0x14004DADC (NtfsLowResourcesExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1400C38B0 (NtfsRemoveClustersFromTPMap.c)
 *     NtfsAddCachedRun @ 0x140176880 (NtfsAddCachedRun.c)
 *     NtfsInsertCachedRunInTier @ 0x140178660 (NtfsInsertCachedRunInTier.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFreeMarkUnusedContext @ 0x1402478B4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x140247928 (NtfsWakeupDeallocatedClustersWaiters.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(__int64 a1, BOOLEAN a2)
{
  _QWORD **v2; // r12
  char v3; // r15
  char v4; // di
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  _QWORD *v9; // r14
  __int64 v10; // rdi
  _OWORD *v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 *v15; // rsi
  __int64 *v16; // rcx
  __int64 **v17; // rax
  ULONG v18; // r9d
  ULONG v19; // r8d
  unsigned int v20; // eax
  ULONG i; // eax
  LONGLONG v22; // rsi
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r10
  LONGLONG v25; // rcx
  LONGLONG v26; // r8
  _QWORD *v27; // rax
  _QWORD *v28; // r12
  __int64 *v29; // rcx
  __int64 *v30; // rax
  LONGLONG v31; // r11
  char v32; // r15
  __int64 v33; // r8
  __int64 v34; // r10
  __int64 *v35; // rcx
  LONGLONG v36; // r9
  LONGLONG v37; // rdx
  LONGLONG v38; // r10
  char v39; // r15
  _QWORD *v40; // rax
  _QWORD *v41; // r11
  _QWORD *v42; // r8
  _QWORD *v43; // rax
  signed __int64 v44; // r12
  char v45; // dl
  __int64 v46; // r9
  _QWORD *v47; // rcx
  LONGLONG v48; // r10
  LONGLONG v49; // r12
  unsigned int *v51; // rsi
  char v52; // r14
  ULONG_PTR v53; // r15
  __int64 v54; // rcx
  char v55; // al
  __int64 v56; // rcx
  struct _ERESOURCE *v57; // rcx
  struct _ERESOURCE *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  PLONGLONG SectorCount; // [rsp+20h] [rbp-398h]
  __int64 v63; // [rsp+28h] [rbp-390h]
  __int64 v64; // [rsp+30h] [rbp-388h]
  __int64 v65; // [rsp+40h] [rbp-378h]
  char v66; // [rsp+51h] [rbp-367h]
  char v68; // [rsp+53h] [rbp-365h]
  int v69; // [rsp+60h] [rbp-358h]
  ULONG Index; // [rsp+64h] [rbp-354h] BYREF
  LONGLONG v71; // [rsp+68h] [rbp-350h] BYREF
  LONGLONG v72; // [rsp+70h] [rbp-348h] BYREF
  ULONG v73; // [rsp+78h] [rbp-340h]
  unsigned int *v74; // [rsp+80h] [rbp-338h] BYREF
  LONGLONG v75; // [rsp+88h] [rbp-330h] BYREF
  __int64 *v76; // [rsp+90h] [rbp-328h]
  _QWORD *v77; // [rsp+98h] [rbp-320h]
  __int64 v78; // [rsp+A0h] [rbp-318h] BYREF
  signed __int64 v79; // [rsp+A8h] [rbp-310h] BYREF
  _QWORD **v80; // [rsp+B0h] [rbp-308h]
  int v81; // [rsp+B8h] [rbp-300h]
  LONGLONG Lbn; // [rsp+C0h] [rbp-2F8h] BYREF
  LONGLONG LargeVbn; // [rsp+C8h] [rbp-2F0h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-2E8h]
  __int64 v85; // [rsp+D8h] [rbp-2E0h]
  __int64 v86; // [rsp+E0h] [rbp-2D8h]
  LONGLONG Vbn; // [rsp+E8h] [rbp-2D0h] BYREF
  PBASE_MCB Mcb; // [rsp+F0h] [rbp-2C8h]
  __int64 v89; // [rsp+F8h] [rbp-2C0h]
  _QWORD *v90; // [rsp+100h] [rbp-2B8h]
  __int64 v91; // [rsp+108h] [rbp-2B0h]
  __int64 v92; // [rsp+110h] [rbp-2A8h]
  __int64 v93; // [rsp+118h] [rbp-2A0h]
  _OWORD v94[2]; // [rsp+120h] [rbp-298h] BYREF
  __int64 v95; // [rsp+140h] [rbp-278h]
  __int64 v96[3]; // [rsp+148h] [rbp-270h] BYREF
  _BYTE v97[544]; // [rsp+160h] [rbp-258h] BYREF

  v2 = (_QWORD **)a1;
  v80 = (_QWORD **)a1;
  v91 = a1;
  v66 = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  v75 = 0LL;
  v3 = 0;
  v68 = 0;
  v69 = 0;
  memset(v96, 0, sizeof(v96));
  LargeVbn = 0LL;
  Index = 0;
  v4 = 1;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, (__int64)&delnotify_c957);
  while ( 1 )
  {
    v9 = *v2;
    if ( *v2 == v2 )
      break;
    v90 = *v2;
    v10 = v9[2];
    v89 = v10;
    v11 = (_OWORD *)v9[6];
    if ( v11 )
    {
      *(_OWORD *)&v96[1] = *v11;
      v12 = &v96[1];
      v96[0] = (__int64)&v96[1];
    }
    else
    {
      v12 = 0LL;
      v96[0] = 0LL;
    }
    v74 = (unsigned int *)IoSetActivityIdThread(v12);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(SectorCount) = 3;
      McTemplateK0pq_EtwWriteTransfer(v13, (__int64)&WORKITEM_START, v96[0], v14, (__int64)SectorCount);
    }
    v15 = (__int64 *)v9[3];
    if ( !v3 )
    {
      v69 = 512;
      if ( !NtfsAcquireResourceExclusive(v13, *(_QWORD *)(v10 + 1576), a2) )
      {
        v4 = 0;
        IoClearActivityIdThread(v74);
        break;
      }
      v3 = 1;
      v68 = 1;
      if ( a2 )
        *(_BYTE *)(v10 + 1545) = 0;
    }
    v16 = (__int64 *)*v15;
    v17 = (__int64 **)v15[1];
    if ( *(__int64 **)(*v15 + 8) != v15 || *v17 != v15 )
      goto LABEL_117;
    *v17 = v16;
    v16[1] = (__int64)v17;
    *(_QWORD *)(v10 + 312) -= v15[6];
    Mcb = (PBASE_MCB)(v15 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v15 + 2), &LargeVbn, &LargeVbn, &Index);
    v18 = *(_DWORD *)(v10 + 1512) - Index;
    *(_DWORD *)(v10 + 1512) = v18;
    v19 = Index;
    v69 -= Index;
    v81 = v69;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      LODWORD(v65) = Index;
      LODWORD(v64) = *(_DWORD *)(v10 + 1516);
      LODWORD(v63) = v18;
      McTemplateU0ppiddid_EtwWriteTransfer(
        (unsigned int)v64,
        *(_QWORD *)(v10 + 312),
        v10,
        v9,
        *(_QWORD *)(v10 + 312),
        v63,
        v64,
        v15[6],
        v65);
      v19 = Index;
    }
    v20 = *(_DWORD *)(v10 + 1516);
    if ( v20 )
    {
      if ( v20 <= v19 )
      {
        *(_DWORD *)(v10 + 1516) = 0;
        KeSetEvent((PRKEVENT)(v10 + 1840), 0, 0);
      }
      else
      {
        *(_DWORD *)(v10 + 1516) = v20 - v19;
      }
    }
    if ( !*(_BYTE *)(v10 + 5521) && (*(_DWORD *)(v10 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; i = v73 + 1 )
      {
        v73 = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, &Vbn, &Lbn, &v75) )
          break;
        v22 = Lbn;
        if ( Vbn == Lbn )
        {
          v72 = Lbn;
          v71 = v75;
          v79 = 0LL;
          v78 = 0LL;
          if ( *(_QWORD *)(v10 + 8144) )
          {
            if ( v75 >= (unsigned __int64)*(unsigned int *)(v10 + 8160) )
            {
              NtfsRemoveClustersFromTPMap(v10, Lbn, v75, &v72, (unsigned __int64 *)&v71, &v79, &v78);
              v22 = v72;
              if ( (v72 != Lbn || v71 != v75)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
              {
                McTemplateU0ppiiiiii_EtwWriteTransfer(Lbn, v59, v10, v9, Lbn, v75, v72, v71, v79, v78);
              }
            }
          }
          if ( !v66 )
          {
            v23 = v71;
            if ( v71 )
            {
              v77 = 0LL;
              v86 = 0LL;
              v24 = v71 * *(unsigned int *)(v10 + 356);
              v71 = v24;
              if ( !v22 )
                goto LABEL_69;
              v25 = *(_QWORD *)(v10 + 5368);
              if ( v25 >= *(_QWORD *)(v10 + 296) )
                v25 = *(_QWORD *)(v10 + 296);
              if ( v22 < v25 )
              {
                v26 = v25 - v22;
                if ( (__int64)(v22 + v23) <= v25 )
                  v26 = v23;
                v72 = v26;
                v76 = 0LL;
                v84 = 0LL;
                v85 = 0LL;
                if ( v26 )
                {
                  v27 = (_QWORD *)(v10 + 512);
                  v28 = *(_QWORD **)(v10 + 512);
                  while ( v28 != v27 )
                  {
                    v29 = v28 - 1;
                    v30 = 0LL;
                    v76 = 0LL;
                    do
                    {
                      v31 = v22 + v26 - 1;
                      v32 = 0;
                      v92 = 0LL;
                      v33 = -1LL;
                      v84 = -1LL;
                      v34 = 0LL;
                      v85 = 0LL;
                      if ( v29 && v29[4] )
                      {
                        v35 = v29 + 9;
                        if ( !v30 )
                          v30 = v35;
                        while ( 1 )
                        {
                          v30 = (__int64 *)*v30;
                          if ( v30 == v35 )
                          {
                            v29 = v28 - 1;
                            goto LABEL_95;
                          }
                          if ( v30[4] )
                          {
                            v36 = v30[2];
                            if ( v31 >= v36 )
                            {
                              v37 = v30[3];
                              if ( v22 <= v37 )
                                break;
                            }
                          }
                        }
                        if ( (__int64 *)*v30 != v35 && v31 > v37 )
                          v32 = 1;
                        v33 = v22;
                        if ( v22 < v36 )
                          v33 = v30[2];
                        v38 = v31;
                        if ( v31 > v37 )
                          v38 = v30[3];
                        v84 = v33;
                        v34 = v38 - v33 + 1;
                        v85 = v34;
                        v76 = v30;
                        v29 = v28 - 1;
                      }
                      else
                      {
LABEL_95:
                        v32 = 0;
                      }
                      if ( v33 == -1 )
                        break;
                      if ( !NtfsInsertCachedRunInTier(0LL, v29, (__int64 **)v33, v34, 0) )
                        goto LABEL_63;
                      v26 = v72;
                      v30 = v76;
                      v29 = v28 - 1;
                    }
                    while ( v32 );
                    v28 = (_QWORD *)*v28;
                    v26 = v72;
                    v27 = (_QWORD *)(v10 + 512);
                  }
LABEL_63:
                  v24 = v71;
                }
              }
              v39 = 0;
              v40 = (_QWORD *)(v10 + 512);
              v41 = *(_QWORD **)(v10 + 512);
              while ( v41 != v40 )
              {
                v42 = v41 - 1;
                v43 = 0LL;
                v77 = 0LL;
                do
                {
                  v44 = v22 + v24 - 1;
                  v72 = v44;
                  v45 = 0;
                  v93 = 0LL;
                  v46 = -1LL;
                  v86 = -1LL;
                  if ( v41 != (_QWORD *)8 && v42[4] && v24 )
                  {
                    v47 = v42 + 9;
                    if ( !v43 )
                      v43 = v42 + 9;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        v43 = (_QWORD *)*v43;
                        if ( v43 == v47 )
                        {
                          v24 = v71;
                          goto LABEL_88;
                        }
                        if ( v43[4] )
                        {
                          v48 = v43[2];
                          if ( v44 >= v48 )
                            break;
                        }
                      }
                      v49 = v43[3];
                      if ( v22 <= v49 )
                        break;
                      v44 = v72;
                    }
                    if ( (_QWORD *)*v43 != v47 && v72 > v49 )
                      v45 = 1;
                    v46 = v22;
                    if ( v22 < v48 )
                      v46 = v43[2];
                    v86 = v46;
                    v77 = v43;
                    v24 = v71;
                  }
                  else
                  {
LABEL_88:
                    v45 = 0;
                  }
                  if ( v46 == -1 )
                    break;
                  v39 |= *((unsigned __int16 *)v42 + 74)
                       + *((unsigned __int16 *)v42 + 76)
                       - *((unsigned __int16 *)v42 + 75) > 0;
                  v43 = v77;
                }
                while ( v45 );
                v41 = (_QWORD *)*v41;
                v40 = (_QWORD *)(v10 + 512);
              }
              v2 = v80;
              if ( !v39 )
                goto LABEL_69;
            }
            if ( v78 && !NtfsAddCachedRun(0LL, v10, v79, v78, 2, 0) )
LABEL_69:
              v66 = 1;
          }
        }
      }
      v3 = v68;
    }
    NtfsWakeupDeallocatedClustersWaiters(v10, v9[3]);
    v5 = *v9;
    v6 = (_QWORD *)v9[1];
    if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v6 != v9 )
LABEL_117:
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    NtfsFreeMarkUnusedContext(v9);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(SectorCount) = 3;
      McTemplateK0pq_EtwWriteTransfer(v7, (__int64)&WORKITEM_COMPLETE, v96[0], v8, (__int64)SectorCount);
    }
    IoClearActivityIdThread(v74);
    if ( v69 <= 0 || *v2 == v2 || *(_BYTE *)(v10 + 1544) )
    {
      memset(v94, 0, sizeof(v94));
      v95 = 0LL;
      memset(v97, 0, sizeof(v97));
      v51 = (unsigned int *)v97;
      v74 = (unsigned int *)v97;
      v52 = 0;
      v53 = NtfsInitializeTopLevelIrp((__int64)v94, 0, v10);
      v54 = *(_QWORD *)(v10 + 1616);
      if ( *(_QWORD *)(v10 + 1608) == v10 + 1608 || (v55 = 1, (*(_DWORD *)(v54 + 56) & 1) == 0) )
        v55 = 0;
      if ( !v55 )
      {
        KeSetEvent((PRKEVENT)(v10 + 1816), 0, 0);
        v54 = *(_QWORD *)(v10 + 1576);
        if ( (*(_DWORD *)(v54 + 512) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v54 == 1794 )
            v58 = (struct _ERESOURCE *)(*(_QWORD *)(v54 + 104) + 64LL);
          else
            v58 = *(struct _ERESOURCE **)(v54 + 8);
          ExReleaseResourceLite(v58);
          memset(v97, 0, sizeof(v97));
          NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v74);
          v51 = v74;
          NtfsSetIrpContextVcb((__int64)v74, v10);
          NtfsUpdateIrpContextWithTopLevel(v60, v53);
          NtfsAcquireExclusiveVcb((__int64)v51, v10, 1);
          v52 = 1;
          NtfsAcquireResourceExclusive(v61, *(_QWORD *)(v10 + 1576), 1u);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v10 + 1576), 0LL, 1, 1, 1, 0LL);
        }
      }
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        McTemplateU0p_EtwWriteTransfer(v54, &delnotify_c1251, v10);
      if ( *v2 == v2 )
        *(_BYTE *)(v10 + 1545) = 0;
      v56 = *(_QWORD *)(v10 + 1576);
      if ( *(_WORD *)v56 == 1794 )
        v57 = (struct _ERESOURCE *)(*(_QWORD *)(v56 + 104) + 64LL);
      else
        v57 = *(struct _ERESOURCE **)(v56 + 8);
      ExReleaseResourceLite(v57);
      v3 = 0;
      v68 = 0;
      if ( v52 )
      {
        *(_QWORD *)(v10 + 1576) = 0LL;
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c1279, v10, *(_DWORD *)(v10 + 260));
        NtfsReleaseVcbCheckDelete(v51, v10);
        NtfsCleanupIrpContext((__int64)v51, 0);
      }
    }
    v4 = 1;
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, (__int64)&delnotify_c1337);
  return v4;
}
