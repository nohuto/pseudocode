/*
 * XREFs of ?Yield@CAudioPump@@AEAA?AW4TEventType@1@PEA_K@Z
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0pqq_EtwEventWriteTransfer
 */

__int64 __fastcall CAudioPump::Yield(__int64 a1, unsigned __int64 *a2)
{
  int v2; // ebx
  int v3; // esi
  int v4; // r13d
  int v5; // r14d
  int v6; // r12d
  int v7; // edi
  int v8; // r15d
  void *v9; // rax
  int v10; // r10d
  __int64 v11; // r9
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // r10
  __int128 *v16; // r11
  int *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // rax
  __int64 v21; // rdx
  char *v22; // r8
  DWORD v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  double QuadPart; // xmm0_8
  double v27; // xmm0_8
  double v28; // xmm1_8
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  int v31; // edx
  __int64 v33; // rax
  DWORD LastError; // eax
  __int64 v35; // rcx
  void *v36; // rax
  __int64 v37; // rax
  _DWORD *v38; // rax
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int64 bAlertable; // [rsp+20h] [rbp-E0h]
  DWORD nCount; // [rsp+30h] [rbp-D0h]
  unsigned int v43; // [rsp+38h] [rbp-C8h] BYREF
  int v44; // [rsp+40h] [rbp-C0h] BYREF
  int v45; // [rsp+48h] [rbp-B8h]
  __int64 v46; // [rsp+50h] [rbp-B0h]
  _DWORD *v47; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v48; // [rsp+60h] [rbp-A0h]
  char *v49; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v50; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+7Ch] [rbp-84h]
  int v52; // [rsp+80h] [rbp-80h]
  int v53; // [rsp+84h] [rbp-7Ch] BYREF
  char v54; // [rsp+88h] [rbp-78h] BYREF
  char *v55; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER *lpPerformanceCount; // [rsp+A0h] [rbp-60h]
  void (__fastcall *v57)(CAudioPump *__hidden, unsigned __int64 *); // [rsp+B0h] [rbp-50h]
  int v58; // [rsp+B8h] [rbp-48h]
  int v59; // [rsp+BCh] [rbp-44h]
  __int128 v60; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v61[4]; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v62; // [rsp+110h] [rbp+10h] BYREF
  _DWORD **v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  unsigned int *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  int *v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  HANDLE Handles; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v70[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v71; // [rsp+178h] [rbp+78h]

  v2 = v51;
  v3 = v51;
  v4 = v51;
  v5 = v51;
  v6 = v51;
  v7 = v51;
  v8 = v51;
  v50 = a2;
  v48 = 0;
  lpPerformanceCount = (LARGE_INTEGER *)(a1 + 4672);
  v46 = a1;
  *(_BYTE *)(a1 + 272) = 1;
  do
  {
    v9 = *(void **)(a1 + 280);
    v10 = 1;
    v11 = 1LL;
    v60 = 0LL;
    memset(v70, 0, sizeof(v70));
    Handles = v9;
    v45 = 1;
    memset(v61, 0, sizeof(v61));
    nCount = 1;
    v71 = 0LL;
    v57 = CAudioPump::EventHandlerPausePump;
    v58 = 0;
    v59 = v2;
    v52 = 1;
    if ( CAudioPump::InputPumpWorkRoutine == *(unsigned int (__fastcall **)(CAudioPump *))(a1 + 216) )
    {
      v12 = *(_BYTE *)(a1 + 4681);
      if ( !v12 )
      {
        if ( !*(_QWORD *)(a1 + 312) )
        {
          goto LABEL_15;
        }
        *(_QWORD *)&v70[0] = *(_QWORD *)(a1 + 312);
        v10 = 3;
        DWORD2(v60) = 0;
        *(_QWORD *)&v60 = CAudioPump::EventHandlerBufferComplete;
        LODWORD(v11) = 2;
        HIDWORD(v60) = v3;
        v53 = 2;
        goto LABEL_32;
      }
      if ( v12 == 1 )
      {
        v13 = *(_QWORD *)(a1 + 408);
        if ( v13 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 24LL))(*(_QWORD *)(a1 + 408));
          a1 = v46;
          *(_QWORD *)&v70[0] = v14;
          LODWORD(v11) = 2;
          DWORD2(v60) = 0;
          *(_QWORD *)&v60 = CAudioPump::EventHandlerBufferRelease;
          v10 = 5;
          HIDWORD(v60) = v4;
          v53 = 4;
LABEL_32:
          nCount = v11;
        }
      }
    }
    else
    {
      if ( *(_QWORD *)(a1 + 288) )
      {
        *(_QWORD *)&v70[0] = *(_QWORD *)(a1 + 288);
        v15 = (_QWORD *)v70 + 1;
        DWORD2(v60) = 0;
        *(_QWORD *)&v60 = CAudioPump::EventHandlerPausePump;
        v16 = v61;
        HIDWORD(v60) = v5;
        v55 = (char *)v61 + 8;
        v11 = 2LL;
        v53 = 32;
        v49 = (char *)v61 + 12;
        v18 = 3LL;
        v17 = (int *)&v54;
        v45 = 33;
        nCount = 2;
        v44 = 49;
        v43 = 3;
      }
      else
      {
        v44 = 17;
        v55 = (char *)&v60 + 8;
        v15 = v70;
        v43 = 2;
        v49 = (char *)&v60 + 12;
        v16 = &v60;
        v17 = &v53;
        v18 = 2LL;
      }
      v19 = *(_QWORD *)(a1 + 416);
      v47 = v17;
      if ( v19 )
      {
        LODWORD(v11) = v43;
        *(_QWORD *)v16 = CAudioPump::EventHandlerPausePump;
        v38 = v55;
        *v15 = v19;
        v10 = v44;
        v45 = v44;
        *v38 = 0;
        nCount = v11;
        *(_DWORD *)v49 = v6;
        *v47 = 16;
      }
      else
      {
        v10 = v45;
        v18 = v11;
      }
      if ( !*(_BYTE *)(a1 + 4681) )
      {
        v20 = *(void **)(a1 + 312);
        if ( v20 )
        {
          *(&Handles + v18) = v20;
          v10 |= 2u;
          *(&v52 + v18) = 2;
          v45 = v10;
          v33 = 2 * v18;
          LODWORD(v11) = v11 + 1;
          nCount = v11;
          *(&v57 + v33) = CAudioPump::EventHandlerBufferComplete;
          *(&v58 + 2 * v33) = 0;
          *(&v59 + 2 * v33) = v7;
        }
      }
      v21 = *(_QWORD *)(a1 + 408);
      if ( v21 )
      {
        v36 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 24LL))(*(_QWORD *)(a1 + 408));
        a1 = v46;
        v10 = v45 | 4;
        *(&Handles + nCount) = v36;
        v37 = 2LL * nCount;
        *(&v52 + nCount) = 4;
        LODWORD(v11) = nCount + 1;
        *(&v57 + v37) = CAudioPump::EventHandlerBufferRelease;
        *(&v58 + 2 * v37) = 0;
        *(&v59 + 2 * v37) = v8;
        goto LABEL_32;
      }
    }
