/*
 * XREFs of ?GetEntry@CInteraction@@CAPEAUHANDLE_ENTRY@1@I@Z
 * Callers:
 *     ?AllocateHandleTableEntry@CInteraction@@CAJPEAV1@PEAI@Z
 *     ?FinalRelease@CInteraction@@UEAAXXZ
 *     ?ResolveInteractionHandle@CInteraction@@SAXIPEA_KPEAPEAV1@@Z
 * Callees:
 *     <none>
 */

struct CInteraction::HANDLE_ENTRY *__fastcall CInteraction::GetEntry(unsigned int a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( a1 && a1 < dword_18044B2EC && *(_DWORD *)((char *)qword_18044B2F8 + (unsigned int)Size * a1) )
  {
    return (struct CInteraction::HANDLE_ENTRY *)((char *)qword_18044B2F8 + (unsigned int)Size * a1);
  }
  return (struct CInteraction::HANDLE_ENTRY *)v1;
}
