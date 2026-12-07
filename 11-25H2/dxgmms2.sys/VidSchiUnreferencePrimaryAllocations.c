/*
 * XREFs of ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3@Z
 * Callers:
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiProcessPresentHistoryToken@@YAXPEAU_VIDSCH_GLOBAL@@PEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_DEVICE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@_N7@Z
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?VidSchiRetireFlipFenceForCancelledFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDMM_ALLOC@@_KIIPEA_N@Z
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VidSchiUnreferencePrimaryAllocations(
        struct HwQueueStagingList *a1,
        struct _VIDSCH_GLOBAL *a2,
        unsigned int a3,
        struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *a4,
        unsigned int a5,
        unsigned int a6,
        bool a7,
        bool a8)
{
  unsigned int v8; // r14d
  unsigned int v9; // eax
  unsigned int v10; // esi
  struct _VIDSCH_GLOBAL *v11; // r11
  unsigned int v12; // r12d
  struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *v13; // r12
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned int v17; // r14d
  char v18; // cl
  bool v19; // zf
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r9d
  char v24; // cl
  unsigned int v25; // eax
  int v26; // edx
  char *v27; // rax
  unsigned __int64 v28; // rdx
  __int64 v29; // r13
  unsigned __int64 v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rsi
  __int64 v36; // rdi
  __int64 v37; // r15
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  bool v42; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v43; // [rsp+5Ch] [rbp-4Dh]
  int v44; // [rsp+60h] [rbp-49h]
  int v45; // [rsp+64h] [rbp-45h]
  _QWORD v46[2]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v47[2]; // [rsp+78h] [rbp-31h] BYREF
  unsigned int v48; // [rsp+88h] [rbp-21h]
  unsigned int v49; // [rsp+8Ch] [rbp-1Dh]
  int v50; // [rsp+90h] [rbp-19h]
  unsigned int v51; // [rsp+94h] [rbp-15h]
  unsigned int v52; // [rsp+98h] [rbp-11h]

  v8 = a5;
  v9 = 0;
  v10 = a3;
  v43 = 0;
  v11 = a2;
  if ( a5 )
  {
    v12 = a6;
    do
    {
      if ( (v8 & 1) != 0 )
      {
        if ( (v12 & 1) != 0 )
        {
          v13 = a4;
          v47[0] = v11;
          v47[1] = a4;
          v14 = *(_DWORD *)a4;
          v15 = *(_DWORD *)a4 & 0x3FF;
          v48 = v15;
          if ( *((_BYTE *)v11 + 156) )
          {
            v16 = (v14 >> 10) & 0x3FF;
          }
          else
          {
            v16 = 0;
          }
          v17 = v43;
          v18 = -1;
          v19 = !_BitScanForward((unsigned int *)&v20, v15);
          v49 = v16;
          v21 = 0;
          v44 = v20;
          if ( !v19 )
          {
            v18 = v20;
          }
          v50 = 0;
          v19 = !_BitScanForward((unsigned int *)&v22, v16);
          v23 = v18;
          v24 = -1;
          v45 = v22;
          if ( !v19 )
          {
            v24 = v22;
          }
          v51 = v23;
          v25 = v24;
          v52 = v24;
          while ( v15 || v16 )
          {
            if ( v23 < v25 )
            {
              v26 = *((_DWORD *)v13 + 1);
              v42 = a8;
              v27 = (char *)v13 + v26 * ((8 * *((_DWORD *)v13 + 2) + 231) & 0xFFFFFFF8);
              v28 = (unsigned __int64)(v21 + v17 * v26) << 6;
              v29 = *(_QWORD *)&v27[v28 + 48];
              v30 = *(_QWORD *)&v27[v28 + 72];
              v31 = *(_QWORD *)&v27[v28 + 64];
              VidSchiRetireFlipFenceForCancelledFlipEntry(v11, v10, (struct VIDMM_ALLOC *)v29, v30, v23, v17, &v42);
              v32 = *(_QWORD *)(v29 + 96);
              v33 = *(_QWORD *)(v32 + 32);
              _InterlockedDecrement((volatile signed __int32 *)(v29 + 104));
              if ( a7 )
              {
                v34 = *(_QWORD *)(v32 + 24);
                if ( v34 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v34 + 8));
                }
              }
              if ( v42 && v33 )
              {
                v35 = 0LL;
                v46[0] = v31;
                v36 = 0LL;
                v37 = 2LL;
                v46[1] = v30;
                do
                {
                  if ( v46[v36] )
                  {
                    if ( (int)VidSchiSignalSyncObjectsFromCpu(
                                a1,
                                1u,
                                (struct _VIDSCH_SYNC_OBJECT **)(*(_QWORD *)(*(_QWORD *)(v29 + 96) + 32LL) + 8 * v35),
                                0,
                                &v46[v35],
                                0LL) < 0 )
                    {
                      v38 = v46[v36];
                      WdLogSingleEntry3(1LL, v35, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 96) + 32LL) + v36 * 8), v38);
                      v39 = *(_QWORD *)(v29 + 96);
                      WdLogGlobalForLineNumber = 30362;
                      DxgkLogInternalTriageEvent(
                        v40,
                        0x40000LL,
                        v41,
                        (__int64)L"Failed to signal Flip fence[%d] 0x%p value 0x%I64x",
                        v35,
                        *(_QWORD *)(*(_QWORD *)(v39 + 32) + v36 * 8),
                        v38,
                        0LL);
                    }
                  }
                  ++v35;
                  ++v36;
                  --v37;
                }
                while ( v37 );
                v13 = a4;
                v10 = a3;
              }
            }
            VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v47);
            v25 = v52;
            v16 = v49;
            v15 = v48;
            v23 = v51;
            v21 = v50;
          }
          v8 = a5;
          v12 = a6;
          v9 = v43;
        }
        v43 = ++v9;
      }
      v8 >>= 1;
      v12 >>= 1;
      a5 = v8;
      a6 = v12;
    }
    while ( v8 );
  }
}