LABEL_15:
    v22 = *(char **)(a1 + 296);
    if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v10 |= 8u;
      v40 = 2LL * (unsigned int)v11;
      *(&Handles + (unsigned int)v11) = v22;
      *(&v52 + (unsigned int)v11) = 8;
      *(&v57 + v40) = CAudioPump::EventHandlerTimer;
      *(&v59 + 2 * v40) = v51;
      *(&v58 + 2 * v40) = 0;
      a1 = v46;
      nCount = v11 + 1;
    }
    if ( (byte_1400E5EC1 & 8) != 0 )
    {
      v43 = v10;
      v63 = &v47;
      v47 = (_DWORD *)a1;
      v65 = &v43;
      v64 = 8LL;
      v66 = 4LL;
      McGenEventWrite_EtwEventWriteTransfer(a1, &AudioCore_Pump_YieldStart, (__int64)v22, 3u, &v62);
    }
    v23 = WaitForMultipleObjectsEx(nCount, &Handles, 0, 0xFFFFFFFF, 0);
    v43 = v23;
    if ( v23 == -1 )
    {
      LastError = GetLastError();
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        v44 = LastError;
        v43 = -1;
        v63 = &v47;
        v65 = &v43;
        v67 = &v44;
        v47 = (_DWORD *)v46;
        v64 = 8LL;
        v66 = 4LL;
        v68 = 4LL;
        McGenEventWrite_EtwEventWriteTransfer(v35, &AudioCore_Pump_YieldStop, v46, 4u, &v62);
      }
    }
    else if ( nCount <= v23 )
    {
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        LODWORD(bAlertable) = v23;
        McTemplateU0pqq_EtwEventWriteTransfer(v24, &AudioCore_Pump_YieldStop, v46, -2, bAlertable);
      }
    }
    else
    {
      QueryPerformanceCounter(lpPerformanceCount);
      if ( lpPerformanceCount->QuadPart < 0 )
      {
        v39 = lpPerformanceCount->QuadPart & 1 | ((unsigned __int64)lpPerformanceCount->QuadPart >> 1);
        QuadPart = (double)(int)v39 + (double)(int)v39;
      }
      else
      {
        QuadPart = (double)(int)lpPerformanceCount->QuadPart;
      }
      v27 = QuadPart * 10000000.0;
      if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
      {
        v28 = (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1))
            + (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1));
      }
      else
      {
        v28 = (double)(int)g_u64QPCFrequency;
      }
      v29 = v46;
      *(_QWORD *)(v46 + 4664) = (unsigned int)(int)(v27 / v28);
      v30 = v43;
      v49 = (char *)v43;
      v31 = *(&v52 + v43);
      v48 = v31;
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        v44 = v31;
        v63 = &v47;
        v43 = 0;
        v65 = &v43;
        v47 = (_DWORD *)v29;
        v67 = &v44;
        v64 = 8LL;
        v66 = 4LL;
        v68 = 4LL;
        McGenEventWrite_EtwEventWriteTransfer(v29, &AudioCore_Pump_YieldStop, v25, 4u, &v62);
        v30 = (unsigned __int64)v49;
      }
      (*(&v57 + 2 * v30))((CAudioPump *)(v46 + *(&v58 + 4 * v30)), v50);
    }
    a1 = v46;
  }
  while ( *(_BYTE *)(v46 + 272) );
  return v48;
}
