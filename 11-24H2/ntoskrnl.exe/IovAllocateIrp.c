/*
 * XREFs of IovAllocateIrp
 * Callers:
 *     IoAllocateIrp
 *     IoAllocateIrpEx
 *     IopAllocateIrpExReturn
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 *     IovpLogStackTrace
 *     VfIoAllocateIrp1
 *     VfIoAllocateIrp2
 */

_SLIST_ENTRY *__fastcall IovAllocateIrp(__int64 a1, char a2, unsigned __int8 a3, unsigned __int64 a4)
{
  int v5; // ebp
  _QWORD *v8; // rsi
  CCHAR v9; // di
  __int64 Irp1; // rbx
  _SLIST_ENTRY *IrpPrivate; // rax
  __int64 v12; // rax

  v5 = a3;
  if ( (VfRuleClasses & 0x10) == 0 )
  {
    return IopAllocateIrpPrivate(a1, a2, a3);
  }
  v8 = (_QWORD *)IovpLogStackTrace(0LL);
  v9 = a2 + 2;
  Irp1 = VfIoAllocateIrp1(v9, v5, a4, (_OWORD *)((unsigned __int64)(v8 + 3) & -(__int64)(v8 != 0LL)));
  if ( !Irp1 )
  {
    IrpPrivate = IopAllocateIrpPrivate(a1, v9, v5);
    Irp1 = (__int64)IrpPrivate;
    if ( IrpPrivate )
    {
      VfIoAllocateIrp2((unsigned __int64)IrpPrivate, (_OWORD *)((unsigned __int64)(v8 + 3) & -(__int64)(v8 != 0LL)));
    }
  }
  if ( v8 )
  {
    *v8 = Irp1;
  }
  if ( Irp1 )
  {
    *(_QWORD *)(Irp1 + 184) -= 144LL;
    v12 = *(_QWORD *)(Irp1 + 184);
    *(_BYTE *)(Irp1 + 67) -= 2;
    *(_BYTE *)(Irp1 + 66) -= 2;
    *(_QWORD *)(Irp1 + 200) = v12;
    if ( IopIsActivityTracingEnabled() )
    {
      IopInitActivityIdIrp((PIRP)Irp1);
    }
  }
  return (_SLIST_ENTRY *)Irp1;
}
