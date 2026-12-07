/*
 * XREFs of ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callers:
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 * Callees:
 *     ??0CPTPProcessor@@AEAA@XZ
 *     ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall CPTPProcessorFactory::AddProcessor(struct tagHID_POINTER_DEVICE_INFO *a1)
{
  CPTPProcessor *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  struct PTPEngineTraceProducer **v5; // rax
  struct PTPEngineTraceProducer **v6; // rbx
  __int64 result; // rax

  v2 = (CPTPProcessor *)Win32AllocPoolZInitImpl(256LL, 0xA80uLL, 1129607282LL);
  if ( !v2 )
  {
    return 3221225495LL;
  }
  v5 = (struct PTPEngineTraceProducer **)CPTPProcessor::CPTPProcessor(v2, v3, v4);
  v6 = v5;
  if ( !v5 )
  {
    return 3221225495LL;
  }
  result = CPTPProcessor::InitState(v5, a1);
  if ( (int)result >= 0 )
  {
    *((_QWORD *)a1 + 134) = v6;
    return 0LL;
  }
  return result;
}
