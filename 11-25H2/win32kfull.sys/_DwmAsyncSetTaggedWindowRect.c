/*
 * XREFs of ?_DwmAsyncSetTaggedWindowRect@@YAJPEBUtagWND@@PEBUtagRECT@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     DwmAsyncSetTaggedWindowRect
 */

__int64 __fastcall _DwmAsyncSetTaggedWindowRect(const struct tagWND *a1, const struct tagRECT *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  void *v8; // rax

  v4 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v7 = *(_QWORD *)a1;
    v8 = (void *)ReferenceDwmApiPort(v6, v5);
    return (unsigned int)DwmAsyncSetTaggedWindowRect(v8, v7, (__int128 *)&a2->left);
  }
  return v4;
}
