/*
 * XREFs of ?IsSpbPresentOrNull@@YA_NPEAUtagSPB@@@Z
 * Callers:
 *     SpbCheckPwnd
 *     SpbCheckRect
 * Callees:
 *     <none>
 */

bool __fastcall IsSpbPresentOrNull(struct tagSPB *a1, __int64 a2)
{
  struct tagSPB *i; // rax

  if ( a1 )
  {
    for ( i = *(struct tagSPB **)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480) + 40LL); i; i = *(struct tagSPB **)i )
    {
      if ( i == a1 )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    LOBYTE(i) = 1;
  }
  return (char)i;
}
