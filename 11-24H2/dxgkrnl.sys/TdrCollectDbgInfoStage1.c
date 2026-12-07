/*
 * XREFs of ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 * Callers:
 *     ?TdrAllowToDebugEngineTimeout@@YA_NPEAU_VIDSCH_NODE@@PEAVDXGADAPTER@@@Z
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??0CTDR_DUMP_BUFFER@@QEAA@GPEAXK@Z
 *     ??0CTDR_DUMP_BUFFER_CANARY@@QEAA@PEAXK@Z
 *     ?_DdiCollectDbgInfoNoLocks@DXGADAPTER@@QEAAJPEAU_DXGKARG_COLLECTDBGINFO2@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AddSegment@CTDR_DUMP_BUFFER@@QEAAPEAXKK@Z
 *     ?Check@CTDR_DUMP_BUFFER_CANARY@@QEBA_NXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?ShrinkLastSegment@CTDR_DUMP_BUFFER@@AEAAXXZ
 *     ?SupportProcessDebugBlobCollection@DXGADAPTER@@QEBA_NXZ
 *     ?TdrCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrFreePool@@YAXPEAX@Z
 *     ?TdrGetDbgOwnerTag@@YA_KPEBU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrIsDisplayOnlyTdr@@YA_NW4_TDR_TIMEOUT_REASON@@@Z
 *     ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrRetrieveSecondaryBucketingKey@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAK@Z
 *     ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetAdapterDebugData
 *     DpiGetDbgInfoAdapters
 *     DpiGetGlobalDebugData
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     memmove
 *     memset
 */

