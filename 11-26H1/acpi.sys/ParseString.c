/*
 * XREFs of ParseString
 * Callers:
 *     ParseArg
 *     ParsePackage
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     HeapAlloc
 *     LogError
 *     memmove
 *     PrintDebugMessage
 */

__int64 __fastcall ParseString(__int64 a1, const char **a2, __int64 a3, char a4)
{
  __int64 v7; // rax
  const char *v8; // rdx
  void *v9; // rax
  unsigned int v10; // edi

  if ( **a2 == 13 )
  {
    ++*a2;
    v7 = -1LL;
    *(_WORD *)(a3 + 2) = 2;
    v8 = *a2;
    do
    {
      ++v7;
    }
    while ( v8[v7] );
    *(_DWORD *)(a3 + 24) = v7 + 1;
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("\"%s\"", *a2);
    }
    v9 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(a3 + 24));
    *(_QWORD *)(a3 + 32) = v9;
    if ( v9 )
    {
      v10 = 0;
      memmove(v9, *a2, *(unsigned int *)(a3 + 24));
    }
    else
    {
      v10 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      PrintDebugMessage(0x8Bu, 0LL, 0LL, 0LL, 0LL);
    }
    *a2 += *(unsigned int *)(a3 + 24);
  }
  else
  {
    v10 = -1072431103;
    if ( !a4 )
    {
      LogError(-1072431103);
      AcpiDiagTraceAmlError(a1, -1072431103);
      PrintDebugMessage(0x8Cu, (const void *)*(unsigned __int8 *)*a2, *a2, 0LL, 0LL);
    }
  }
  return v10;
}
