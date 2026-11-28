/*
 * XREFs of ClosePredefinedHandle @ 0x1800E54B8
 * Callers:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 * Callees:
 *     BaseRegCloseKeyInternal @ 0x18005D100 (BaseRegCloseKeyInternal.c)
 */

__int64 __fastcall ClosePredefinedHandle(unsigned int a1)
{
  HANDLE *v1; // rdi
  int v2; // ebx
  __int64 v3; // rdx
  ULONG v4; // ebx
  __int64 v6; // rax

  v1 = 0LL;
  if ( a1 > 0x80000005 )
  {
    switch ( a1 )
    {
      case 0x80000050:
        v2 = 5;
        break;
      case 0x80000006:
        v2 = 8;
        break;
      case 0x80000007:
        v2 = 9;
        break;
      case 0x80000060:
        v2 = 6;
        break;
      default:
        goto LABEL_23;
    }
  }
  else if ( a1 == -2147483643 )
  {
    v2 = 7;
  }
  else
  {
    if ( a1 != -2147483644 && a1 != 0x80000000 && a1 != -2147483647 && a1 != -2147483646 && a1 != -2147483645 )
    {
LABEL_23:
      v2 = -1;
      goto LABEL_5;
    }
    v2 = a1 & 0x7FFFFFFF;
  }
LABEL_5:
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v3 = 32LL * v2;
  if ( *(_QWORD *)((char *)&PredefinedHandleTable + v3) )
  {
    v6 = *(_QWORD *)((char *)&PredefinedHandleTable + v3 + 8);
    *(_QWORD *)((char *)&PredefinedHandleTable + v3) = 0LL;
    if ( !*(_DWORD *)(v6 + 8) )
    {
      v1 = (HANDLE *)v6;
      *(_QWORD *)((char *)&PredefinedHandleTable + v3 + 8) = *(_QWORD *)(v6 + 24);
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v4 = 0;
  if ( v1 )
  {
    v4 = BaseRegCloseKeyInternal(v1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  return v4;
}