void __fastcall TdrCollectDbgInfoStage1(struct _TDR_RECOVERY_CONTEXT *a1, char a2, unsigned int a3, __int128 *a4)
{
  int v4; // eax
  unsigned __int16 v5; // r14
  PVOID Pool2; // rax
  CTDR_DUMP_BUFFER *v9; // rax
  __int64 v10; // rdx
  unsigned int *v11; // rbx
  PVOID v12; // rax
  void *v13; // rax
  void *v14; // rbx
  unsigned int *v15; // rbx
  unsigned int v16; // esi
  unsigned int v17; // r12d
  unsigned int RecentEvents; // eax
  unsigned int v19; // ebx
  void *v20; // rax
  unsigned int *v21; // rbx
  __int64 *v22; // r14
  char v23; // r12
  __int128 *v24; // r13
  char *v25; // rax
  char *v26; // r15
  int v27; // ecx
  unsigned int v28; // r12d
  __int64 v29; // rax
  DXGADAPTER *v30; // rsi
  __int64 v31; // r8
  int v32; // ebx
  __int64 v33; // r8
  __int64 *v34; // rax
  __int64 v35; // r11
  DXGPROCESS *v36; // rbx
  _BYTE *v37; // r10
  __int64 v38; // rax
  const char *v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  __int128 v42; // xmm0
  int v43; // eax
  void *v44; // rcx
  int v45; // eax
  _DWORD *v46; // rax
  _DWORD *v47; // rax
  unsigned int *v48; // rbx
  char *v49; // rax
  __int64 v50; // rbx
  int SmbiosInfo; // eax
  _DWORD *v52; // rax
  unsigned int *v53; // rbx
  char *v54; // rax
  __int64 v55; // rbx
  int AdapterDebugData; // eax
  _DWORD *v57; // rax
  unsigned int *v58; // rbx
  int v59; // ecx
  unsigned int v60; // ebx
  unsigned int v61; // esi
  char *v62; // rax
  __int64 v63; // r14
  __int64 v64; // r15
  int v65; // ebx
  _DWORD *v66; // rax
  unsigned int *v67; // rbx
  int v68; // ecx
  char v69; // dl
  CTDR_DUMP_BUFFER *v70; // rbx
  unsigned int v71; // ebx
  char *v72; // rax
  __int64 v73; // rsi
  __int64 v74; // rax
  __int64 v75; // r9
  _DWORD *v76; // rax
  unsigned int *v77; // rbx
  char *v78; // rax
  __int64 v79; // rbx
  int GlobalDebugData; // eax
  __int128 *v81; // rax
  unsigned int *v82; // rbx
  unsigned __int16 v83; // si
  int v84; // r15d
  char *v85; // rax
  char *v86; // r14
  int v87; // eax
  int v88; // edx
  int v89; // r8d
  unsigned int v90; // ebx
  unsigned int *v91; // rbx
  _DWORD *v92; // rax
  int v93; // eax
  __int64 DbgOwnerTag; // rsi
  __int64 v95; // r8
  int v96; // edx
  unsigned int v97; // r12d
  __int64 v98; // r14
  __int64 v99; // r15
  int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // [rsp+20h] [rbp-E0h]
  __int64 v104; // [rsp+20h] [rbp-E0h]
  __int64 v105; // [rsp+28h] [rbp-D8h]
  __int64 v106; // [rsp+40h] [rbp-C0h]
  __int64 v107; // [rsp+40h] [rbp-C0h]
  char v108; // [rsp+50h] [rbp-B0h]
  unsigned int v110; // [rsp+54h] [rbp-ACh] BYREF
  _DWORD *v111; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v112; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v113; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v114; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v115; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v116; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v117; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v118; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v119[2]; // [rsp+98h] [rbp-68h] BYREF
  char *v120; // [rsp+A0h] [rbp-60h]
  __int64 v121; // [rsp+A8h] [rbp-58h]
  __int64 v122; // [rsp+B0h] [rbp-50h]
  __int128 v123; // [rsp+B8h] [rbp-48h]
  __int128 v124; // [rsp+C8h] [rbp-38h] BYREF
  int v125; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v126; // [rsp+DCh] [rbp-24h]
  int v127; // [rsp+ECh] [rbp-14h]
  _DWORD v128[9]; // [rsp+F0h] [rbp-10h]
  __int64 v129; // [rsp+114h] [rbp+14h]
  _DWORD v130[28]; // [rsp+120h] [rbp+20h] BYREF
  __int64 retaddr; // [rsp+1D8h] [rbp+D8h]

  v4 = *((_DWORD *)a1 + 4);
  v5 = 0;
  v112 = a4;
  v110 = a3;
  if ( v4 == 6 || (v108 = 0, v4 == 12) )
  {
    v108 = 1;
  }
  if ( !*((_QWORD *)a1 + 357) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1060804uLL, 'RDTv');
    *((_QWORD *)a1 + 357) = Pool2;
    if ( Pool2 )
    {
      v9 = (CTDR_DUMP_BUFFER *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RDTv');
      if ( v9 )
      {
        v11 = (unsigned int *)CTDR_DUMP_BUFFER::CTDR_DUMP_BUFFER(v9, v10, *((_DWORD **)a1 + 357));
      }
      else
      {
        v11 = 0LL;
      }
      *((_QWORD *)a1 + 359) = v11;
      if ( v11 )
      {
        CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v11);
        *((_QWORD *)a1 + 358) = v11[6];
        v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'RDTv');
        *((_QWORD *)a1 + 360) = v12;
        if ( !v12 )
        {
          *((_DWORD *)a1 + 29) |= 2u;
        }
        *((_DWORD *)a1 + 38) = *((_DWORD *)a1 + 4);
        *((_QWORD *)a1 + 20) = *((_QWORD *)a1 + 3);
        *((_DWORD *)a1 + 42) = *((_DWORD *)a1 + 14);
        *((_QWORD *)a1 + 22) = *((_QWORD *)a1 + 8);
        *((_QWORD *)a1 + 23) = *((_QWORD *)a1 + 9);
        *((_QWORD *)a1 + 24) = *((_QWORD *)a1 + 13);
        memmove((char *)a1 + 200, &g_TdrHistory, 0xA18uLL);
        v13 = CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 0xFFFF, 0xAB0u);
        v14 = v13;
        if ( v13 )
        {
          memmove(v13, (char *)a1 + 112, 0xAB0uLL);
          *((_QWORD *)a1 + 361) = v14;
        }
        else
        {
          *((_DWORD *)a1 + 29) |= 0x80000000;
        }
        v15 = (unsigned int *)*((_QWORD *)a1 + 359);
        CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v15);
        *((_QWORD *)a1 + 358) = v15[6];
        *((_DWORD *)a1 + 35) = 0xFFFF;
        if ( a2 )
        {
          TdrUpdateDbgReport(a1, 0);
        }
        v128[0] = 1;
        v128[1] = 32;
        v16 = 0;
        v128[2] = 32;
        v128[6] = 32;
        v128[8] = 32;
        v128[3] = 64;
        v128[4] = 64;
        v128[5] = 64;
        v128[7] = 64;
        v129 = 64LL;
        do
        {
          if ( v16 >= 0x5000 )
          {
            break;
          }
          v17 = v128[v5];
          RecentEvents = WdLogGetRecentEvents(v5, v17, 0LL, 0LL);
          v19 = 20480 - v16;
          if ( RecentEvents + v16 <= 0x5000 )
          {
            v19 = RecentEvents;
          }
          if ( v19 )
          {
            v20 = CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), (unsigned int)v5 + 16, v19);
            if ( v20 )
            {
              v19 = WdLogGetRecentEvents(v5, v17, (__int64)v20, v19);
            }
            else
            {
              *((_DWORD *)a1 + 29) |= 0x80000000;
            }
          }
          v16 += v19;
          ++v5;
        }
        while ( v5 < 0xBu );
        v21 = (unsigned int *)*((_QWORD *)a1 + 359);
        CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v21);
        v22 = 0LL;
        v23 = a2;
        v24 = v112;
        *((_QWORD *)a1 + 358) = v21[6];
        *((_DWORD *)a1 + 35) = 27;
        if ( a2 )
        {
          TdrUpdateDbgReport(a1, 0);
        }
        v25 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 1, 0x1000004u);
        v26 = v25;
        if ( v25 )
        {
          v27 = *((_DWORD *)a1 + 4);
          if ( v27 == 6 || (v119[0] = 279, v27 == 12) )
          {
            v119[0] = 321;
          }
          v120 = v25;
          v119[1] = 0;
          v122 = *((_QWORD *)a1 + 360);
          v121 = 0x1000000LL;
          v123 = 0LL;
          LODWORD(v123) = v27;
          v124 = 0LL;
          if ( v27 == 3 )
          {
            v24 = &v124;
            LODWORD(v124) = *((_DWORD *)a1 + 20);
            v28 = 16;
            DWORD1(v124) = *((_DWORD *)a1 + 23);
            *((_QWORD *)&v124 + 1) = *((_QWORD *)a1 + 12);
          }
          else
          {
            if ( v27 == 6 && v24 )
            {
              v29 = *((_QWORD *)v24 + 4);
              if ( v29 )
              {
                v22 = *(__int64 **)(v29 + 472);
              }
              *((_QWORD *)v24 + 4) = 0LL;
            }
            v28 = v110;
          }
          DWORD1(v123) = v28;
          *((_QWORD *)&v123 + 1) = v24;
          CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v114, v26, 0x1000000);
          CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v113, *((char **)a1 + 360), 32);
          v30 = (DXGADAPTER *)*((_QWORD *)a1 + 4);
          if ( TdrIsDisplayOnlyTdr(*((_DWORD *)a1 + 4)) )
          {
            v32 = DXGADAPTER::_DdiCollectDbgInfoNoLocks(v30, (struct _DXGKARG_COLLECTDBGINFO2 *)v119, v31);
          }
          else
          {
            DXGADAPTER::AcquireDdiSync((__int64)v30, 1);
            v32 = DXGADAPTER::_DdiCollectDbgInfoNoLocks(v30, (struct _DXGKARG_COLLECTDBGINFO2 *)v119, v33);
            DXGADAPTER::ReleaseDdiSync(v30);
          }
          if ( v32 == -2147483643 )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
          }
          else if ( v32 == -1073741822 )
          {
            *((_DWORD *)a1 + 29) |= 4u;
          }
          else if ( v32 >= 0 )
          {
            if ( (_DWORD)v123 == 6 )
            {
              if ( v24 )
              {
                v34 = (__int64 *)*((_QWORD *)v24 + 4);
                if ( v34 || (v34 = v22) != 0LL )
                {
                  v35 = *v34;
                  if ( *v34 )
                  {
                    v36 = *(DXGPROCESS **)(*(_QWORD *)(v35 + 16) + 40LL);
                    if ( v36 )
                    {
                      v37 = (char *)a1 + 2821;
                      *((_QWORD *)a1 + 351) = *((_QWORD *)v36 + 7);
                      v38 = *((_QWORD *)v36 + 8);
                      if ( !v38
                        || (v39 = *(const char **)(v38 + 96)) == 0LL
                        || (int)RtlStringCbCopyA((char *)a1 + 2821, 15LL, v39) < 0 )
                      {
                        *v37 = 0;
                      }
                      v40 = *((_QWORD *)a1 + 366);
                      *((_DWORD *)a1 + 709) = *(_DWORD *)(v35 + 144);
                      if ( v40 )
                      {
                        v41 = *(_QWORD *)(v35 + 16);
                        v126 = 0LL;
                        v125 = *(_DWORD *)(v41 + 468);
                        v42 = *(_OWORD *)(v40 + 8);
                        v127 = 7;
                        v126 = v42;
                        *(_QWORD *)v40 = v36;
                        if ( DXGADAPTER::SupportProcessDebugBlobCollection(*((DXGADAPTER **)a1 + 4)) )
                        {
                          v43 = TdrPrepareToCollectProcessDebugBlob(a1);
                          if ( v43 < 0 )
                          {
                            WdLogSingleEntry1(2LL, v43);
                            v44 = (void *)*((_QWORD *)a1 + 366);
                            WdLogGlobalForLineNumber = 1541;
                            TdrFreePool(v44);
                            *((_QWORD *)a1 + 366) = 0LL;
                          }
                        }
                        v45 = DXGPROCESS::SendWnfNotification(v36, &WNF_DX_DEVICE_MARKED_AS_ERROR, &v125, 0x18u);
                        if ( v45 < 0 )
                        {
                          WdLogSingleEntry1(3LL, v45);
                          WdLogGlobalForLineNumber = 1552;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else
          {
            *((_DWORD *)a1 + 29) |= 0x80000000;
          }
          if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v114) )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
            WdLogSingleEntry3(1LL, (__int64)a1, (__int64)v26, 0x1000000LL);
            WdLogGlobalForLineNumber = 1570;
          }
          if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v113) )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
            WdLogSingleEntry3(1LL, (__int64)a1, *((_QWORD *)a1 + 360), 32LL);
            WdLogGlobalForLineNumber = 1581;
          }
          v46 = v113;
          if ( v113 )
          {
            v113 = 0LL;
            *v46 = 0;
          }
          v47 = v114;
          v23 = a2;
          if ( v114 )
          {
            v114 = 0LL;
            *v47 = 0;
          }
        }
        else
        {
          *((_DWORD *)a1 + 29) |= 0x80000000;
        }
        v48 = (unsigned int *)*((_QWORD *)a1 + 359);
        CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v48);
        *((_QWORD *)a1 + 358) = v48[6];
        *((_DWORD *)a1 + 35) = 1;
        if ( v23 )
        {
          TdrUpdateDbgReport(a1, 0);
        }
        v49 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 2, 0x4004u);
        v50 = (__int64)v49;
        if ( v49 )
        {
          CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v115, v49, 0x4000);
          SmbiosInfo = DMgrGetSmbiosInfo(v50, 0x4000LL);
          if ( SmbiosInfo == -2147483643 )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
          }
          else if ( SmbiosInfo < 0 )
          {
            *((_DWORD *)a1 + 29) |= 0x80000000;
          }
          if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v115) )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
            WdLogSingleEntry3(1LL, (__int64)a1, v50, 0x4000LL);
            WdLogGlobalForLineNumber = 1633;
          }
          v52 = v115;
          if ( v115 )
          {
            v115 = 0LL;
            *v52 = 0;
          }
        }
        else
        {
          *((_DWORD *)a1 + 29) |= 0x80000000;
        }
        v53 = (unsigned int *)*((_QWORD *)a1 + 359);
        CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v53);
        *((_QWORD *)a1 + 358) = v53[6];
        *((_DWORD *)a1 + 35) = 2;
        if ( v23 )
        {
          TdrUpdateDbgReport(a1, 0);
        }
        v54 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 6, 0x404u);
        v55 = (__int64)v54;
        if ( v54 )
        {
          CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v116, v54, 1024);
          AdapterDebugData = DpiGetAdapterDebugData(*(_QWORD *)(*((_QWORD *)a1 + 4) + 216LL), v55);
          if ( AdapterDebugData == -2147483643 )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
          }
          else if ( AdapterDebugData < 0 )
          {
            *((_DWORD *)a1 + 29) |= 0x80000000;
          }
          if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v116) )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
            WdLogSingleEntry3(1LL, (__int64)a1, v55, 1024LL);
            WdLogGlobalForLineNumber = 1686;
          }
          v57 = v116;
          if ( v116 )
          {
            v116 = 0LL;
            *v57 = 0;
          }
        }
        else
        {
          *((_DWORD *)a1 + 29) |= 0x80000000;
        }
        v58 = (unsigned int *)*((_QWORD *)a1 + 359);
        CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v58);
        *((_QWORD *)a1 + 358) = v58[6];
        *((_DWORD *)a1 + 35) = 6;
        if ( v23 )
        {
          TdrUpdateDbgReport(a1, 0);
        }
        if ( !TdrIsDisplayOnlyTdr(*((_DWORD *)a1 + 4)) && !v108 )
        {
          v60 = 195072;
          if ( v59 != 3 )
          {
            v60 = 0x2000;
          }
          v61 = 8;
          if ( v59 != 3 )
          {
            v61 = 3;
          }
          v62 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), v61, v60 + 4);
          v63 = (__int64)v62;
          if ( v62 )
          {
            CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v117, v62, v60);
            v64 = v60;
            v65 = (*(__int64 (__fastcall **)(struct _TDR_RECOVERY_CONTEXT *, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3176LL) + 736LL) + 8LL)
                                                                                             + 608LL))(
                    a1,
                    v63,
                    v60);
            if ( v65 == -2147483643 )
            {
              *((_DWORD *)a1 + 29) |= 0x40000000u;
            }
            else if ( v65 < 0 )
            {
              *((_DWORD *)a1 + 29) |= 0x80000000;
            }
            if ( CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v117) )
            {
              if ( v65 < 0 )
              {
                *((_DWORD *)a1 + 29) |= 0x40000000u;
              }
            }
            else
            {
              *((_DWORD *)a1 + 29) |= 0x40000000u;
              WdLogSingleEntry4(1LL, (__int64)a1, v63, v64, v61);
              WdLogGlobalForLineNumber = 1753;
            }
            v66 = v117;
            if ( v117 )
            {
              v117 = 0LL;
              *v66 = 0;
            }
          }
          else
          {
            *((_DWORD *)a1 + 29) |= 0x80000000;
          }
          v67 = (unsigned int *)*((_QWORD *)a1 + 359);
          CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v67);
          *((_QWORD *)a1 + 358) = v67[6];
          *((_DWORD *)a1 + 35) = v61;
          if ( v23 )
          {
            TdrUpdateDbgReport(a1, 0);
          }
        }
        v68 = *((_DWORD *)a1 + 4);
        if ( v68 != 3 && !TdrIsDisplayOnlyTdr(v68) && !v69 )
        {
          v70 = (CTDR_DUMP_BUFFER *)*((_QWORD *)a1 + 359);
          CTDR_DUMP_BUFFER::ShrinkLastSegment(v70);
          v71 = *((_DWORD *)v70 + 4) - *((_DWORD *)v70 + 6) - 10248;
          v72 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 4, v71 + 4);
          v73 = (__int64)v72;
          if ( v72 )
          {
            CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v118, v72, v71);
            v74 = *((_QWORD *)a1 + 360);
            if ( v74 )
            {
              v75 = *(unsigned int *)(v74 + 4);
            }
            else
            {
              v75 = 0LL;
            }
            if ( !(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3176LL) + 760LL) + 8LL)
                                                                                              + 328LL))(
                    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3176LL) + 768LL),
                    *((unsigned int *)a1 + 14),
                    *((_QWORD *)a1 + 8),
                    v75,
                    v73,
                    v71) )
            {
              *((_DWORD *)a1 + 29) |= 0x40000000u;
            }
            if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v118) )
            {
              *((_DWORD *)a1 + 29) |= 0x40000000u;
              WdLogSingleEntry3(1LL, (__int64)a1, v73, v71);
              WdLogGlobalForLineNumber = 1831;
            }
            v76 = v118;
            if ( v118 )
            {
              v118 = 0LL;
              *v76 = 0;
            }
          }
          else
          {
            *((_DWORD *)a1 + 29) |= 0x80000000;
          }
          v77 = (unsigned int *)*((_QWORD *)a1 + 359);
          CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v77);
          *((_QWORD *)a1 + 358) = v77[6];
          *((_DWORD *)a1 + 35) = 4;
          if ( v23 )
          {
            TdrUpdateDbgReport(a1, 0);
          }
        }
        v78 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), 9, 0xCu);
        v79 = (__int64)v78;
        if ( v78 )
        {
          CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v112, v78, 8);
          GlobalDebugData = DpiGetGlobalDebugData(v79);
          if ( GlobalDebugData == -2147483643 )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
          }
          else if ( GlobalDebugData < 0 )
          {
            *((_DWORD *)a1 + 29) |= 0x80000000;
          }
          if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v112) )
          {
            *((_DWORD *)a1 + 29) |= 0x40000000u;
            WdLogSingleEntry3(1LL, (__int64)a1, v79, 8LL);
            WdLogGlobalForLineNumber = 1883;
          }
          v81 = v112;
          if ( v112 )
          {
            v112 = 0LL;
            *(_DWORD *)v81 = 0;
          }
        }
        else
        {
          *((_DWORD *)a1 + 29) |= 0x80000000;
        }
        v82 = (unsigned int *)*((_QWORD *)a1 + 359);
        CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v82);
        *((_QWORD *)a1 + 358) = v82[6];
        *((_DWORD *)a1 + 35) = 9;
        if ( v23 )
        {
          TdrUpdateDbgReport(a1, 0);
        }
        memset(v130, 0, sizeof(v130));
        if ( (int)DpiGetDbgInfoAdapters((__int64)v130) >= 0 )
        {
          v83 = 0;
          while ( 1 )
          {
            v84 = v130[4 * v83];
            if ( !v84 )
            {
              break;
            }
            v85 = (char *)CTDR_DUMP_BUFFER::AddSegment(*((CTDR_DUMP_BUFFER **)a1 + 359), (unsigned int)v83 + 32, 0x14u);
            v86 = v85;
            if ( !v85 )
            {
              *((_DWORD *)a1 + 29) |= 0x80000000;
              break;
            }
            CTDR_DUMP_BUFFER_CANARY::CTDR_DUMP_BUFFER_CANARY((CTDR_DUMP_BUFFER_CANARY *)&v111, v85, 16);
            v87 = *((_DWORD *)v86 + 3);
            v88 = v130[4 * v83 + 3];
            *((_DWORD *)v86 + 1) = v130[4 * v83 + 1];
            v90 = v89 - 15;
            *((_DWORD *)v86 + 2) = v130[4 * v83 + 2];
            *(_DWORD *)v86 = v84;
            *((_DWORD *)v86 + 3) = v87 ^ (v89 - 15) & (v88 ^ v87) ^ (v87 ^ (v89 - 15) & (v88 ^ v87) ^ v88) & 2;
            if ( !CTDR_DUMP_BUFFER_CANARY::Check((const void **)&v111) )
            {
              *((_DWORD *)a1 + 29) |= 0x40000000u;
              WdLogSingleEntry3(v90, (__int64)a1, (__int64)v86, 16LL);
              v92 = v111;
              WdLogGlobalForLineNumber = 1947;
              if ( v111 )
              {
                v111 = 0LL;
                *v92 = 0;
              }
              goto LABEL_165;
            }
            if ( v111 )
            {
              *v111 = 0;
              v111 = 0LL;
            }
            v91 = (unsigned int *)*((_QWORD *)a1 + 359);
            CTDR_DUMP_BUFFER::ShrinkLastSegment((CTDR_DUMP_BUFFER *)v91);
            *((_QWORD *)a1 + 358) = v91[6];
            *((_DWORD *)a1 + 35) = v83 + 32;
            if ( a2 )
            {
              TdrUpdateDbgReport(a1, 0);
            }
            v90 = 1;
            if ( ++v83 >= 7u )
            {
              goto LABEL_165;
            }
          }
        }
        v90 = 1;
