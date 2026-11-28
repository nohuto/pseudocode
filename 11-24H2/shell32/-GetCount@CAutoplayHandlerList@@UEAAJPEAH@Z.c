/*
 * XREFs of ?GetCount@CAutoplayHandlerList@@UEAAJPEAH@Z @ 0x1801D9390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandlerList::GetCount(CAutoplayHandlerList *this, int *a2)
{
  int *v2; // r8
  int v3; // eax

  v2 = (int *)*((_QWORD *)this + 2);
  v3 = 0;
  if ( v2 )
    v3 = *v2;
  *a2 = v3;
  return 0LL;
}
