/*
 * XREFs of ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 * Callers:
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     ?DelegateCapture@CTouchProcessor@@QEAA?AUtagINPUTDEST@@GKH@Z
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?SetPointerInputCapture@CTouchProcessor@@AEAAHGVCInputDest@@H@Z
 *     ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 *     ?ThreadHasPrimaryCaptureExternal@CTouchProcessor@@QEAAHQEAUtagTHREADINFO@@G@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CInputPointerNode *__fastcall CTouchProcessor::FindNodeById(
        PERESOURCE *this,
        unsigned __int16 a2,
        int a3,
        int a4)
{
  _QWORD **v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  bool v12; // zf
  bool v13; // zf

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
  }
  v8 = (_QWORD **)((char *)this + (a3 != 0 ? 80LL : 64LL));
  v9 = *v8;
  if ( *v8 == v8 )
  {
    return 0LL;
  }
  do
  {
    v10 = v9 - 2;
    if ( !a3 )
    {
      v10 = v9;
    }
    v11 = v10;
    if ( a4 )
    {
      v12 = *((_WORD *)v10 + 17) == a2;
    }
    else
    {
      v12 = *((_WORD *)v10 + 16) == a2;
    }
    if ( v12 )
    {
      break;
    }
    v9 = (_QWORD *)*v9;
    v11 = v10;
  }
  while ( v9 != v8 );
  if ( v9 == v8 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v13 = *((_WORD *)v11 + 17) == a2;
  }
  else
  {
    v13 = *((_WORD *)v11 + 16) == a2;
  }
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8587);
  }
  return (struct CInputPointerNode *)v11;
}
