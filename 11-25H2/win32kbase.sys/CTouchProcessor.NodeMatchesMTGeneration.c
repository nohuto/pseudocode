/*
 * XREFs of ?NodeMatchesMTGeneration@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@H@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 */

__int64 __fastcall CTouchProcessor::NodeMatchesMTGeneration(CTouchProcessor *this, const struct CPointerInfoNode *a2)
{
  BOOL v2; // eax
  __int64 v3; // rdx
  int v4; // r8d
  unsigned int v5; // r9d
  int v7; // eax

  v2 = CPointerInfoNode::IsForManipulationThread(a2);
  v5 = 0;
  if ( v2 == (v4 != 0) )
  {
    if ( !v4 )
    {
      return 1;
    }
    v7 = *(_DWORD *)(v3 + 4);
    if ( (v7 & 0x200) != 0 && (v7 & 0x400) == 0 )
    {
      return 1;
    }
  }
  return v5;
}
