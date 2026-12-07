/*
 * XREFs of ACPIInterruptDispatchEventDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPICheckForInterruptStorm
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeIndexToByteIndex
 *     AMLIDebugger
 *     AMLIDereferenceHandleEx
 *     AsyncEvalObject
 *     ConPrintf
 *     CreateObjectHandle
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     GetObjectPath
 *     memmove
 *     OSNotifyDeviceWakeByGPEEvent
 *     PrintDebugMessage
 *     Simulator_AllocAndInitTestData
 *     Simulator_Copy_Arguments
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 *     WPP_RECORDER_SF_D
 */

void __fastcall ACPIInterruptDispatchEventDpc(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // ebx
  size_t v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx
  char *v8; // rdi
  char *v9; // rdx
  char *v10; // r11
  char *v11; // rsi
  char *v12; // r15
  char *v13; // r10
  __m128i v14; // xmm0
  char *v15; // rax
  __m128i v16; // xmm0
  char *v17; // rax
  __m128 v18; // xmm1
  __m128 v19; // xmm0
  __int64 v20; // rdx
  char v21; // cl
  char *v22; // rax
  char *v23; // rcx
  __int64 v24; // rbx
  unsigned __int8 v25; // si
  char v26; // r15
  __int64 i; // rdi
  unsigned __int8 v28; // si
  int v29; // r10d
  unsigned int v30; // edx
  int v31; // r9d
  unsigned int v32; // r13d
  int v33; // eax
  unsigned int v34; // r12d
  __int64 v35; // r9
  char v36; // al
  size_t v37; // r13
  _BYTE *v38; // r12
  KIRQL v39; // r13
  int NameSpaceObjectNoLock; // r12d
  __int64 v41; // rcx
  _DWORD *v42; // rcx
  HANDLE v43; // rdx
  __int64 v44; // r12
  int v45; // r12d
  int (__fastcall *v46)(__int64); // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rcx
  _DWORD *v53; // rdx
  __int64 v54; // rcx
  PVOID v55; // rax
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  int v58; // eax
  PVOID v59; // rcx
  char v60[8]; // [rsp+28h] [rbp-D8h]
  char v61[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v62; // [rsp+48h] [rbp-B8h]
  HANDLE hHeap; // [rsp+50h] [rbp-B0h]
  PVOID Argument1; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  __int64 v66; // [rsp+68h] [rbp-98h] BYREF
  PVOID v67; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall *v68)(); // [rsp+78h] [rbp-88h]
  __int64 v69; // [rsp+80h] [rbp-80h]
  __int128 v70; // [rsp+88h] [rbp-78h] BYREF
  __int128 v71; // [rsp+98h] [rbp-68h]
  _OWORD v72[2]; // [rsp+A8h] [rbp-58h] BYREF
  char v73[32]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v74[40]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v75[128]; // [rsp+110h] [rbp+10h] BYREF

  v62 = 0;
  v4 = *((unsigned __int16 *)AcpiInformation + 51);
  KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
  AcpiGpeDpcScheduled = 0;
  if ( AcpiGpeDpcRunning )
  {
    KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
  }
  else
  {
    v5 = v4;
    AcpiGpeDpcRunning = 1;
    v70 = 0LL;
    v71 = 0LL;
    do
    {
      v6 = 0LL;
      AcpiGpeWorkDone = 0;
      if ( (_WORD)v5 )
      {
        if ( (unsigned int)v5 >= 0x10 )
        {
          v7 = (unsigned int)(v5 - 1);
          v8 = (char *)&v70 + v7;
          v9 = (char *)GpeComplete + v7;
          if ( GpeComplete > (char *)&v70 + v7 || v9 < (char *)&v70 )
          {
            v10 = (char *)GpeIsLevel + v7;
            if ( GpeComplete > (char *)GpeIsLevel + v7 || v9 < GpeIsLevel )
            {
              v11 = (char *)v72 + v7;
              if ( GpeComplete > (char *)v72 + v7 || v9 < (char *)v72 )
              {
                v12 = &v73[v7];
                if ( GpeComplete > &v73[v7] || v9 < v73 )
                {
                  v13 = (char *)GpeRunMethod + v7;
                  if ( (GpeComplete > (char *)GpeRunMethod + v7 || v9 < GpeRunMethod)
                    && (&v70 > (__int128 *)v10 || v8 < GpeIsLevel)
                    && (&v70 > (__int128 *)v13 || v8 < GpeRunMethod)
                    && (v72 > (_OWORD *)v10 || v11 < GpeIsLevel)
                    && (v72 > (_OWORD *)v13 || v11 < GpeRunMethod)
                    && (v73 > v10 || v12 < GpeIsLevel)
                    && (v73 > v13 || v12 < GpeRunMethod)
                    && (GpeRunMethod > v10 || v13 < GpeIsLevel) )
                  {
                    do
                    {
                      v14 = _mm_loadu_si128((const __m128i *)((char *)GpeRunMethod + v6));
                      *(_OWORD *)((char *)GpeRunMethod + v6) = 0LL;
                      v15 = (char *)GpeIsLevel;
                      *(__m128i *)&v73[v6] = v14;
                      v16 = _mm_loadu_si128((const __m128i *)&v15[v6]);
                      v17 = (char *)GpeComplete;
                      *(__m128i *)((char *)v72 + v6) = v16;
                      v18 = (__m128)_mm_loadu_si128((const __m128i *)&v17[v6]);
                      v19 = (__m128)_mm_loadu_si128((const __m128i *)((char *)&v70 + v6));
                      *(_OWORD *)&v17[v6] = 0LL;
                      *(__int128 *)((char *)&v70 + v6) = (__int128)_mm_or_ps(v18, v19);
                      v6 = (unsigned int)(v6 + 16);
                    }
                    while ( (unsigned int)v6 < (v5 & 0xFFF0) );
                  }
                }
              }
            }
          }
        }
      }
      if ( (unsigned int)v6 < (unsigned int)v5 )
      {
        v20 = (unsigned int)v6;
        do
        {
          ++v20;
          LODWORD(v6) = v6 + 1;
          v21 = *((char *)GpeRunMethod + v20 - 1);
          *((char *)GpeRunMethod + v20 - 1) = 0;
          v22 = (char *)GpeIsLevel;
          *((_BYTE *)&v72[1] + v20 + 15) = v21;
          *((_BYTE *)&v71 + v20 + 15) = v22[v20 - 1];
          v23 = (char *)GpeComplete;
          *((_BYTE *)&v69 + v20 + 7) |= *((char *)GpeComplete + v20 - 1);
          v23[v20 - 1] = 0;
        }
        while ( (unsigned int)v6 < (unsigned int)v5 );
      }
      memmove(v74, GpeWakeEnable, v5);
      KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
      v24 = 0LL;
      if ( (_WORD)v5 )
      {
        while ( 1 )
        {
          v25 = v73[v24];
          v26 = 0;
          if ( v25 )
          {
            break;
          }
LABEL_35:
          *((_BYTE *)&v70 + v24) |= v26;
          v24 = (unsigned int)(v24 + 1);
          if ( (unsigned int)v24 >= (unsigned int)v5 )
          {
            goto LABEL_36;
          }
        }
        v29 = 8 * v24;
        v61[0] = *((_BYTE *)v72 + v24);
        while ( 1 )
        {
          v30 = *((unsigned __int16 *)AcpiInformation + 43);
          v31 = (unsigned __int8)FirstSetLeftBit[v25];
          if ( (unsigned int)v24 >= v30 + *((unsigned __int16 *)AcpiInformation + 49) )
          {
            KeBugCheckEx(0xA5u, 0x17uLL, (unsigned int)(v29 + v31), 2uLL, 0LL);
          }
          v32 = 1 << v31;
          LODWORD(Argument1) = 1 << v31;
          v25 &= ~(unsigned __int8)(1 << v31);
          if ( (unsigned int)v24 >= v30 )
          {
            v33 = *((unsigned __int16 *)AcpiInformation + 50) + 8 * (v24 - v30);
          }
          else
          {
            v33 = v29;
          }
          v34 = v33 + v31;
          ACPICheckForInterruptStorm(v33 + v31);
          if ( ((unsigned __int8)v32 & *((_BYTE *)GpeHandlerType + v24)) == 0 )
          {
            if ( ((unsigned __int8)v32 & v74[v24]) != 0 )
            {
              OSNotifyDeviceWakeByGPEEvent(v34, (unsigned int)v24, v32, v35);
            }
            else
            {
              v49 = *(unsigned __int8 *)((unsigned int)ACPIGpeIndexToByteIndex(v34) + GpeMap);
              if ( v49 >= GpeVectorTableSize )
              {
                goto LABEL_78;
              }
              _mm_lfence();
              v50 = *((_QWORD *)GpeVectorTable + 2 * v49 + 1);
              if ( v50 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(v50 + 8))(v50, *(_QWORD *)(v50 + 16));
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v60 = v34;
                WPP_RECORDER_SF_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x16u,
                  0xAu,
                  (LPGUID)&WPP_87274692d92b3c10bf5c12577f577a30_Traceguids,
                  *(_QWORD *)v60);
              }
            }
LABEL_77:
            v26 |= v32;
            goto LABEL_78;
          }
          v36 = 76;
          if ( ((unsigned __int8)v32 & v61[0]) == 0 )
          {
            v36 = 69;
          }
          v37 = -1LL;
          byte_14008B08F = v36;
          byte_14008B090 = HexDigit[(unsigned __int64)v34 >> 4];
          byte_14008B091 = HexDigit[v34 & 0xF];
          do
          {
            ++v37;
          }
          while ( byte_14008B088[v37] );
          if ( v37 + 1 >= 0x80 )
          {
            P = ExAllocatePool2(POOL_FLAG_NON_PAGED, v37 + 1, 'ipcA');
            v38 = P;
            if ( !P )
            {
              BYTE2(v62) = v61[0];
              LOBYTE(v62) = v24;
              BYTE1(v62) = (_BYTE)Argument1;
              goto LABEL_78;
            }
          }
          else
          {
            v38 = v75;
            P = v75;
          }
          hHeap = 0LL;
          memmove(v38, byte_14008B088, v37);
          v38[v37] = 0;
          v39 = ExAcquireSpinLockShared(&ACPINamespaceLock);
          v66 = 0LL;
          dword_14008BD48 = 0;
          pszDest = 0;
          if ( (gDebugger & 0x1000) != 0 )
          {
            ConPrintf("\nProcess AML Debugger Request.\n");
            _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
            AMLIDebugger(v51);
          }
          if ( *v38 )
          {
            NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(v38, 0LL, &v66, 0);
            if ( NameSpaceObjectNoLock >= 0 && v66 )
            {
              hHeap = (HANDLE)CreateObjectHandle(v66);
              DereferenceObjectEx(v41);
            }
            if ( NameSpaceObjectNoLock == 32772 )
            {
              NameSpaceObjectNoLock = 259;
            }
          }
          else
          {
            NameSpaceObjectNoLock = -1073741810;
          }
          ExReleaseSpinLockShared(&ACPINamespaceLock, v39);
          if ( v75 != P )
          {
            ExFreePoolWithTag(P, 0);
          }
          LOBYTE(v32) = (_BYTE)Argument1;
          BYTE2(v62) = v61[0];
          LOBYTE(v62) = v24;
          BYTE1(v62) = (_BYTE)Argument1;
          if ( NameSpaceObjectNoLock < 0 )
          {
            goto LABEL_78;
          }
          v42 = 0LL;
          P = (PVOID)v62;
          v68 = ACPIInterruptEventCompletion;
          v69 = 0LL;
          Argument1 = 0LL;
          dword_14008BD48 = 0;
          pszDest = 0;
          if ( (gDebugger & 0x1000) != 0 )
          {
            ConPrintf("\nProcess AML Debugger Request.\n");
            _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
            AMLIDebugger(v52);
            v42 = Argument1;
          }
          v43 = hHeap;
          v44 = *(_QWORD *)hHeap;
          v66 = *(_QWORD *)hHeap;
          if ( g_SimulatorCallbackObject )
          {
            v67 = 0LL;
            Argument1 = Simulator_AllocAndInitTestData();
            if ( !Argument1 )
            {
              v45 = -1073741670;
LABEL_92:
              v43 = hHeap;
              goto LABEL_75;
            }
            v45 = Simulator_Copy_Arguments(0, 0LL, &v67);
            if ( v45 < 0 )
            {
              v42 = Argument1;
            }
            else
            {
              v53 = Argument1;
              v54 = v66;
              v55 = v67;
              *(_DWORD *)Argument1 = 1;
              v53[1] = 2;
              v53[2] = 1;
              *((_QWORD *)v53 + 2) = v54;
              *((_QWORD *)v53 + 3) = 0LL;
              *((_QWORD *)v53 + 4) = 0LL;
              *((_QWORD *)v53 + 5) = v55;
              *((_QWORD *)v53 + 6) = ACPIInterruptEventCompletion;
              *((_QWORD *)v53 + 7) = P;
              *((_QWORD *)v53 + 8) = 0LL;
              v45 = Simulator_TestNotify(v53);
              if ( v45 < 0 )
              {
                goto LABEL_92;
              }
              v42 = Argument1;
              v68 = (__int64 (__fastcall *)())&Simulator_AsyncEvalObjectCallBack;
              P = Argument1;
              if ( *((_QWORD *)Argument1 + 8) == 1LL )
              {
                v69 = *((_QWORD *)Argument1 + 5);
              }
            }
            if ( v45 )
            {
              goto LABEL_92;
            }
            v44 = v66;
            v43 = hHeap;
          }
          if ( (*(_BYTE *)(v44 + 64) & 4) != 0 )
          {
            v45 = -1073741738;
            hHeap = v43;
          }
          else
          {
            if ( *(_WORD *)(v44 + 66) == 128 )
            {
              do
              {
                v44 = *(_QWORD *)(v44 + 80);
              }
              while ( *(_WORD *)(v44 + 66) == 128 );
              v66 = v44;
            }
            if ( (gdwfAMLI & 4) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v44 + 112));
            }
            if ( (gDebugger & 8) != 0 )
            {
              ObjectPath = GetObjectPath(v44);
              CurrentThread = KeGetCurrentThread();
              v67 = ObjectPath;
              if ( ObjectPath )
              {
                PrintDebugMessage(0xBu, CurrentThread, ObjectPath, 0LL, 0LL);
                ExFreePoolWithTag(v67, 0);
              }
              else
              {
                PrintDebugMessage(0xBu, CurrentThread, byte_140073290, 0LL, 0LL);
              }
            }
            else
            {
              hHeap = v43;
            }
            v45 = AsyncEvalObject(v44, 0LL, 0, v69, (__int64)v68, (__int64)P, 1);
            DereferenceObjectEx(v66);
            v42 = Argument1;
            v43 = hHeap;
            if ( v45 == 32772 )
            {
              v45 = 259;
            }
          }
          if ( g_SimulatorCallbackObject && v45 != 259 )
          {
            if ( v42 )
            {
              v58 = Simulator_TestNotifyRet(v42, v45);
              v59 = Argument1;
              v45 = v58;
              if ( (unsigned int)(*((_DWORD *)Argument1 + 1) - 1) <= 2 )
              {
                Simulator_Free_Arguments(*((_DWORD *)Argument1 + 8), *((_QWORD *)Argument1 + 5));
                v59 = Argument1;
              }
              ExFreePoolWithTag(v59, 0);
              v43 = hHeap;
            }
            else
            {
              v45 = -1073741823;
            }
          }
LABEL_75:
          AMLIDereferenceHandleEx((volatile signed __int32 *)v43);
          if ( v45 < 0 )
          {
            KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
            *((_BYTE *)GpeRunMethod + v24) |= v32;
            if ( !AcpiGpeDpcScheduled )
            {
              AcpiGpeDpcScheduled = 1;
              KeSetTimer(&AcpiGpeTimer, (LARGE_INTEGER)-20000000LL, &AcpiGpeDpc);
            }
            KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
            goto LABEL_78;
          }
          if ( v45 != 259 )
          {
            goto LABEL_77;
          }
LABEL_78:
          v29 = 8 * v24;
          if ( !v25 )
          {
            goto LABEL_35;
          }
        }
      }
