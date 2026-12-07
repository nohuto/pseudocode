/*
 * XREFs of ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEBIPEAE2@Z
 * Callers:
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 * Callees:
 *     ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 *     ?FindPointerInFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@IPEAK@Z
 *     ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 *     Feature_948584762__private_IsEnabledDeviceUsageNoInline
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 */

__int64 __fastcall CTouchProcessor::GetPointerHistoryFrameData(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned int *a6,
        unsigned __int8 *a7,
        struct tagPOINTER_TOUCH_INFO *a8)
{
  unsigned int v8; // esi
  __int64 v11; // r12
  __int64 PointerInfoSize; // r14
  unsigned int v13; // edi
  unsigned int v14; // ebx
  int v15; // esi
  int *v16; // rdx
  unsigned __int16 *v17; // rdx
  unsigned int v18; // esi
  unsigned int v21; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp+18h]
  unsigned int v23; // [rsp+A8h] [rbp+20h]

  v23 = a4;
  v22 = a3;
  v8 = a4;
  v11 = 0LL;
  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLockShared(this) )
  {
    v21 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14085);
  }
  PointerInfoSize = (unsigned int)GetPointerInfoSize(a3);
  v13 = 1;
  if ( v8 > *((_DWORD *)a2 + 12) )
  {
    v21 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14097);
  }
  if ( v8 * (_DWORD)PointerInfoSize != a5 )
  {
    v21 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14098);
  }
  v14 = 0;
  while ( v13 && (unsigned int)v11 < v8 )
  {
    v14 &= -(v14 < *((_DWORD *)a2 + 12));
    v21 = v14;
    if ( (unsigned int)Feature_948584762__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = a6[v11];
    }
    else
    {
      v16 = (int *)(a7 + 4);
      if ( (unsigned __int64)(a7 + 4) >= MmUserProbeAddress )
      {
        v16 = (int *)MmUserProbeAddress;
      }
      v15 = *v16;
      v14 = v21;
    }
    if ( !v15 || HIWORD(v15) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14135);
    }
    v17 = (unsigned __int16 *)(*((_QWORD *)a2 + 30) + 480LL * v14);
    if ( v17[86] != v15 )
    {
      if ( !(unsigned int)CTouchProcessor::FindPointerInFrame(this, a2, v15, &v21) )
      {
        return 0;
      }
      v14 = v21;
      v17 = (unsigned __int16 *)(*((_QWORD *)a2 + 30) + 480LL * v21);
    }
    v18 = a5;
    if ( a5 >= (unsigned int)PointerInfoSize )
    {
      v13 = CTouchProcessor::PointerInfoCopyOutHelper(
              this,
              (struct CPointerInfoNode *)v17,
              *((struct tagHID_POINTER_DEVICE_INFO **)a2 + 32),
              v22,
              PointerInfoSize,
              a8);
      if ( v13 )
      {
        if ( !(unsigned int)Feature_948584762__private_IsEnabledDeviceUsageNoInline() )
        {
          a7 += PointerInfoSize;
        }
        a8 = (struct tagPOINTER_TOUCH_INFO *)((char *)a8 + PointerInfoSize);
        a5 = v18 - PointerInfoSize;
        ++v14;
      }
    }
    v11 = (unsigned int)(v11 + 1);
    v8 = v23;
  }
  return v13;
}
