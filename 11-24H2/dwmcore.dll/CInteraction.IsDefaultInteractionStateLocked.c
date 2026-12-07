/*
 * XREFs of ?IsDefaultInteractionStateLocked@CInteraction@@AEAA_NXZ
 * Callers:
 *     ??1CInteraction@@MEAA@XZ
 *     ?UpdateDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CInteraction::IsDefaultInteractionStateLocked(CInteraction *this)
{
  CInteraction **v1; // rdx
  int i; // eax

  v1 = (CInteraction **)CInteraction::s_DefaultStateLockedInteractions;
  for ( i = 0; i < dword_18044DDE0; ++i )
  {
    if ( *v1 == this )
    {
      return i != -1;
    }
    ++v1;
  }
  i = -1;
  return i != -1;
}
