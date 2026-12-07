/*
 * XREFs of VmUnpinMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     VmpLogPin
 *     VmpReleasePushLockExclusive
 *     VmpUnpinMemoryRange
 */

__int64 __fastcall VmUnpinMemoryRange(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  int v4; // r12d
  volatile signed __int64 *Blink; // rdi
  unsigned int v10; // ebx
  __int64 v11; // rcx
  volatile signed __int64 *v12; // rcx
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  LODWORD(v14) = 0;
  Blink = (volatile signed __int64 *)KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( a4 == -1 || (a2 & 0xFFF) != 0 || (a1 & 0xFFF) != 0 || !a3 )
  {
    v10 = -1073741811;
  }
  else if ( Blink )
  {
    v4 = 1;
    PfLockSharedAcquire(Blink + 15);
    v10 = VmpUnpinMemoryRange(Blink, a1 >> 12, a2 >> 12, a3, a4, 0, &v14);
  }
  else
  {
    v10 = -1073741688;
  }
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 32LL) )
  {
    VmpLogPin(v11, 0, a1, a2, a3, 0, a4, v10);
  }
  if ( v4 )
  {
    v12 = Blink + 15;
    if ( (_DWORD)v14 )
    {
      VmpReleasePushLockExclusive(v12);
    }
    else
    {
      PfLockSharedRelease(v12);
    }
  }
  return v10;
}
