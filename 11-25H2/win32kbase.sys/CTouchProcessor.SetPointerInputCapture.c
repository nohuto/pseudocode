/*
 * XREFs of ?SetPointerInputCapture@CTouchProcessor@@AEAAHGVCInputDest@@H@Z
 * Callers:
 *     ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::SetPointerInputCapture(PERESOURCE *a1, unsigned __int16 a2, CInputDest *a3)
{
  unsigned int v6; // ebx
  struct CInputPointerNode *NodeById; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  struct CInputPointerNode *v10; // rdi

  v6 = 0;
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15144);
  }
  if ( !*(_DWORD *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15148);
  }
  NodeById = CTouchProcessor::FindNodeById(a1, a2, 0, 0);
  v10 = NodeById;
  if ( NodeById )
  {
    CInputDest::operator=((__int64)NodeById + 72, (__int64)a3, v9);
    v6 = 1;
    *((_DWORD *)v10 + 75) = *((_DWORD *)v10 + 75) & 0xFFFFFF0F | 0x10;
  }
  CInputDest::~CInputDest(a3, v8, v9);
  return v6;
}
