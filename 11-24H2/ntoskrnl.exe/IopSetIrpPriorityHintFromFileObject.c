/*
 * XREFs of IopSetIrpPriorityHintFromFileObject
 * Callers:
 *     IopSynchronousServiceTail
 * Callees:
 *     <none>
 */

__int64 __fastcall IopSetIrpPriorityHintFromFileObject(PFILE_OBJECT a1, PIRP a2)
{
  _DWORD *FileObjectExtension; // rax
  struct _KTHREAD *CurrentThread; // rdx
  int v5; // eax
  unsigned __int64 v6; // rcx
  int v7; // ecx
  __int64 result; // rax
  int v9; // ecx

  FileObjectExtension = a1->FileObjectExtension;
  if ( FileObjectExtension && (v9 = FileObjectExtension[22]) != 0 )
  {
    result = a2->Flags & 0xFFF1FFFF;
    a2->Flags = result | (v9 << 17);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v5 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v6 = CurrentThread->Process[1].Padding[3];
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 1084);
      if ( v5 >= v7 )
      {
        v5 = v7;
      }
    }
    if ( v5 < 2 && CurrentThread == KeGetCurrentThread() )
    {
      if ( LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
      {
        v5 = 2;
      }
    }
    result = a2->Flags & 0xFFF1FFFF | ((v5 << 17) + 0x20000);
    a2->Flags = result;
  }
  return result;
}
