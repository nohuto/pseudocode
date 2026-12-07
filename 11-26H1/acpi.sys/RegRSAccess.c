/*
 * XREFs of RegRSAccess
 * Callers:
 *     AMLIRegEventHandler
 * Callees:
 *     AcpiDiagTraceAmlError
 *     FindRSAccess
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall RegRSAccess(unsigned int a1, __int64 a2, __int64 a3, char a4)
{
  const void *v4; // rsi
  __int64 RSAccess; // rdi
  unsigned int v9; // edi
  const void *v10; // rdx
  unsigned int v11; // ecx
  KIRQL v12; // al
  __int64 v13; // rdx

  v4 = (const void *)a1;
  if ( a1 < 2 )
  {
    v9 = -1072431088;
    LogError(-1072431088);
    AcpiDiagTraceAmlError(0LL, -1072431088);
    v11 = 170;
    goto LABEL_17;
  }
  RSAccess = FindRSAccess(a1);
  if ( !RSAccess )
  {
    RSAccess = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'RlmA');
    if ( !RSAccess )
    {
      v9 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(0LL, -1073741670);
      v10 = 0LL;
      v11 = 169;
LABEL_18:
      PrintDebugMessage(v11, v10, 0LL, 0LL, 0LL);
      return v9;
    }
    v12 = ExAcquireSpinLockExclusive(&RSAccessLock);
    v13 = gpRSAccessHead;
    gpRSAccessHead = RSAccess;
    *(_OWORD *)RSAccess = 0LL;
    *(_OWORD *)(RSAccess + 16) = 0LL;
    *(_OWORD *)(RSAccess + 32) = 0LL;
    *(_QWORD *)RSAccess = v13;
    *(_DWORD *)(RSAccess + 8) = (_DWORD)v4;
    ExReleaseSpinLockExclusive(&RSAccessLock, v12);
  }
  if ( a4 )
  {
    if ( *(_QWORD *)(RSAccess + 32) && a2 )
    {
      v9 = -1072431090;
      LogError(-1072431090);
      AcpiDiagTraceAmlError(0LL, -1072431090);
      v11 = 171;
LABEL_17:
      v10 = v4;
      goto LABEL_18;
    }
    *(_QWORD *)(RSAccess + 32) = a2;
    *(_QWORD *)(RSAccess + 40) = a3;
  }
  else
  {
    if ( *(_QWORD *)(RSAccess + 16) && a2 )
    {
      v9 = -1072431090;
      LogError(-1072431090);
      AcpiDiagTraceAmlError(0LL, -1072431090);
      v11 = 168;
      goto LABEL_17;
    }
    *(_QWORD *)(RSAccess + 16) = a2;
    *(_QWORD *)(RSAccess + 24) = a3;
  }
  return 0;
}
