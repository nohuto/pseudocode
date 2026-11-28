/*
 * XREFs of HidpPolledReadComplete_TimerDriven @ 0x180001560
 * Callers:
 *     <none>
 * Callees:
 *     HidpPolledReadComplete @ 0x1800016B0 (HidpPolledReadComplete.c)
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 */

__int64 __fastcall HidpPolledReadComplete_TimerDriven(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int Complete; // esi
  __int64 HidclassCollection; // rax

  v3 = *(_QWORD *)(a3 + 64);
  Complete = HidpPolledReadComplete();
  if ( *(_DWORD *)(a3 + 4) == 3 )
  {
    HidclassCollection = GetHidclassCollection(v3 + 32, *(unsigned int *)(a3 + 8));
    if ( HidclassCollection )
      KeSetTimer(
        (PKTIMER)(HidclassCollection + 88),
        (LARGE_INTEGER)((unsigned int)(-10000 * *(_DWORD *)(HidclassCollection + 80)) | 0xFFFFFFFF00000000uLL),
        (PKDPC)(HidclassCollection + 152));
  }
  return Complete;
}
