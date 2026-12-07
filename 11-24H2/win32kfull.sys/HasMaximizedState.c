/*
 * XREFs of ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     GetNewMonitor
 *     xxxInheritWindowMonitor
 * Callees:
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 */

char __fastcall HasMaximizedState(const struct tagWND *a1)
{
  bool v2; // al
  char v3; // dl
  __int64 v4; // rcx

  v2 = IsArranged(a1);
  v3 = 0;
  if ( v2 )
  {
    return 1;
  }
  v4 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v4 + 31) & 1) != 0 || (*(_BYTE *)(v4 + 20) & 0x40) != 0 )
  {
    return 1;
  }
  return v3;
}
