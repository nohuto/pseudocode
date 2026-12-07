/*
 * XREFs of ACPIPccInterruptQueryGsivState
 * Callers:
 *     AcpiPccLinkInterrupt
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIPccInterruptQueryGsivState(int a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+18h] BYREF

  v3 = AcpiPccPlatformInterruptList;
  result = 0LL;
  Timeout.QuadPart = 0LL;
  *a3 = 0LL;
  while ( (__int64 *)v3 != &AcpiPccPlatformInterruptList )
  {
    if ( *(_DWORD *)(v3 + 16) == a1 )
    {
      if ( KeWaitForSingleObject((PVOID)(v3 + 40), Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
      {
        KeWaitForSingleObject((PVOID)(v3 + 40), Executive, 0, 0, 0LL);
      }
      result = *(unsigned int *)(v3 + 64);
      if ( (_DWORD)result == 1 )
      {
        *a3 = v3;
      }
      return result;
    }
    v3 = *(_QWORD *)v3;
  }
  return result;
}