LABEL_165:
        if ( *((_QWORD *)a1 + 366) )
        {
          if ( DXGADAPTER::SupportProcessDebugBlobCollection(*((DXGADAPTER **)a1 + 4)) )
          {
            v93 = TdrCollectProcessDebugBlob(a1);
            if ( v93 < 0 )
            {
              WdLogSingleEntry1(2LL, v93);
              WdLogGlobalForLineNumber = 1977;
            }
          }
        }
        if ( *((_BYTE *)a1 + 2921) )
        {
          DbgOwnerTag = TdrGetDbgOwnerTag(a1);
          if ( ((DbgOwnerTag + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          {
            DbgOwnerTag = retaddr;
          }
          v110 = 0;
          TdrRetrieveSecondaryBucketingKey(a1, &v110);
          v96 = *((_DWORD *)a1 + 4);
          if ( v96 == 6 || v96 == 12 )
          {
            v97 = (*((_BYTE *)a1 + 2820) != 0) + 321;
          }
          else
          {
            v97 = 279;
          }
          v98 = v110;
          v99 = *((_QWORD *)a1 + 351);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400000000LL) != 0 )
          {
            LODWORD(v103) = 1;
            McTemplateK0pt_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              &TdrCaptureDumpStart,
              v95,
              *((_QWORD *)a1 + 4),
              v103);
          }
          LODWORD(v106) = v90;
          v100 = DbgkWerCaptureLiveKernelDump(
                   (__int64)L"WATCHDOG",
                   v97,
                   (__int64)a1,
                   DbgOwnerTag,
                   v98,
                   v99,
                   (__int64)a1,
                   (__int64)TdrCaptureLiveKernelDumpCallback,
                   v106);
          v102 = (unsigned int)v100;
          if ( v100 < 0 )
          {
            LODWORD(v107) = 3;
            v90 = 3;
            v102 = (unsigned int)DbgkWerCaptureLiveKernelDump(
                                   (__int64)L"WATCHDOG",
                                   v97,
                                   (__int64)a1,
                                   DbgOwnerTag,
                                   v98,
                                   v99,
                                   (__int64)a1,
                                   (__int64)TdrCaptureLiveKernelDumpCallback,
                                   v107);
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400000000LL) != 0 )
          {
            LODWORD(v105) = v102;
            LODWORD(v104) = v90;
            McTemplateK0pqq_EtwWriteTransfer(v101, &TdrCaptureDumpFinish, v102, *((_QWORD *)a1 + 4), v104, v105);
          }
          *((_BYTE *)a1 + 2922) = 1;
        }
      }
      else
      {
        *((_DWORD *)a1 + 29) |= 2u;
        TdrFreePool(*((void **)a1 + 357));
        *((_QWORD *)a1 + 357) = 0LL;
      }
    }
    else
    {
      *((_DWORD *)a1 + 29) |= 2u;
    }
  }
}
