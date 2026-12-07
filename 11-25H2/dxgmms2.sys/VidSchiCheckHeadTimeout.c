/*
 * XREFs of ?VidSchiCheckHeadTimeout@@YAHPEAU_VIDSCH_GLOBAL@@IPEAHPEAIPEA_KPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     VidSchiCheckFlipQueueTimeout
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAPEAU_KEVENT@@PEA_N@Z
 *     McTemplateK0pqqx_EtwWriteTransfer
 *     VidSchiSkipXboxVsyncTimeout
 */

__int64 __fastcall VidSchiCheckHeadTimeout(
        KSPIN_LOCK *a1,
        unsigned int a2,
        int *a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        union _ULARGE_INTEGER *a6)
{
  unsigned int v7; // r15d
  KSPIN_LOCK *v8; // r12
  KSPIN_LOCK v9; // r13
  char v11; // dl
  int v12; // eax
  struct HwQueueStagingList ***v13; // rbx
  struct HwQueueStagingList ***v14; // rcx
  int i; // esi
  KSPIN_LOCK v16; // r14
  __int64 v17; // r14
  ULONG64 QuadPart; // rbx
  __int64 v19; // r13
  int v20; // eax
  struct HwQueueStagingList ***v21; // rax
  struct HwQueueStagingList **v22; // rcx
  struct HwQueueStagingList ****v23; // rax
  unsigned __int64 *v24; // rcx
  struct HwQueueStagingList ****v25; // rax
  struct HwQueueStagingList **v26; // rax
  struct HwQueueStagingList ***v27; // rdx
  ULONG64 v28; // rcx
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // r8
  bool v31; // zf
  __int64 v32; // r8
  _DWORD *v33; // rcx
  unsigned int v34; // r9d
  int v35; // eax
  char v36; // cl
  char j; // r10
  __int64 v38; // rcx
  __int64 v39; // rdx
  KSPIN_LOCK v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  int v43; // eax
  KSPIN_LOCK v44; // r9
  struct HwQueueStagingList **v45; // rdx
  struct HwQueueStagingList *v46; // rcx
  __int64 v47; // rax
  bool *v48; // [rsp+20h] [rbp-69h]
  __int64 v49; // [rsp+28h] [rbp-61h]
  KSPIN_LOCK v50; // [rsp+40h] [rbp-49h]
  KSPIN_LOCK *v51; // [rsp+48h] [rbp-41h] BYREF
  __int64 v52; // [rsp+50h] [rbp-39h] BYREF
  struct HwQueueStagingList *v53; // [rsp+58h] [rbp-31h]
  char v54; // [rsp+60h] [rbp-29h]
  int v55; // [rsp+64h] [rbp-25h]
  char *v56; // [rsp+68h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-19h] BYREF
  __int16 v58; // [rsp+88h] [rbp-1h]
  __int64 v59; // [rsp+E0h] [rbp+57h] BYREF
  unsigned int v60; // [rsp+E8h] [rbp+5Fh]
  int *v61; // [rsp+F0h] [rbp+67h]
  unsigned int *v62; // [rsp+F8h] [rbp+6Fh]

  v62 = a4;
  v61 = a3;
  v60 = a2;
  v7 = 0;
  v58 = 0;
  v8 = &a1[a2];
  v50 = v8[429];
  v9 = v50;
  v56 = (char *)(a1 + 248);
  KeAcquireInStackQueuedSpinLock(a1 + 248, &LockHandle);
  LOBYTE(v58) = 1;
  v51 = a1;
  v53 = (struct HwQueueStagingList *)&v52;
  v52 = (__int64)&v52;
  v54 = 0;
  v55 = 2;
  if ( *(int *)(v50 + 4) < 4 && !*((_BYTE *)a1 + 156) )
  {
    v54 = 1;
    if ( HIBYTE(v58) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 0LL;
  }
  for ( i = -1; ; ++i )
  {
    if ( i == *((_DWORD *)a1 + 38) )
    {
LABEL_6:
      if ( !v55 || v54 )
      {
        goto LABEL_18;
      }
      if ( v55 != 1 )
      {
        goto LABEL_15;
      }
      v11 = 0;
      v12 = *((_DWORD *)v51 + 76);
      if ( v12 == 1 )
      {
        v13 = (struct HwQueueStagingList ***)v52;
        if ( (__int64 *)v52 == &v52 )
        {
          goto LABEL_16;
        }
        v45 = (struct HwQueueStagingList **)(v51 + 35);
        v46 = (struct HwQueueStagingList *)v51[36];
        if ( *(KSPIN_LOCK **)(v51[35] + 8) != v51 + 35 )
        {
          goto LABEL_51;
        }
        if ( *(struct HwQueueStagingList ***)v46 != v45 )
        {
          goto LABEL_51;
        }
        if ( *(__int64 **)(v52 + 8) != &v52 )
        {
          goto LABEL_51;
        }
        if ( *(__int64 **)v53 != &v52 )
        {
          goto LABEL_51;
        }
        *(_QWORD *)v46 = &v52;
        v45[1] = v53;
        *(_QWORD *)v53 = v45;
        v47 = v52;
        v53 = v46;
        if ( *(__int64 **)(v52 + 8) != &v52 || *(__int64 **)v46 != &v52 )
        {
          goto LABEL_51;
        }
        *(_QWORD *)v46 = v52;
        *(_QWORD *)(v47 + 8) = v46;
        v53 = (struct HwQueueStagingList *)&v52;
        v52 = (__int64)&v52;
      }
      else
      {
        if ( v12 != 2 )
        {
          goto LABEL_15;
        }
        v13 = (struct HwQueueStagingList ***)v52;
        if ( (__int64 *)v52 == &v52 )
        {
LABEL_16:
          if ( v13 == (struct HwQueueStagingList ***)&v52 )
          {
LABEL_17:
            v54 = 1;
LABEL_18:
            if ( (_BYTE)v58 )
            {
              if ( HIBYTE(v58) )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
              else
              {
                KeReleaseInStackQueuedSpinLock(&LockHandle);
              }
            }
            return v7;
          }
          v21 = v13;
          while ( 1 )
          {
            HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v51, (struct VIDSCH_HW_QUEUE *)(v21 - 22), 0LL);
            v22 = *v13;
            if ( (*v13)[1] != (struct HwQueueStagingList *)v13 )
            {
              break;
            }
            v23 = (struct HwQueueStagingList ****)v13[1];
            if ( *v23 != v13 )
            {
              break;
            }
            *v23 = (struct HwQueueStagingList ***)v22;
            v22[1] = (struct HwQueueStagingList *)v23;
            *v13 = 0LL;
            v13[1] = 0LL;
            v13 = (struct HwQueueStagingList ***)v52;
            v21 = (struct HwQueueStagingList ***)v52;
            if ( (__int64 *)v52 == &v52 )
            {
              goto LABEL_17;
            }
          }
LABEL_51:
          __fastfail(3u);
        }
        do
        {
          v14 = (struct HwQueueStagingList ***)*v13;
          if ( *((_BYTE *)v13 - 29) )
          {
            if ( v14[1] != (struct HwQueueStagingList **)v13 )
            {
              goto LABEL_51;
            }
            v25 = (struct HwQueueStagingList ****)v13[1];
            if ( *v25 != v13 )
            {
              goto LABEL_51;
            }
            *v25 = v14;
            v14[1] = (struct HwQueueStagingList **)v25;
            v26 = (struct HwQueueStagingList **)(v51 + 35);
            v27 = (struct HwQueueStagingList ***)v51[36];
            if ( *v27 != (struct HwQueueStagingList **)(v51 + 35) )
            {
              goto LABEL_51;
            }
            v13[1] = (struct HwQueueStagingList **)v27;
            *v13 = v26;
            *v27 = (struct HwQueueStagingList **)v13;
            v11 = 1;
            v26[1] = (struct HwQueueStagingList *)v13;
          }
          v13 = v14;
        }
        while ( v14 != (struct HwQueueStagingList ***)&v52 );
        if ( !v11 )
        {
LABEL_15:
          v13 = (struct HwQueueStagingList ***)v52;
          goto LABEL_16;
        }
      }
      *((_BYTE *)v51 + 296) = 0;
      v51[185] = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v51 + 181), 0, 0);
      goto LABEL_15;
    }
    v16 = v8[429];
    if ( i == -1 )
    {
      v17 = *(_QWORD *)(v16 + 32);
    }
    else
    {
      v17 = *(_QWORD *)(v16 + 8LL * i + 40);
    }
    if ( !v17 )
    {
      goto LABEL_27;
    }
    if ( (*(_DWORD *)v17 & 1) != 0 )
    {
      break;
    }
    if ( *((_BYTE *)a1 + 59) )
    {
      QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
      *(_QWORD *)(v17 + 8) = QuadPart;
    }
    else
    {
      QuadPart = SharedUserData.TickCountQuad;
      *(_QWORD *)(v17 + 8) = SharedUserData.TickCountQuad;
    }
    if ( *(_DWORD *)(v9 + 3236) )
    {
      v19 = v17 + 1400LL * *(unsigned int *)(v17 + 68);
      v20 = *(_DWORD *)(v19 + 1172);
      if ( v20 == 5 || v20 == 15 )
      {
        v28 = *(_QWORD *)(v19 + 1448);
        if ( v28 <= *(_QWORD *)(v19 + 1224) )
        {
          v28 = *(_QWORD *)(v19 + 1224);
        }
        if ( QuadPart <= v28 )
        {
          goto LABEL_27;
        }
        v29 = QuadPart - v28;
        if ( *((_BYTE *)a1 + 59) )
        {
          v40 = a1[359];
          v59 = 0LL;
          if ( is_mul_ok(v29, 0x989680uLL) )
          {
            v30 = v29 * (unsigned __int128)0x989680uLL / v40;
          }
          else
          {
            v30 = 10000000 * (v29 / v40) + 10000000 * (v29 % v40) / v40;
          }
        }
        else
        {
          v30 = v29 * KeQueryTimeIncrement();
        }
        if ( v30 > 10000000 * (unsigned __int64)g_TdrConfig[1] )
        {
          v31 = *((_BYTE *)a1 + 59) == 0;
          LOBYTE(v59) = 0;
          if ( v31
            || (*((_BYTE *)a1 + 3268) & 8) != 0
            || (VidSchiObserveHwFlipQueueUpdates(
                  (struct HwQueueStagingList ***)&v51,
                  (struct _VIDSCH_GLOBAL *)a1,
                  v60,
                  0LL,
                  (bool *)&v59),
                !(_BYTE)v59) )
          {
            if ( !VidSchiSkipXboxVsyncTimeout((__int64)a1, v17, v19 + 120) )
            {
              *(_DWORD *)v17 |= 1u;
              *(_QWORD *)(v17 + 16) = v29;
              *(_QWORD *)(v17 + 24) = *(_QWORD *)(v19 + 1224);
              v33 = *(_DWORD **)(v19 + 1312);
              *v61 = i;
              if ( (*(_DWORD *)(v19 + 1272) & 0x10) != 0 )
              {
                v34 = ((unsigned __int16)*v33 | (unsigned __int16)(*v33 >> 10)) & 0x3FF;
              }
              else
              {
                v34 = (1 << *((_DWORD *)a1 + 38)) - 1;
              }
              v31 = !_BitScanForward((unsigned int *)&v35, v34);
              v36 = -1;
              *(_QWORD *)(v17 + 32) = 0LL;
              if ( !v31 )
              {
                v36 = v35;
              }
              *(_DWORD *)(v17 + 40) = 0;
              for ( j = 0; ; ++j )
              {
                LODWORD(v59) = 0;
                if ( !v34 )
                {
                  break;
                }
                v32 = *(_QWORD *)(v19 + 1312);
                v41 = j * ((8 * *(_DWORD *)(v32 + 8) + 231) & 0xFFFFFFF8);
                v42 = *(_QWORD *)(v41 + v32 + 24);
                if ( v42 )
                {
                  *(_QWORD *)(v17 + 32) = v42;
                  *(_DWORD *)(v17 + 40) = *(_DWORD *)(v41 + v32 + 16);
                  break;
                }
                v43 = 1 << v36;
                v36 = -1;
                v34 &= ~v43;
                v31 = !_BitScanForward((unsigned int *)&v43, v34);
                if ( !v31 )
                {
                  v36 = v43;
                }
              }
              v31 = (byte_140082204 & 4) == 0;
              v38 = *(_QWORD *)(v17 + 32);
              v39 = *(unsigned int *)(v17 + 40);
              *a5 = v38;
              *v62 = v39;
              if ( !v31 )
              {
                v44 = a1[2];
                LODWORD(v49) = v39;
                LODWORD(v48) = v60;
                McTemplateK0pqqx_EtwWriteTransfer(v38, v39, v32, v44, v48, v49, v38);
              }
              if ( a6 )
              {
                *a6 = *(union _ULARGE_INTEGER *)(v17 + 24);
              }
            }
          }
        }
      }
    }
    v7 = *(_DWORD *)v17 & 1;
    if ( v7 )
    {
      goto LABEL_6;
    }
LABEL_27:
    v9 = v50;
  }
  if ( a6 )
  {
    *a6 = *(union _ULARGE_INTEGER *)(v17 + 24);
  }
  v24 = a5;
  *v61 = i;
  *v24 = *(_QWORD *)(v17 + 32);
  *v62 = *(_DWORD *)(v17 + 40);
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v51);
  AcquireSpinLock::Release((AcquireSpinLock *)&v56);
  return 1LL;
}
