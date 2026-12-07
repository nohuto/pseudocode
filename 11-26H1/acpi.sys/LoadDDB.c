/*
 * XREFs of LoadDDB
 * Callers:
 *     AMLILoadDDB
 *     LoadFieldUnitDDB
 *     LoadMemDDB
 *     LoadTable
 * Callees:
 *     AcpiDiagTraceAmlError
 *     FreeContext
 *     LogError
 *     PrintDebugMessage
 *     PushFrame
 *     RtlStringCchCopyNA
 *     ValidateTable
 */

__int64 __fastcall LoadDDB(char *Entry, _DWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // edi
  __int64 v10; // rcx
  char pszSrc[56]; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)pszSrc = 0LL;
  if ( ValidateTable((__int64)a2) )
  {
    v8 = PushFrame((__int64)Entry, 1179927628, 0x40uLL, (__int64)ParseLoad, pszSrc);
    if ( !v8 )
    {
      v10 = *(_QWORD *)pszSrc;
      *(_QWORD *)(*(_QWORD *)pszSrc + 32LL) = a3;
      *(_QWORD *)(v10 + 48) = a4;
      *(_QWORD *)(v10 + 56) = a2;
      return v8;
    }
  }
  else
  {
    v8 = -1072431079;
    LogError(-1072431079);
    AcpiDiagTraceAmlError((__int64)Entry, -1072431079);
    *(_DWORD *)pszSrc = *a2;
    RtlStringCchCopyNA(byte_14008BC34, 5uLL, pszSrc, 4uLL);
    PrintDebugMessage(0x50u, byte_14008BC34, a2, 0LL, 0LL);
  }
  *((_QWORD *)Entry + 11) = 0LL;
  FreeContext(Entry);
  return v8;
}
