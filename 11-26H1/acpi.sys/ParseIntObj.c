/*
 * XREFs of ParseIntObj
 * Callers:
 *     ParseArg
 *     ParseFieldConnection
 *     ParsePackage
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     IsCompatableDSDTRevision
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall ParseIntObj(__int64 a1, const void **a2, __int64 a3, char a4)
{
  char *v4; // rax
  unsigned int v8; // edi
  __int64 v9; // rdx
  bool v10; // zf
  bool v12; // al
  __int64 v13; // rcx

  v4 = (char *)*a2;
  v8 = 0;
  v9 = *(unsigned __int8 *)*a2;
  *a2 = v4 + 1;
  *(_WORD *)(a3 + 2) = 1;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( (_BYTE)v9 == 10 )
  {
    *(_BYTE *)(a3 + 16) = *(_BYTE *)*a2;
    *a2 = (char *)*a2 + 1;
    v10 = (gDebugger & 0xD0) == 0;
    goto LABEL_3;
  }
  if ( (_BYTE)v9 == 12 )
  {
    *(_DWORD *)(a3 + 16) = *(_DWORD *)*a2;
    *a2 = (char *)*a2 + 4;
    v10 = (gDebugger & 0xD0) == 0;
    goto LABEL_3;
  }
  if ( (unsigned __int8)v9 > 0xCu )
  {
    if ( (_BYTE)v9 == 0xFF )
    {
      v12 = IsCompatableDSDTRevision();
      v13 = -1LL;
      if ( !v12 )
      {
        v13 = 0xFFFFFFFFLL;
      }
      *(_QWORD *)(a3 + 16) = v13;
      if ( (gDebugger & 0xD0) == 0 )
      {
        return v8;
      }
      ConPrintf("Ones");
      return 0LL;
    }
    if ( (_BYTE)v9 != 14 )
    {
      goto LABEL_20;
    }
    *(_QWORD *)(a3 + 16) = *(_QWORD *)*a2;
    *a2 = (char *)*a2 + 8;
    v10 = (gDebugger & 0xD0) == 0;
LABEL_3:
    if ( !v10 )
    {
      ConPrintf("0x%I64x", *(_QWORD *)(a3 + 16));
    }
    return v8;
  }
  if ( !(_BYTE)v9 )
  {
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("Zero", v9, 1LL, a4);
      return 0LL;
    }
    return v8;
  }
  if ( (_DWORD)v9 != 1 )
  {
    if ( (_DWORD)v9 == 11 )
    {
      *(_WORD *)(a3 + 16) = *(_WORD *)*a2;
      *a2 = (char *)*a2 + 2;
      v10 = (gDebugger & 0xD0) == 0;
      goto LABEL_3;
    }
LABEL_20:
    *a2 = (char *)*a2 - 1;
    v8 = -1072431103;
    if ( a4 )
    {
      return v8;
    }
    LogError(-1072431103);
    AcpiDiagTraceAmlError(a1, -1072431103);
    PrintDebugMessage(0x80u, (const void *)*(unsigned __int8 *)*a2, *a2, 0LL, 0LL);
    return 3222536193LL;
  }
  *(_QWORD *)(a3 + 16) = 1LL;
  if ( (gDebugger & 0xD0) == 0 )
  {
    return v8;
  }
  ConPrintf("One", v9, 1LL, a4);
  return 0LL;
}
