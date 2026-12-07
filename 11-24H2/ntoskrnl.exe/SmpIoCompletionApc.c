/*
 * XREFs of ?SmpIoCompletionApc@@YAXPEAXPEAU_IO_STATUS_BLOCK@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     SmKmStoreDereference
 *     SmWorkItemQueue
 */

void __fastcall SmpIoCompletionApc(char *a1, struct _IO_STATUS_BLOCK *a2)
{
  NTSTATUS Status; // eax
  struct _IO_STATUS_BLOCK *v3; // r9
  _DWORD *Pointer; // rcx

  Status = a2->Status;
  v3 = a2 - 2;
  if ( a2->Status < 0 )
  {
    HIDWORD(v3[1].Information) |= 1u;
    Pointer = v3[1].Pointer;
    if ( Pointer )
    {
      Pointer[1] = Status;
    }
    else
    {
      LODWORD(v3->Information) = Status;
    }
  }
  if ( v3[1].Pointer )
  {
    _InterlockedDecrement((volatile signed __int32 *)a1 + 1734);
  }
  if ( (v3[1].Information & 0x400000000LL) != 0 )
  {
    KeSetEvent((PRKEVENT)(a1 + 6992), 1, 0);
  }
  else
  {
    SmWorkItemQueue((__int64)a1, (ULONG_PTR)v3, 1);
    SmKmStoreDereference(*((_QWORD *)a1 + 948), *((_DWORD *)a1 + 1704));
  }
}
