/*
 * XREFs of AcpiPccReleaseSubspace
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTracePccReleaseSubspace
 *     AcpiPccLinkInterrupt
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 */

__int64 __fastcall AcpiPccReleaseSubspace(char *SynchronizeContext)
{
  char *v2; // rbp
  unsigned int v3; // esi
  _QWORD *v4; // rcx
  char *v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // r8d
  unsigned int v8; // edi
  KIRQL v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0;
  v2 = 0LL;
  AcpiPccLockSubspace((__int64)SynchronizeContext, &v10);
  v3 = *((_DWORD *)SynchronizeContext + 2);
  if ( (SynchronizeContext[8] & 0x1E) != 0xA )
  {
    v7 = *((_DWORD *)SynchronizeContext + 2);
    goto LABEL_14;
  }
  v4 = SynchronizeContext + 360;
  v5 = (char *)*((_QWORD *)SynchronizeContext + 45);
  if ( v5 != SynchronizeContext + 360 )
  {
    if ( *((_QWORD **)v5 + 1) != v4 || (v6 = *(_QWORD *)v5, *(char **)(*(_QWORD *)v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    v2 = v5;
    *(_QWORD *)(v6 + 8) = v4;
    v7 = *((_DWORD *)SynchronizeContext + 2) & 0xFFFFFFE1 | 0xA;
    goto LABEL_12;
  }
  if ( *((_DWORD *)SynchronizeContext + 4) != 2 )
  {
    v7 = v3 & 0xFFFFFFE1 | 6;
    goto LABEL_12;
  }
  if ( (unsigned int)AcpiPccLinkInterrupt((__int64)SynchronizeContext) == 1 )
  {
    KeSynchronizeExecution(
      *((PKINTERRUPT *)SynchronizeContext + 26),
      AcpiPccRingDoorbellCriticalSection,
      SynchronizeContext);
    v7 = *((_DWORD *)SynchronizeContext + 2) & 0xFFFFFFE1 | 0x10;
LABEL_12:
    *((_DWORD *)SynchronizeContext + 2) = v7;
    v8 = 0;
    goto LABEL_15;
  }
  v7 = *((_DWORD *)SynchronizeContext + 2) & 0xFFFFFFE1 | 2;
  *((_DWORD *)SynchronizeContext + 2) = v7;
LABEL_14:
  v8 = -1073741823;
LABEL_15:
  AcpiDiagTracePccReleaseSubspace(*((_DWORD *)SynchronizeContext + 1), (v3 >> 1) & 0xF, (v7 >> 1) & 0xF, v8);
  AcpiPccUnlockSubspace((__int64)SynchronizeContext, v10);
  if ( v2 )
  {
    *((_DWORD *)v2 + 10) = 0;
    KeSetEvent((PRKEVENT)(v2 + 16), 0, 0);
  }
  return v8;
}
