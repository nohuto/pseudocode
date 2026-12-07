/*
 * XREFs of VidSchSignalSyncObjectsFromGpu
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??0TraceDxgkSignalSynchronizationObjectArrays@@QEAA@IQEBQEBU_VIDSCH_SYNC_OBJECT@@PEB_K@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??1TraceDxgkSignalSynchronizationObjectArrays@@QEAA@XZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_QUEUE_PACKET@@$01$0DIGBGJFG@@@QEAAPEAPEAU_VIDSCH_QUEUE_PACKET@@I@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?Succeeded@TraceDxgkSignalSynchronizationObjectArrays@@QEAA_NXZ
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qPR0PR0XR0TR0_EtwWriteTransfer
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiFreeQueuePacket
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSignalSyncObject
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 */

__int64 __fastcall VidSchSignalSyncObjectsFromGpu(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int a5,
        struct _VIDSCH_SYNC_OBJECT **a6,
        int a7,
        char *a8,
        char a9)
{
  unsigned __int64 *v9; // r15
  unsigned int v10; // edi
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // r8
  const wchar_t *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r13
  __int64 v20; // r13
  char *i; // rax
  __int64 v22; // rcx
  int v23; // r8d
  unsigned __int64 v24; // rdx
  char v25; // r9
  unsigned __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // edi
  _QWORD **v30; // r15
  PVOID v31; // rcx
  bool v32; // zf
  _DWORD *v33; // rcx
  unsigned int v34; // eax
  unsigned __int64 *v35; // rcx
  __int64 v36; // r8
  _QWORD **v37; // rdi
  __int64 v38; // r13
  AcquireSpinLock *v39; // rcx
  __int64 v40; // rax
  _QWORD *HwQueuePacket; // rax
  __int64 v42; // rdx
  _DWORD *v43; // rax
  __int64 v44; // r13
  struct _VIDSCH_SYNC_OBJECT **v45; // r8
  _DWORD *v46; // rax
  unsigned __int64 *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  unsigned int v50; // r13d
  char *v51; // rcx
  void **v52; // rax
  void *v53; // rdi
  AcquireSpinLock *v54; // rcx
  __int64 v55; // rbx
  struct _VIDSCH_QUEUE_PACKET *v56; // rdx
  unsigned int v58; // r13d
  _QWORD *v59; // rax
  unsigned int v60; // edi
  unsigned int v61; // r13d
  char v62; // di
  struct _VIDSCH_QUEUE_PACKET **v63; // r15
  __int64 v64; // rbx
  struct _VIDSCH_QUEUE_PACKET *v65; // rcx
  __int64 v66; // [rsp+20h] [rbp-E0h]
  unsigned int v67; // [rsp+50h] [rbp-B0h]
  unsigned int v69; // [rsp+54h] [rbp-ACh]
  unsigned int v70; // [rsp+58h] [rbp-A8h]
  __int64 v71; // [rsp+68h] [rbp-98h]
  struct _VIDSCH_SYNC_OBJECT **v72; // [rsp+68h] [rbp-98h]
  _QWORD *v73; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h]
  __int64 *v76; // [rsp+70h] [rbp-90h]
  __int64 v77; // [rsp+78h] [rbp-88h]
  _DWORD *v78; // [rsp+80h] [rbp-80h]
  unsigned int v79; // [rsp+88h] [rbp-78h]
  __int64 v80; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v81; // [rsp+98h] [rbp-68h]
  __int64 v82; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v83[2]; // [rsp+A8h] [rbp-58h] BYREF
  char v84; // [rsp+B8h] [rbp-48h]
  int v85; // [rsp+BCh] [rbp-44h]
  PVOID P; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v87[16]; // [rsp+D0h] [rbp-30h] BYREF
  int v88; // [rsp+E0h] [rbp-20h]
  unsigned __int64 *v89; // [rsp+E8h] [rbp-18h]
  _QWORD **Elements; // [rsp+F0h] [rbp-10h]
  _BYTE v91[40]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v92[40]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v93[40]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v94[48]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v95[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v96; // [rsp+1C0h] [rbp+C0h]
  __int64 v97; // [rsp+1E0h] [rbp+E0h]
  __int64 v98; // [rsp+208h] [rbp+108h]

  v9 = (unsigned __int64 *)a8;
  v10 = a3;
  v81 = a4;
  v80 = 0LL;
  if ( a3 || a1 )
  {
    if ( a6 )
    {
      v11 = a5;
      if ( a5 )
      {
        goto LABEL_9;
      }
    }
    WdLogSingleEntry1(1LL, -1073741811LL);
    v14 = L"NULL pointer in pVidSchContext or other required pointer, returning 0x%I64x";
    WdLogGlobalForLineNumber = 11905;
LABEL_111:
    DxgkLogInternalTriageEvent(v12, 0x40000LL, v13, (__int64)v14, -1073741811LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( !a6 || (v11 = a5) == 0 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    v14 = L"NULL VIDSCH_CONTEXT pointer, returning 0x%I64x";
    WdLogGlobalForLineNumber = 11888;
    goto LABEL_111;
  }
  v10 = a1 + 1;
  v80 = *(_QWORD *)(*((_QWORD *)*a6 + 1) + 264LL);
  v81 = &v80;
LABEL_9:
  if ( v11 > 0x20 )
  {
    WdLogSingleEntry2(1LL, v11, -1073741811LL);
    WdLogGlobalForLineNumber = 11913;
    DxgkLogInternalTriageEvent(
      v15,
      0x40000LL,
      v16,
      (__int64)L"ObjectCount %I64d exceeds D3DDDI_MAX_OBJECT_SIGNALED, returning 0x%I64x",
      v11,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v10 > 0x41 )
  {
    WdLogSingleEntry2(1LL, v10, -1073741811LL);
    WdLogGlobalForLineNumber = 11921;
    DxgkLogInternalTriageEvent(
      v17,
      0x40000LL,
      v18,
      (__int64)L"TotalSchContext %I64d exceeds D3DDDI_MAX_BROADCAST_CONTEXT+1, returning 0x%I64x",
      v10,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v19 = *((_QWORD *)*a6 + 1);
  v71 = v19;
  if ( (a7 & 0x80000004) == 0 )
  {
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v91, (unsigned __int64 *)(v19 + 1984), 1, 0);
    v20 = 0LL;
    if ( v11 )
    {
      for ( i = (char *)((char *)a6 - a8); ; i = (char *)((char *)a6 - a8) )
      {
        v22 = *(unsigned __int64 *)((char *)v9 + (_QWORD)i);
        v23 = *(_DWORD *)(v22 + 48);
        if ( (unsigned int)(v23 - 4) <= 2 && !*(_BYTE *)(v22 + 29) )
        {
          v24 = *v9;
          v25 = *(_BYTE *)(v22 + 30);
          if ( *(_BYTE *)(v22 + 28) )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(v22 + 304) + 40LL);
          }
          else if ( v23 == 2 )
          {
            v26 = *(_QWORD *)(v22 + 72);
          }
          else if ( v23 == 6 )
          {
            v26 = *(_QWORD *)(v22 + 168);
          }
          else
          {
            v26 = *(_QWORD *)(v22 + 96);
          }
          if ( v25 )
          {
            if ( v24 < v26 )
            {
              WdLogSingleEntry2(3LL, v24, v26);
              WdLogGlobalForLineNumber = 6010;
              goto LABEL_36;
            }
            if ( v24 == v26 )
            {
              WdLogSingleEntry1(3LL, v24);
              WdLogGlobalForLineNumber = 6019;
            }
          }
          else
          {
            if ( (int)v26 - (int)v24 > 0 )
            {
              WdLogSingleEntry2(3LL, (unsigned int)v24, (unsigned int)v26);
              WdLogGlobalForLineNumber = 6029;
LABEL_36:
              WdLogSingleEntry2(1LL, *(_QWORD *)&a8[8 * v20], -1073741811LL);
              v66 = *(_QWORD *)&a8[8 * v20];
              WdLogGlobalForLineNumber = 11945;
              DxgkLogInternalTriageEvent(
                v27,
                0x40000LL,
                v28,
                (__int64)L"Invalid monitored fence value 0x%I64x, returning 0x%I64x",
                v66,
                -1073741811LL,
                0LL,
                0LL);
              AcquireSpinLock::Release((AcquireSpinLock *)v91);
              return 3221225485LL;
            }
            if ( (_DWORD)v26 == (_DWORD)v24 )
            {
              WdLogSingleEntry1(3LL, (unsigned int)v24);
              WdLogGlobalForLineNumber = 6038;
            }
          }
        }
        v20 = (unsigned int)(v20 + 1);
        ++v9;
        if ( (unsigned int)v20 >= v11 )
        {
          break;
        }
      }
    }
    AcquireSpinLock::Release((AcquireSpinLock *)v91);
    v19 = v71;
  }
  v29 = a1 + v10;
  P = 0LL;
  v88 = 0;
  v79 = v29;
  Elements = (_QWORD **)NonPagedPoolZeroedArray<_VIDSCH_QUEUE_PACKET *,2,945908054>::AllocateElements((__int64)&P, v29);
  v30 = Elements;
  if ( !Elements )
  {
    WdLogSingleEntry0(3LL);
    v31 = P;
    v32 = P == v87;
    WdLogGlobalForLineNumber = 11958;
    goto LABEL_87;
  }
  v67 = 0;
  v33 = 0LL;
  v34 = 0;
  v78 = 0LL;
  v70 = 0;
  if ( !v29 )
  {
LABEL_69:
    v47 = (unsigned __int64 *)(v71 + 1984);
    if ( v33 )
    {
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)&v82, v47, 1, 0);
      v58 = v67;
      v59 = v30;
      v60 = 0;
      v69 = 0;
      v73 = v30;
      do
      {
        if ( *v59 )
        {
          v61 = 0;
          if ( v11 )
          {
            v62 = v60 == v67;
            do
            {
              VidSchiSignalSyncObject(v61++, (__int64)a6, a7, (__int64)a8, v62);
            }
            while ( v61 < v11 );
            v60 = v69;
            v59 = v73;
          }
          v58 = v67;
        }
        ++v60;
        ++v59;
        v69 = v60;
        v73 = v59;
      }
      while ( v60 <= v58 );
      AcquireSpinLock::Release((AcquireSpinLock *)&v82);
      v63 = (struct _VIDSCH_QUEUE_PACKET **)Elements;
      v64 = v58 + 1;
      do
      {
        v65 = *v63;
        if ( *v63 )
        {
          if ( *((_QWORD *)v65 + 12) )
          {
            VidSchiSubmitCommandPacketToHwQueue(v65);
          }
          else
          {
            VidSchiSubmitCommandPacketToQueue((__int64)v65);
          }
        }
        ++v63;
        --v64;
      }
      while ( v64 );
      v54 = (AcquireSpinLock *)&v82;
    }
    else
    {
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v94, v47, 1, 0);
      if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
      {
        TraceDxgkSignalSynchronizationObjectArrays::TraceDxgkSignalSynchronizationObjectArrays(
          (TraceDxgkSignalSynchronizationObjectArrays *)v95,
          v11,
          a6,
          a8);
        if ( TraceDxgkSignalSynchronizationObjectArrays::Succeeded((TraceDxgkSignalSynchronizationObjectArrays *)v95)
          && Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          McTemplateK0qPR0PR0XR0TR0_EtwWriteTransfer(
            v48,
            &EventVidSchSignalSyncObjectsFromGpuImmediate,
            v49,
            v11,
            (__int64)a6,
            v96,
            v98,
            v97);
        }
        TraceDxgkSignalSynchronizationObjectArrays::~TraceDxgkSignalSynchronizationObjectArrays((TraceDxgkSignalSynchronizationObjectArrays *)v95);
      }
      v82 = v71;
      v84 = 0;
      v83[1] = v83;
      v50 = 0;
      v85 = 1;
      v83[0] = v83;
      if ( v11 )
      {
        v51 = a8;
        v52 = (void **)a6;
        v72 = a6;
        v76 = (__int64 *)a8;
        do
        {
          v53 = *v52;
          VidSchiSignalSyncObject(v50, (__int64)a6, a7, (__int64)v51, 1);
          VidSchiCompleteSignalSyncObject((HwQueueStagingList *)&v82, (__int64)v53, (a7 & 4) != 0, v76, 1);
          VidSchiReleaseSyncObjectReference(v53);
          ++v50;
          ++v76;
          v52 = (void **)(v72 + 1);
          v51 = a8;
          ++v72;
        }
        while ( v50 < v11 );
      }
      HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v82);
      v54 = (AcquireSpinLock *)v94;
    }
    AcquireSpinLock::Release(v54);
    if ( P != v87 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 0LL;
  }
  v35 = (unsigned __int64 *)(v19 + 1984);
  v36 = a2 - (_QWORD)Elements;
  v89 = (unsigned __int64 *)(v19 + 1984);
  v75 = a2 - (_QWORD)Elements;
  v37 = Elements;
  while ( 1 )
  {
    v38 = 0LL;
    if ( v34 >= a1 )
    {
      _mm_lfence();
      v77 = v81[v34 - a1];
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v93, v35, 1, 0);
      v39 = (AcquireSpinLock *)v93;
      if ( *(_QWORD *)(v77 + 672) == v77 + 672 )
      {
LABEL_45:
        AcquireSpinLock::Release(v39);
        v33 = v78;
        goto LABEL_68;
      }
      AcquireSpinLock::Release((AcquireSpinLock *)v93);
      v40 = v77;
    }
    else
    {
      v38 = *(__int64 *)((char *)v37 + v36);
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v92, v35, 1, 0);
      v39 = (AcquireSpinLock *)v92;
      if ( *(_QWORD *)(v38 + 160) == v38 + 160 )
      {
        goto LABEL_45;
      }
      AcquireSpinLock::Release((AcquireSpinLock *)v92);
      v40 = 0LL;
      v77 = 0LL;
      if ( v38 )
      {
        HwQueuePacket = VidSchiAllocateHwQueuePacket(v38, 0);
        v42 = 0LL;
        v77 = 0LL;
        goto LABEL_51;
      }
    }
    HwQueuePacket = VidSchiAllocateQueuePacket(v40, *(_DWORD *)(v40 + 804) == 0);
    v42 = v77;
