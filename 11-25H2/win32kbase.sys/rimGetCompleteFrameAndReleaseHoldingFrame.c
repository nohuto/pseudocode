/*
 * XREFs of rimGetCompleteFrameAndReleaseHoldingFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?DbgDumpNode@@YAXKPEAUtagRIMPOINTERINFONODE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     EtwTraceBeginPointerFrameCommit
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFindHoldingFrame
 *     rimReclaimHoldingFrame
 */

__int64 __fastcall rimGetCompleteFrameAndReleaseHoldingFrame(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *HoldingFrame; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  unsigned int v11; // ebp
  _DWORD *v13; // rax
  _DWORD *v14; // rsi
  _QWORD *v15; // rax
  unsigned int v16; // ebp
  __int64 i; // r14
  __int64 v18; // r13
  _OWORD *v19; // rcx
  __int64 v20; // r14
  __int64 v21; // r15
  int v22; // eax
  unsigned int v23; // eax
  int v24; // eax

  v3 = 0;
  *a3 = 0LL;
  HoldingFrame = rimFindHoldingFrame(a1, a2);
  if ( !HoldingFrame )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1020);
  }
  if ( !*((_DWORD *)HoldingFrame + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1021);
  }
  if ( HoldingFrame[3] != *(_QWORD *)(a2 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1022);
  }
  if ( !*((_DWORD *)HoldingFrame + 10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1023);
  }
  if ( *((_DWORD *)HoldingFrame + 10) != *((_DWORD *)HoldingFrame + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1024);
  }
  EtwTraceBeginPointerFrameCommit(0LL, *((_DWORD *)HoldingFrame + 10), v7);
  v8 = HoldingFrame[7];
  v9 = 0LL;
  while ( v8 )
  {
    v24 = *(_DWORD *)(v8 + 4);
    v8 = *(_QWORD *)(v8 + 16);
    v9 = ((v24 + 7) & 0xFFFFFFF8) + (_DWORD)v9 + 24;
  }
  v10 = 232 * *((_DWORD *)HoldingFrame + 10);
  v11 = v9 + v10 + 240;
  if ( v11 )
  {
    v13 = (_DWORD *)Win32AllocPoolZInitImpl(256LL, v11, 1717793618LL);
    v14 = v13;
    if ( v13 )
    {
      *v13 = v11;
      v15 = v13 + 2;
      v16 = 0;
      v15[1] = v15;
      *v15 = v15;
      v14[6] = *((_DWORD *)HoldingFrame + 10);
      *((_QWORD *)v14 + 4) = HoldingFrame[3];
      *((_QWORD *)v14 + 6) = HoldingFrame[4];
      *((_QWORD *)v14 + 29) = v14 + 60;
      for ( i = HoldingFrame[9]; v16 < *((_DWORD *)HoldingFrame + 10); i += 232LL )
      {
        v18 = 232LL * v16;
        v19 = (_OWORD *)(v18 + *((_QWORD *)v14 + 29));
        *v19 = *(_OWORD *)i;
        v19[1] = *(_OWORD *)(i + 16);
        v19[2] = *(_OWORD *)(i + 32);
        v19[3] = *(_OWORD *)(i + 48);
        v19[4] = *(_OWORD *)(i + 64);
        v19[5] = *(_OWORD *)(i + 80);
        v19[6] = *(_OWORD *)(i + 96);
        v19 += 8;
        *(v19 - 1) = *(_OWORD *)(i + 112);
        *v19 = *(_OWORD *)(i + 128);
        v19[1] = *(_OWORD *)(i + 144);
        v19[2] = *(_OWORD *)(i + 160);
        v19[3] = *(_OWORD *)(i + 176);
        v19[4] = *(_OWORD *)(i + 192);
        v19[5] = *(_OWORD *)(i + 208);
        *((_QWORD *)v19 + 12) = *(_QWORD *)(i + 224);
        DbgDumpNode(v16, (struct tagRIMPOINTERINFONODE *)i);
        if ( i == HoldingFrame[10] )
        {
          v8 = v18 + *((_QWORD *)v14 + 29);
          *((_QWORD *)v14 + 27) = v8;
        }
        ++v16;
      }
      v14[7] = *((_DWORD *)HoldingFrame + 12);
      if ( HoldingFrame[7] )
      {
        *((_QWORD *)v14 + 28) = *((_QWORD *)v14 + 29) + v10;
      }
      v20 = HoldingFrame[7];
      v21 = *((_QWORD *)v14 + 28);
      while ( v20 )
      {
        while ( 1 )
        {
          *(_DWORD *)v21 = *(_DWORD *)v20;
          *(_DWORD *)(v21 + 4) = *(_DWORD *)(v20 + 4);
          *(_QWORD *)(v21 + 8) = v21 + 24;
          memmove((void *)(v21 + 24), *(const void **)(v20 + 8), *(unsigned int *)(v20 + 4));
          v8 = 0LL;
          v22 = *(_DWORD *)(v20 + 4) + 7;
          *(_QWORD *)(v21 + 16) = 0LL;
          v23 = (v22 & 0xFFFFFFF8) + 24;
          if ( *(_QWORD *)(v20 + 16) )
          {
            v8 = v21 + v23;
            *(_QWORD *)(v21 + 16) = v8;
          }
          v20 = *(_QWORD *)(v20 + 16);
          v21 = v8;
          if ( !v8 )
          {
            break;
          }
          if ( !v20 )
          {
            goto LABEL_31;
          }
        }
        if ( !v20 )
        {
          break;
        }
LABEL_31:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
      }
      *a3 = v14;
      v3 = 1;
    }
  }
  rimReclaimHoldingFrame(v8, v9, (__int64)HoldingFrame);
  return v3;
}
