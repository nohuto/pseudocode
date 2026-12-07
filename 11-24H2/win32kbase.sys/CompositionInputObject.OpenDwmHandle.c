/*
 * XREFs of ?OpenDwmHandle@CompositionInputObject@@QEBAJPEAPEAX@Z
 * Callers:
 *     ?EmitInputSink@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?Duplicate@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@PEAX1_N@Z
 *     OpenDwmHandle
 */

__int64 __fastcall CompositionInputObject::OpenDwmHandle(
        CompositionInputObject *this,
        PHANDLE a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-18h]

  v7 = OpenDwmHandle(this, ExCompositionObjectType, 3u, a4, v10, a2);
  if ( v7 >= 0 )
  {
    InputTraceLogging::InputSink::Duplicate(this, v6, (__int64)*a2, v8);
  }
  return (unsigned int)v7;
}
