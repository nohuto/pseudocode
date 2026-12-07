/*
 * XREFs of ?GetEntry@CInteraction@@CAPEAUHANDLE_ENTRY@1@I@Z
 * Callers:
 *     ??0CInteraction@@IEAA@PEAVCComposition@@@Z
 *     ?FinalRelease@CInteraction@@UEAAXXZ
 *     ?ResolveInteractionHandle@CInteraction@@SAXIPEA_KPEAPEAV1@@Z
 * Callees:
 *     <none>
 */

struct CInteraction::HANDLE_ENTRY *__fastcall CInteraction::GetEntry(unsigned int a1)
{
  struct CInteraction::HANDLE_ENTRY *result; // rax
  unsigned int v2; // ecx

  result = 0LL;
  if ( a1 && a1 < dword_1803F7C2C )
  {
    v2 = Size * a1;
    if ( *(_DWORD *)((char *)qword_1803F7C38 + v2) )
    {
      return (struct CInteraction::HANDLE_ENTRY *)((char *)qword_1803F7C38 + v2);
    }
  }
  return result;
}
