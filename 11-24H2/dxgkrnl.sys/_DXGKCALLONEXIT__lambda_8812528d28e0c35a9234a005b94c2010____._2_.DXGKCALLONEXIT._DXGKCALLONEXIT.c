/*
 * XREFs of _DXGKCALLONEXIT__lambda_8812528d28e0c35a9234a005b94c2010____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callers:
 *     DpiMdmProcessAdapterBrightness
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     ?RemoveChildPairingDueToRequirements@DISPLAY_MUX_MGR@@QEAAXU_LUID@@@Z
 */

void __fastcall DXGKCALLONEXIT__lambda_8812528d28e0c35a9234a005b94c2010____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(
        __int64 **a1)
{
  __int64 v1; // rdx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = **a1;
    if ( *(_DWORD *)(v1 + 6040) != 1 )
    {
      DISPLAY_MUX_MGR::RemoveChildPairingDueToRequirements(qword_14016C590, *(struct _LUID *)(v1 + 6044));
    }
  }
}
