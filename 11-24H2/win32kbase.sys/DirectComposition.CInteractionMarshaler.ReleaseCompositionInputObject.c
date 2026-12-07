/*
 * XREFs of ?ReleaseCompositionInputObject@CInteractionMarshaler@DirectComposition@@IEAAXXZ
 * Callers:
 *     ?ReleaseAllReferences@CInteractionMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?SetInputSinkHelper@CInteractionMarshaler@DirectComposition@@QEAAJPEAXPEA_N@Z
 * Callees:
 *     ?AssociateWithVisual@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@PEBX@Z
 *     ?LockForWrite@CompositionInputObject@@QEAAJPEAPEAVCInputSink@@@Z
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 */

void __fastcall DirectComposition::CInteractionMarshaler::ReleaseCompositionInputObject(
        DirectComposition::CInteractionMarshaler *this)
{
  const struct CompositionInputObject *v1; // rsi
  __int64 v3; // r8
  __int64 v4; // r9
  CInputSink *v5; // rdi
  CInputSink *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const struct CompositionInputObject *)*((_QWORD *)this + 33);
  if ( v1 )
  {
    v6 = 0LL;
    if ( (int)CompositionInputObject::LockForWrite((unsigned __int64 *)v1, &v6) >= 0 )
    {
      v5 = v6;
      if ( *((_QWORD *)v6 + 10) )
      {
        *((_QWORD *)v6 + 10) = 0LL;
      }
      InputTraceLogging::InputSink::AssociateWithVisual(v1, 0LL, v3, v4);
      CInputSink::UnlockAndRelease(v5);
    }
    ObfDereferenceObject(*((PVOID *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
}
