/*
 * XREFs of UserIsProcessImmersiveAppContainer
 * Callers:
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_W32PROCESS@@@Z
 *     UserIsCurrentProcessImmersiveAppContainer
 * Callees:
 *     <none>
 */

__int64 __fastcall UserIsProcessImmersiveAppContainer(__int64 a1)
{
  __int64 ProcessWin32Process; // rax
  unsigned int v2; // ecx
  __int64 v3; // rdx

  ProcessWin32Process = PsGetProcessWin32Process(a1);
  v2 = 0;
  if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(ProcessWin32Process + 300) )
  {
    v3 = *(_QWORD *)(ProcessWin32Process + 808);
    if ( (v3 & 0x30) == 0x10 )
    {
      return (v3 & 0x200) == 0;
    }
  }
  return v2;
}
