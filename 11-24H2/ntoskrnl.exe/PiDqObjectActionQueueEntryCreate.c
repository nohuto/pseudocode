/*
 * XREFs of PiDqObjectActionQueueEntryCreate
 * Callers:
 *     PiDqObjectManagerHandleObjectEvent
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PiDqObjectActionQueueEntryCreate(volatile signed __int32 *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *Pool2; // rax

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'XpnP');
  *a2 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = a1;
    Pool2[3] = _InterlockedIncrement64(&PiDqSequenceNumber);
    _InterlockedIncrement(a1);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
