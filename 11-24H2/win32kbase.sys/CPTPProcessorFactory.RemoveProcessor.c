/*
 * XREFs of ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callers:
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ??1CPTPProcessor@@AEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall CPTPProcessorFactory::RemoveProcessor(struct tagHID_POINTER_DEVICE_INFO *a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx

  v3 = (char *)*((_QWORD *)a1 + 134);
  if ( v3 )
  {
    CPTPProcessor::~CPTPProcessor(*((CPTPProcessor **)a1 + 134), a2, a3);
    GreDeleteFastMutex(v3);
    *((_QWORD *)a1 + 134) = 0LL;
  }
}
