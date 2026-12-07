/*
 * XREFs of EditionInitGlobalCursorSizes
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCursorSizes@@QEAA@XZ
 */

__int64 EditionInitGlobalCursorSizes()
{
  CCursorSizes *v0; // rax
  __int64 v1; // rcx
  unsigned int v2; // ebx
  CCursorSizes *v3; // rdi
  __int64 v4; // rcx

  v0 = (CCursorSizes *)Win32AllocPoolZInit(80LL, 1129607282LL);
  v2 = 0;
  if ( v0 )
  {
    v3 = CCursorSizes::CCursorSizes(v0);
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(v1) + 37536) = v3;
  LOBYTE(v2) = *(_QWORD *)(W32GetUserSessionState(v4) + 37536) != 0LL;
  return v2;
}
