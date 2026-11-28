/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1400EA650
 * Callers:
 *     TcpGetAllPortPropertyParameters @ 0x140149CB0 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(_WORD *a1, _DWORD *a2, char a3)
{
  KIRQL v6; // di
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 i; // r8
  __int64 v10; // rax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // cx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14022D568);
  if ( !KeTestSpinLock(&qword_14022D560) )
  {
    _InterlockedDecrement(&dword_14022D568);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_14022D560, &LockHandle);
    _InterlockedIncrement(&dword_14022D568);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = qword_14022D570;
  v8 = 0;
  for ( i = 0LL; (__int64 *)v7 != &qword_14022D570; v7 = *(_QWORD *)v7 )
  {
    i = v7;
    if ( a3 )
    {
      if ( *(_DWORD *)(v7 + 16) == *(_DWORD *)a1 )
        break;
    }
    else
    {
      v12 = __ROR2__(*(_WORD *)(v7 + 16), 8);
      v13 = __ROR2__(*a1, 8);
      if ( v12 <= v13 && v13 < (unsigned __int16)(*(_WORD *)(v7 + 18) + v12) )
        break;
    }
  }
  v10 = 0LL;
  if ( (__int64 *)v7 != &qword_14022D570 )
    v10 = i;
  if ( v10 )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(v10 + 20);
  }
  else
  {
    v8 = -1073741275;
  }
  _InterlockedDecrement(&dword_14022D568);
  KeLowerIrql(v6);
  return v8;
}
