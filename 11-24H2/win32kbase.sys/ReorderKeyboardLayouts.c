/*
 * XREFs of ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxActivateKeyboardLayout
 * Callees:
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 */

void __fastcall ReorderKeyboardLayouts(struct tagWINDOWSTATION *a1, struct tagKL *a2, __int64 a3)
{
  struct tagKL *KbdLayoutListHead; // rax

  if ( !a1 || (*((_DWORD *)a1 + 16) & 4) == 0 )
  {
    KbdLayoutListHead = GetKbdLayoutListHead(a1, (__int64)a2, a3);
    if ( KbdLayoutListHead )
    {
      if ( a2 != KbdLayoutListHead )
      {
        *(_QWORD *)(*((_QWORD *)a2 + 3) + 16LL) = *((_QWORD *)a2 + 2);
        *(_QWORD *)(*((_QWORD *)a2 + 2) + 24LL) = *((_QWORD *)a2 + 3);
        *((_QWORD *)a2 + 2) = KbdLayoutListHead;
        *((_QWORD *)a2 + 3) = *((_QWORD *)KbdLayoutListHead + 3);
        *(_QWORD *)(*((_QWORD *)KbdLayoutListHead + 3) + 16LL) = a2;
        *((_QWORD *)KbdLayoutListHead + 3) = a2;
        LockKbdLayoutListHead(a1, a2, (__int64)KbdLayoutListHead);
      }
    }
  }
}