LABEL_51:
    *v37 = HwQueuePacket;
    if ( !HwQueuePacket )
    {
      break;
    }
    *(_DWORD *)HwQueuePacket = 895576406;
    v67 = v70;
    *((_DWORD *)*v37 + 12) = 5;
    (*v37)[7] = SharedUserData.TickCountQuad;
    *((_DWORD *)*v37 + 13) = 2;
    v43 = *v37;
    if ( v38 )
    {
      *((_QWORD *)v43 + 12) = v38;
    }
    else
    {
      *((_QWORD *)v43 + 11) = v42;
    }
    (*v37)[13] = KeGetCurrentThread();
    (*v37)[9] = 0LL;
    *((_DWORD *)*v37 + 188) ^= ((unsigned __int8)*((_DWORD *)*v37 + 188) ^ (unsigned __int8)a7) & 1;
    *((_DWORD *)*v37 + 188) ^= ((unsigned __int8)*((_DWORD *)*v37 + 188) ^ (unsigned __int8)(16 * a9)) & 0x10;
    if ( (a7 & 4) != 0 )
    {
      *((_DWORD *)*v37 + 188) |= 4u;
    }
    if ( *((_DWORD *)*a6 + 12) == 2 )
    {
      (*v37)[127] = *(_QWORD *)a8;
    }
    if ( v11 )
    {
      v44 = v11;
      v45 = a6;
      do
      {
        *(_QWORD *)((char *)*v37 + (_QWORD)v45 + 760LL - (_QWORD)a6) = *v45;
        if ( (unsigned int)(*((_DWORD *)*v45 + 12) - 4) <= 2 )
        {
          *(_QWORD *)((char *)*v37 + (_QWORD)v45 + 1016LL - (_QWORD)a6) = *(struct _VIDSCH_SYNC_OBJECT **)((char *)v45 + a8 - (char *)a6);
        }
        ++v45;
        --v44;
      }
      while ( v44 );
    }
    *((_DWORD *)*v37 + 189) = v11;
    (*v37)[159] = 0LL;
    v46 = *v37;
    if ( v78 )
    {
      *((_QWORD *)v46 + 160) = v78;
      *((_QWORD *)v78 + 159) = *v37;
    }
    else
    {
      *((_QWORD *)v46 + 160) = 0LL;
    }
    v33 = *v37;
    v78 = *v37;
LABEL_68:
    ++v37;
    v36 = v75;
    v34 = v70 + 1;
    v70 = v34;
    if ( v34 >= v79 )
    {
      goto LABEL_69;
    }
    v35 = v89;
  }
  WdLogSingleEntry1(3LL, -1073741801LL);
  WdLogGlobalForLineNumber = 12033;
  if ( v70 )
  {
    v55 = v70;
    do
    {
      v56 = (struct _VIDSCH_QUEUE_PACKET *)*v30;
      if ( *v30 )
      {
        if ( *((_QWORD *)v56 + 12) )
        {
          VidSchiFreeQueuePacket((struct VIDSCH_HW_QUEUE *)v38, v56);
        }
        else
        {
          VidSchiFreeQueuePacket(v77, (__int64)v56);
        }
      }
      ++v30;
      --v55;
    }
    while ( v55 );
  }
  v31 = P;
  v32 = P == v87;
LABEL_87:
  if ( !v32 )
  {
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
    }
  }
  return 3221225495LL;
}
