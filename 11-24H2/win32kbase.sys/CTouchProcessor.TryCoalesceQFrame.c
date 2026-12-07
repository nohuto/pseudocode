/*
 * XREFs of ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 * Callers:
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?CoalesceFrame@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?CoalesceNodeWithPrevious@CTouchProcessor@@AEAA_KPEBUCPointerInputFrame@@0PEAUCPointerInfoNode@@KH@Z
 *     ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKW4tagHPD_TYPE@@KIH@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?TrackCoalesceOnArrival@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 *     EtwTraceBeginPointerFrameCoalesce
 *     EtwTraceEndPointerFrameCoalesce
 *     McTemplateK0hhq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::TryCoalesceQFrame(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        const struct CPointerInputFrame *a3,
        const struct CPointerQFrame *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r8d
  unsigned int v7; // edx
  int v8; // eax
  int v10; // ebp
  int v11; // r13d
  int v12; // r12d
  unsigned int v13; // esi
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // edx
  unsigned int v18; // r14d
  _DWORD *i; // rsi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r8
  __int16 v23; // dx
  __int16 v24; // r9
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // [rsp+44h] [rbp-54h]
  int v29; // [rsp+A8h] [rbp+10h]

  v4 = *((_QWORD *)a2 + 31);
  v5 = 0;
  v27 = 0;
  v7 = *((_DWORD *)a2 + 12);
  v8 = 0;
  v29 = 0;
  v10 = 1;
  v11 = 0;
  v12 = 1;
  v13 = 0;
  if ( v7 )
  {
    do
    {
      if ( *(_DWORD *)v4 == -1 )
      {
        break;
      }
      if ( !a4 || a4 == (const struct CPointerQFrame *)v4 )
      {
        v14 = *(_DWORD *)(v4 + 140);
        if ( ((v14 & 1) == 0 || (v14 & 8) != 0 || *(_QWORD *)(v4 + 8) == -1LL) && (v14 & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9226);
        }
        v15 = *(_DWORD *)(v4 + 140);
        if ( (v15 & 2) == 0 )
        {
          goto LABEL_17;
        }
        v16 = *(unsigned int *)(*(_QWORD *)(v4 + 152) + 136LL);
        if ( *(_DWORD *)(v4 + 136) != (_DWORD)v16 )
        {
          CTouchProcessor::TrackCoalesceOnArrival(v16, v4, 17LL);
          v15 = *(_DWORD *)(v4 + 140) & 0xFFFFFFFD;
          *(_DWORD *)(v4 + 140) = v15;
        }
        if ( (v15 & 2) != 0 )
        {
          if ( *(_DWORD *)(v4 + 144) != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9237);
          }
          *(_DWORD *)(v4 + 140) |= 4u;
          v8 = 1;
          v29 = 1;
        }
        else
        {
LABEL_17:
          v8 = v29;
        }
        *(_QWORD *)(v4 + 152) = 0LL;
      }
      v7 = *((_DWORD *)a2 + 12);
      ++v13;
      v4 += 160LL;
    }
    while ( v13 < v7 );
    if ( v8 )
    {
      EtwTraceBeginPointerFrameCoalesce(*((unsigned int *)a2 + 10), v7, 0LL);
    }
    v5 = 0;
  }
  v17 = *((_DWORD *)a2 + 12);
  v18 = 0;
  for ( i = (_DWORD *)*((_QWORD *)a2 + 30); v18 < v17; i += 120 )
  {
    if ( (unsigned __int64)i >= *((_QWORD *)a2 + 30) + 480 * (unsigned __int64)v17 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9269);
    }
    if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
    {
      v20 = *((_QWORD *)a2 + 31) + 160LL * (unsigned int)i[2];
      if ( (a4 || *(_QWORD *)(v20 + 8) == -1LL) && a4 != (const struct CPointerQFrame *)v20 )
      {
        v10 = (*(_BYTE *)(v20 + 140) & 4) != 0 ? v10 : 0;
      }
      else
      {
        *(_DWORD *)(v20 + 140) |= 0x10u;
        if ( (*(_DWORD *)(v20 + 140) & 2) != 0 )
        {
          *((_QWORD *)i + 2) = CTouchProcessor::CoalesceNodeWithPrevious(
                                 this,
                                 a2,
                                 a3,
                                 (struct CPointerInfoNode *)i,
                                 v18,
                                 v5);
        }
        else
        {
          v10 = v5;
          v21 = CTouchProcessor::CreateAndReferenceMsgData(
                  (__int64)this,
                  *((_WORD *)i + 86),
                  *((_DWORD *)a2 + 10),
                  *(_DWORD *)(*((_QWORD *)a2 + 32) + 24LL),
                  v18,
                  i[45],
                  -__CFSHR__(*i, 7));
          v23 = *((_WORD *)i + 86);
          v24 = *((_WORD *)i + 80);
          *((_QWORD *)i + 2) = v21;
          if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
          {
            McTemplateK0hhq_EtwWriteTransfer(
              *(unsigned int *)(v20 + 144),
              &PointerNoCoalesce,
              v22,
              v24,
              v23,
              *(_DWORD *)(v20 + 144));
          }
        }
        v5 = 0;
        if ( !*((_QWORD *)i + 2) )
        {
          CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)a2, v18);
          v5 = 0;
        }
      }
      if ( *(_QWORD *)(v20 + 8) != -1LL )
      {
        v12 = v5;
      }
    }
    if ( !a4 )
    {
      if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
      {
        v25 = i[45];
        if ( (v25 & 0x2000) != 0 )
        {
          v27 = 1;
          if ( (v25 & 0x10000) != 0 )
          {
            v11 = 1;
          }
        }
      }
    }
    v17 = *((_DWORD *)a2 + 12);
    ++v18;
  }
  if ( v29 != v5 )
  {
    EtwTraceEndPointerFrameCoalesce(*((unsigned int *)a2 + 10), v17, 0LL);
  }
  if ( v10 )
  {
    InputTraceLogging::Pointer::CoalesceFrame(a2);
  }
  v26 = v10 ^ (*((_DWORD *)a2 + 57) ^ v10) & 0xFFFFFFFE;
  *((_DWORD *)a2 + 57) = v26;
  if ( !a4 )
  {
    *((_DWORD *)a2 + 57) = (2 * v12) ^ ((4 * v27) ^ (8 * v11)) & 0xFFFFFFF5 ^ (v26 ^ (4 * v27)) & 0xFFFFFFF1 ^ ((8 * v11) ^ (2 * v12)) & 0xFFFFFFFD;
  }
}
