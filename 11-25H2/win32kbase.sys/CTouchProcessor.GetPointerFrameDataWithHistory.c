/*
 * XREFs of ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 * Callers:
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 * Callees:
 *     ??0CInpLockGuardShared@@QEAA@AEAVCEResourceLock@@@Z
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@KIPEAIPEAE2@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEBIPEAE2@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsFullyReleased@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     __security_check_cookie
 *     Feature_948584762__private_IsEnabledDeviceUsageNoInline
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerFrameDataWithHistory(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        unsigned __int8 *a8)
{
  unsigned int v9; // ebx
  char v12; // di
  char v13; // dl
  char v14; // r8
  CTouchProcessor *v15; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v17; // rsi
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // dl
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v21; // r13
  CPointerInfoNode *v22; // r15
  char v23; // dl
  int PointerFrameData; // r14d
  unsigned __int64 v25; // rsi
  unsigned int HistoryCount; // eax
  unsigned int v27; // r15d
  const struct CPointerInputFrame *PreviousFrameByDevice; // rax
  unsigned int v29; // r13d
  const struct CPointerInputFrame *v30; // r12
  CPointerInfoNode *v31; // r15
  unsigned int v32; // eax
  char v33; // dl
  USHORT v35; // [rsp+30h] [rbp-D0h]
  unsigned int *v36; // [rsp+38h] [rbp-C8h]
  int v37; // [rsp+40h] [rbp-C0h]
  unsigned int PointerInfoSize; // [rsp+44h] [rbp-BCh]
  unsigned int v39; // [rsp+44h] [rbp-BCh]
  unsigned int v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+4Ch] [rbp-B4h]
  int v42; // [rsp+50h] [rbp-B0h]
  unsigned int v43; // [rsp+54h] [rbp-ACh]
  struct tagPOINTER_INFO *v44; // [rsp+58h] [rbp-A8h]
  unsigned __int8 *v45; // [rsp+60h] [rbp-A0h]
  CTouchProcessor *v46; // [rsp+68h] [rbp-98h]
  unsigned int *v47; // [rsp+70h] [rbp-90h]
  unsigned int *v48; // [rsp+78h] [rbp-88h]
  PERESOURCE *v49[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v50[256]; // [rsp+90h] [rbp-70h] BYREF

  v47 = a6;
  v9 = 0;
  v48 = a7;
  v46 = (CTouchProcessor *)this;
  v44 = (struct tagPOINTER_INFO *)a8;
  v45 = a8;
  v42 = a4;
  v43 = a3;
  v40 = 0;
  PointerInfoSize = GetPointerInfoSize(a3);
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x7Bu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)v49, this + 4);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v15, a2);
  v17 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                     (__int64)this,
                                                     *((_DWORD *)NonConstMsgData + 7),
                                                     4);
    v21 = FrameById;
    if ( FrameById )
    {
      if ( *((_DWORD *)v17 + 8) >= *((_DWORD *)FrameById + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5272);
      }
      v22 = (CPointerInfoNode *)(*((_QWORD *)v21 + 30) + 520LL * *((unsigned int *)v17 + 8));
      if ( !(unsigned int)CPointerInfoNode::IsValid(v22) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5274);
      }
      if ( CPointerInfoNode::IsFullyReleased(v22) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v23 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v12 = 0;
        }
        if ( v23 || v12 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            v12,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0x7Eu,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
      }
      else
      {
        v37 = 1;
        if ( (unsigned int)Feature_948584762__private_IsEnabledDeviceUsageNoInline() )
        {
          v36 = (unsigned int *)((unsigned __int64)v50 & -(__int64)(a4 != 0));
        }
        else
        {
          v36 = 0LL;
        }
        PointerFrameData = CTouchProcessor::GetPointerFrameData(
                             this,
                             v21,
                             v22,
                             v43,
                             a5,
                             &v40,
                             (struct tagPOINTER_TOUCH_INFO *)v44,
                             v36);
        if ( PointerFrameData )
        {
          v25 = v40 * (unsigned __int64)PointerInfoSize;
          if ( v25 > 0xFFFFFFFF )
          {
            PointerFrameData = 0;
          }
          else
          {
            PointerFrameData = 1;
            if ( a5 >= (unsigned int)v25 )
            {
              if ( !(_DWORD)v25 )
              {
                v41 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5325);
              }
              v45 = (unsigned __int8 *)v44 + (unsigned int)v25;
              a5 -= v25;
            }
            if ( v42 )
            {
              HistoryCount = CPointerInfoNode::GetHistoryCount(v22);
              v27 = *((_DWORD *)v22 + 96);
              v39 = HistoryCount;
              PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)v46, v21);
              v29 = v39;
              v30 = PreviousFrameByDevice;
              while ( v30 )
              {
                if ( v29 > 1 )
                {
                  if ( v27 >= *((_DWORD *)v30 + 12) )
                  {
                    v41 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5342);
                  }
                  v31 = (CPointerInfoNode *)(*((_QWORD *)v30 + 30) + 520LL * v27);
                  if ( !(unsigned int)CPointerInfoNode::IsValid(v31) )
                  {
                    v42 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5344);
                  }
                  ++v37;
                  if ( a5 >= (unsigned int)v25 )
                  {
                    PointerFrameData = CTouchProcessor::GetPointerHistoryFrameData(
                                         (PERESOURCE *)v46,
                                         v30,
                                         v43,
                                         v40,
                                         v25,
                                         v50,
                                         (unsigned __int8 *)v44,
                                         (struct tagPOINTER_TOUCH_INFO *)v45);
                    if ( PointerFrameData )
                    {
                      v45 += (unsigned int)v25;
                      a5 -= v25;
                    }
                  }
                  if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v31) != v29 - 1 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5365);
                  }
                  v32 = CPointerInfoNode::GetHistoryCount(v31);
                  v27 = *((_DWORD *)v31 + 96);
                  v29 = v32;
                  v30 = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)v46, v30);
                  if ( PointerFrameData )
                  {
                    continue;
                  }
                }
                if ( !PointerFrameData )
                {
                  goto LABEL_76;
                }
                break;
              }
            }
            *v47 = v37;
            *v48 = v40;
          }
        }
LABEL_76:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v33 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v12 = 0;
        }
        if ( v33 || v12 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v12,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0x7Fu,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
        v9 = PointerFrameData;
      }
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v19 || v12 )
      {
        v35 = 125;
        goto LABEL_33;
      }
    }
  }
  else
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( v19 || v12 )
    {
      v35 = 124;
LABEL_33:
      WPP_RECORDER_AND_TRACE_SF_(
        v18->Logger,
        v19,
        v12,
        v18->AutoLogContext,
        5u,
        4u,
        v35,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  CInpLockGuardShared::~CInpLockGuardShared(v49);
  return v9;
}
