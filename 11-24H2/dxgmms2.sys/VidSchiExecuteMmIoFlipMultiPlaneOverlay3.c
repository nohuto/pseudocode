/*
 * XREFs of ?VidSchiExecuteMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@AEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAW4_VIDSCH_FLIP_STATUS@@K@Z
 * Callers:
 *     VidSchiExecuteMmIoFlip
 * Callees:
 *     ?VidSchiEnqueueDeviceCommandToWorkerThreadAtDpc@@YAXPEBXW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 *     ?VidSchiLogMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEBU_VIDSCH_CALL_EXECUTE_FLIP@@W4_VIDSCH_FLIP_STATUS@@I_K@Z
 *     __security_check_cookie
 *     McTemplateK0pqqtq_EtwWriteTransfer
 *     memset
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiExecuteMmIoFlipMultiPlaneOverlay3(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        struct VIDSCH_FLIP_QUEUE *a3,
        struct _VIDSCH_CALL_EXECUTE_FLIP *a4,
        enum _VIDSCH_FLIP_STATUS *a5,
        unsigned int a6)
{
  enum _VIDSCH_FLIP_STATUS *v7; // r12
  __int64 v9; // r15
  LARGE_INTEGER *v10; // r14
  LARGE_INTEGER *v11; // rdi
  LARGE_INTEGER v12; // rcx
  unsigned __int32 v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  unsigned int v20; // r11d
  unsigned int v21; // r10d
  bool v22; // zf
  int v23; // eax
  char v24; // cl
  int v25; // r13d
  unsigned int v26; // r12d
  char v27; // cl
  int v28; // eax
  unsigned int v29; // edi
  __int64 v30; // rcx
  _QWORD *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  _DWORD *v34; // rcx
  _QWORD *v35; // r10
  unsigned int v36; // edx
  char v37; // cl
  int v38; // eax
  char v39; // cl
  int v40; // eax
  ULONG LowPart; // eax
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rdx
  char v45[8]; // [rsp+20h] [rbp-E0h]
  __int64 v46; // [rsp+28h] [rbp-D8h]
  __int64 v47; // [rsp+30h] [rbp-D0h]
  __int64 v48; // [rsp+38h] [rbp-C8h]
  char v49; // [rsp+40h] [rbp-C0h] BYREF
  char v50; // [rsp+41h] [rbp-BFh]
  unsigned int v51; // [rsp+44h] [rbp-BCh]
  __int128 v52; // [rsp+48h] [rbp-B8h] BYREF
  struct VIDSCH_FLIP_QUEUE *v53; // [rsp+58h] [rbp-A8h]
  char v54; // [rsp+60h] [rbp-A0h]
  int v55; // [rsp+61h] [rbp-9Fh]
  __int16 v56; // [rsp+65h] [rbp-9Bh]
  char v57; // [rsp+67h] [rbp-99h]
  struct _VIDSCH_CALL_EXECUTE_FLIP *v58; // [rsp+68h] [rbp-98h]
  enum _VIDSCH_FLIP_STATUS *v59; // [rsp+70h] [rbp-90h]
  __int64 v60[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v62; // [rsp+98h] [rbp-68h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  __int64 v64[10]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = a5;
  v9 = a2;
  v58 = a4;
  v10 = (LARGE_INTEGER *)((char *)a3 + 1400 * a6);
  v59 = a5;
  v11 = (LARGE_INTEGER *)a4;
  v51 = a6;
  memset(v64, 0, sizeof(v64));
  v12 = v10[148];
  v63 = 0LL;
  v13 = 0;
  *(_OWORD *)v60 = 0LL;
  *(_OWORD *)v61 = 0LL;
  v62 = 0LL;
  if ( v12.QuadPart && v12.QuadPart < *((_QWORD *)a3 + 12) )
  {
    v43 = *((int *)a3 + 21);
    g_DxgMmsBugcheckExportIndex = 1;
    v16 = WdLogSingleEntry5(0LL, 281LL, 36864LL, v9, v43, v51);
    WdLogGlobalForLineNumber = 906;
LABEL_64:
    v44 = *((_QWORD *)a1 + 2);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 11LL, v16, (__int64)v11, v44);
    WdLogGlobalForLineNumber = 906;
LABEL_65:
    v17 = (unsigned int)(*((_BYTE *)a1 + 59) != 0) + 1;
    v11[2].LowPart = v17;
LABEL_57:
    LowPart = v11[2].LowPart;
    if ( (LowPart & 2) == 0 )
    {
      if ( (LowPart & 1) != 0 )
      {
        v54 = v50;
        v55 = 0;
        v56 = 0;
        v57 = 0;
        *(_QWORD *)&v52 = a1;
        v53 = a3;
        *((_QWORD *)&v52 + 1) = __PAIR64__(v9, v51);
        VidSchiEnqueueDeviceCommandToWorkerThreadAtDpc(&v52, v51);
        if ( (v10[159].LowPart & 0x10) != 0 )
        {
          v42 = ((unsigned __int16)*(_DWORD *)v10[164].QuadPart | (unsigned __int16)(*(_DWORD *)v10[164].QuadPart >> 10)) & 0x3FF;
        }
        else
        {
          v42 = (1 << *((_DWORD *)a1 + 38)) - 1;
        }
        *(_DWORD *)(*((_QWORD *)a1 + v9 + 429) + 3252LL) |= v42;
        return;
      }
      goto LABEL_8;
    }
LABEL_45:
    if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      LODWORD(v48) = v19;
      LODWORD(v47) = (v11[2].LowPart >> 1) & 1;
      LODWORD(v46) = v10[146].LowPart;
      *(_DWORD *)v45 = v9;
      McTemplateK0pqqtq_EtwWriteTransfer(v17, v19, v18, *((_QWORD *)a1 + 2), *(_QWORD *)v45, v46, v47, v48);
    }
    return;
  }
  *((LARGE_INTEGER *)a3 + 12) = v12;
  v50 = *(_DWORD *)a5 == 11;
  VidSchiSetupMmIoFlipMultiPlaneOverlay3(
    a1,
    (__int64)&v10[15],
    v9,
    (__int64)v11,
    v50,
    (__int64)v64,
    (__int64)v60,
    (__int64)v61);
  if ( !v11[2].HighPart )
  {
    v11[265].LowPart = 0;
    WdLogSingleEntry2(4LL, v9, (*(_DWORD *)v10[164].QuadPart >> 10) & 0x3FF);
    WdLogGlobalForLineNumber = 21536;
    goto LABEL_24;
  }
  if ( (v10[159].LowPart & 0x1000) != 0 )
  {
    v11[265].LowPart = 0;
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 21543;
    goto LABEL_24;
  }
  v14 = *((unsigned int *)a1 + 8);
  v15 = *((_QWORD *)a1 + 3);
  v49 = 0;
  v16 = DpSynchronizeExecution(
          v15,
          (__int64)VidSchiExecuteMmIoFlipMultiPlaneOverlayAtISR3,
          (__int64)v11,
          v14,
          (__int64)&v49);
  if ( v16 < 0 )
  {
    goto LABEL_64;
  }
  v19 = v11[265].LowPart;
  if ( (_DWORD)v19 == -1073741267 )
  {
    if ( v11[2].LowPart )
    {
      goto LABEL_57;
    }
    goto LABEL_65;
  }
  if ( (_DWORD)v19 == -2147483631 )
  {
    goto LABEL_45;
  }
LABEL_8:
  if ( (v10[159].LowPart & 0x1000) == 0 )
  {
    v20 = *(_DWORD *)v10[164].QuadPart & 0x3FF;
    if ( *((_BYTE *)a1 + 156) )
    {
      v21 = (*(_DWORD *)v10[164].QuadPart >> 10) & 0x3FF;
    }
    else
    {
      v21 = 0;
    }
    v22 = !_BitScanForward((unsigned int *)&v23, v20);
    v24 = -1;
    v25 = 0;
    if ( !v22 )
    {
      v24 = v23;
    }
    v26 = v24;
    v27 = -1;
    v22 = !_BitScanForward((unsigned int *)&v28, v21);
    if ( !v22 )
    {
      v27 = v28;
    }
    v29 = v27;
    while ( v20 || v21 )
    {
      v36 = v29;
      if ( v26 < v29 )
      {
        v36 = v26;
      }
      *(_QWORD *)(*((_QWORD *)a1 + v9 + 429) + 304LL * v36 + 392) = *(_QWORD *)(v25
                                                                              * ((8 * *(_DWORD *)(v10[164].QuadPart + 8)
                                                                                + 231) & 0xFFFFFFF8)
                                                                              + v10[164].QuadPart
                                                                              + 24);
      if ( v26 >= v29 )
      {
        v39 = -1;
        v21 &= ~(1 << v29);
        v22 = !_BitScanForward((unsigned int *)&v40, v21);
        if ( !v22 )
        {
          v39 = v40;
        }
        v29 = v39;
      }
      else
      {
        v37 = -1;
        v20 &= ~(1 << v26);
        v22 = !_BitScanForward((unsigned int *)&v38, v20);
        if ( !v22 )
        {
          v37 = v38;
        }
        v26 = v37;
      }
      ++v25;
    }
    v11 = (LARGE_INTEGER *)v58;
    v7 = v59;
  }
  if ( *((_BYTE *)a1 + 59) )
  {
    v10[181] = KeQueryPerformanceCounter(0LL);
  }
  v30 = *((_QWORD *)a1 + v9 + 429);
  v31 = *(_QWORD **)(v10[145].QuadPart + 40);
  v32 = v11[5].LowPart;
  if ( (_DWORD)v32 == -1 )
  {
    ++v31[346];
    ++*(_QWORD *)(v30 + 78896);
  }
  else if ( !(_DWORD)v32 || (_DWORD)v32 == *(_DWORD *)(v30 + 83096) )
  {
    ++v31[344];
    v31[348] += v32;
    ++*(_QWORD *)(v30 + 78880);
    *(_QWORD *)(v30 + 78912) += v32;
  }
  else if ( *(_DWORD *)(v30 + 83092) <= 1u )
  {
    ++v31[345];
    v31[349] += v32;
    ++*(_QWORD *)(v30 + 78888);
    *(_QWORD *)(v30 + 78920) += v32;
  }
  else
  {
    ++v31[347];
    v31[351] += v32;
    ++*(_QWORD *)(v30 + 78904);
    *(_QWORD *)(v30 + 78936) += v32;
  }
LABEL_24:
  *(_DWORD *)v7 = 11;
  while ( v13 < v11[2].HighPart )
  {
    v33 = *(_QWORD *)(v11[3].QuadPart + 8LL * v13);
    v34 = (_DWORD *)(v33 + 20);
    if ( (*(_DWORD *)(v33 + 16) & 4) != 0 && (*v34 & 1) == 0 )
    {
      *(_DWORD *)v7 = 5;
      break;
    }
    if ( (*v34 & 4) != 0 )
    {
      *(_DWORD *)v7 = 15;
    }
    ++v13;
  }
  if ( *(_DWORD *)v7 == 11 )
  {
    v35 = (_QWORD *)*((_QWORD *)a1 + v9 + 429);
    v11[267] = (LARGE_INTEGER)v35[5546];
    v11[266] = (LARGE_INTEGER)v35[5544];
    v11[269] = (LARGE_INTEGER)v35[5547];
    v11[268] = (LARGE_INTEGER)v35[5545];
  }
  VidSchiLogMmIoFlipMultiPlaneOverlay3((__int64)a1, &v10[15], v11, *(_DWORD *)v7, v10[149].LowPart, v10[179].QuadPart);
}
