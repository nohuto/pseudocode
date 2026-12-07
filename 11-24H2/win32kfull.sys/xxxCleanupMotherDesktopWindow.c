/*
 * XREFs of ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     xxxDesktopThread
 * Callees:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     xxxDestroyWindow
 */

void __fastcall xxxCleanupMotherDesktopWindow(struct tagTERMINAL *a1)
{
  char *v1; // rdi
  struct tagTHREADINFO **v2; // rbx
  __int64 v3; // rdx

  v1 = (char *)a1 + 8;
  v2 = (struct tagTHREADINFO **)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    SetVisible(*((_QWORD *)a1 + 1), 0);
    if ( HMAssignmentUnlock((__int64)v1) )
    {
      xxxDestroyWindow(v2, v3);
    }
  }
}