LABEL_36:
      KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
    }
    while ( AcpiGpeWorkDone );
    for ( i = 0LL; (unsigned int)i < (unsigned int)v5; i = (unsigned int)(i + 1) )
    {
      v28 = *((_BYTE *)&v70 + i);
      if ( (*((_BYTE *)v72 + i) & v28) != 0 )
      {
        v61[0] = *((_BYTE *)v72 + i) & v28;
        v46 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
        if ( (unsigned int)i >= *((unsigned __int16 *)AcpiInformation + 43) )
        {
          if ( v46(7LL) < 0 )
          {
            goto LABEL_39;
          }
          v47 = (unsigned int)i - *((unsigned __int16 *)AcpiInformation + 43);
          v48 = 7LL;
          goto LABEL_83;
        }
        if ( v46(6LL) >= 0 )
        {
          v47 = (unsigned int)i;
          v48 = 6LL;
LABEL_83:
          (*(void (__fastcall **)(__int64, __int64, char *, __int64, _QWORD))(PmHalDispatchTable + 136))(
            v48,
            v47,
            v61,
            1LL,
            0LL);
        }
      }
LABEL_39:
      *((_BYTE *)GpePending + i) &= ~v28;
      *((_BYTE *)GpeCurEnable + i) |= v28 & (*((_BYTE *)GpeWakeEnable + i) | *((_BYTE *)GpeEnable + i) & ~*((_BYTE *)GpeWakeHandler + i));
    }
    AcpiGpeDpcRunning = 0;
    ACPIGpeEnableDisableEvents(1);
    KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
  }
}
