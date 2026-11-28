/*
 * XREFs of PdoIdleInsertIrp @ 0x140004540
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x140004AB8 (SetPdoIdle.c)
 */

void __fastcall PdoIdleInsertIrp(struct _IO_CSQ *Csq, void (__fastcall *Irp)(_IO_CSQ *, _IRP *))
{
  void (__fastcall **p_CsqInsertIrp)(_IO_CSQ *, _IRP *); // rbx
  _LIST_ENTRY *v4; // rdi
  _LIST_ENTRY *v5; // rbx
  _LIST_ENTRY *Blink; // rax

  p_CsqInsertIrp = &Csq[-2].CsqInsertIrp;
  SetPdoIdle(Csq[1].CsqCompleteCanceledIrp, (_DWORD)Csq - 120, 3, 1, 0);
  p_CsqInsertIrp[36] = Irp;
  v4 = (_LIST_ENTRY *)((char *)Irp + 168);
  *((_BYTE *)p_CsqInsertIrp + 118) = 0;
  v5 = (_LIST_ENTRY *)(p_CsqInsertIrp + 23);
  Blink = v5->Blink;
  if ( Blink->Flink != v5 )
    __fastfail(3u);
  v4->Flink = v5;
  v4->Blink = Blink;
  Blink->Flink = v4;
  v5->Blink = v4;
}
