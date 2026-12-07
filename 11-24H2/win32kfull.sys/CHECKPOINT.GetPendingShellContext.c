/*
 * XREFs of ?GetPendingShellContext@CHECKPOINT@@QEAA_NPEAK@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CHECKPOINT::GetPendingShellContext(CHECKPOINT *this, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = 0;
  if ( *((_BYTE *)this + 54) )
  {
    v2 = *((_DWORD *)this + 14);
  }
  *a2 = v2;
  return *((_BYTE *)this + 54);
}
