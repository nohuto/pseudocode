/*
 * XREFs of ?GetMostRecentCenterPoint@CInteractionTracker2@@UEBAMW4ScrollState@@W4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ModuleFailFastForHRESULT
 */

float __fastcall CInteractionTracker2::GetMostRecentCenterPoint(__int64 a1, int a2, int a3)
{
  int v4; // edx
  __int64 v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v5 = 508LL;
  }
  else
  {
    v5 = 500LL;
  }
  if ( !a3 )
  {
    return *(float *)(a1 + v5);
  }
  if ( a3 != 1 )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  return *(float *)(a1 + v5 + 4);
}
