/*
 * XREFs of ??$FreeHeap@PEAG@@YAXPEAG@Z
 * Callers:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall FreeHeap<unsigned short *>(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
