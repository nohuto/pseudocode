/*
 * XREFs of ReadField
 * Callers:
 *     ParseOpcode
 *     ReadObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     GetObjectTypeName
 *     HeapAlloc
 *     LogError
 *     memmove
 *     memset
 *     PrintDebugMessage
 *     RawFieldAccess
 *     RtlStringCbPrintfA
 *     SupportsOnlyRawAccess
 */

__int64 __fastcall ReadField(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned int v8; // ebx
  BOOL v9; // ecx
  int v10; // eax
  unsigned int v11; // r14d
  __int64 v12; // r13
  int v13; // eax
  SIZE_T v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // r9
  unsigned int v17; // r8d
  __int64 v18; // rax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rax
  SIZE_T v23; // r8
  void *v24; // rax
  char v25; // cl
  unsigned __int64 v26; // rdi
  const void *ObjectTypeName; // rax
  unsigned int v28[4]; // [rsp+40h] [rbp-168h] BYREF
  char pszDest[256]; // [rsp+50h] [rbp-158h] BYREF

  if ( (a3[3] & 0xFu) > 4 )
  {
    if ( *(_WORD *)(a2 + 2) == 5 )
    {
      return RawFieldAccess(a1, 0, a2, a4);
    }
    LogError(-1072431087);
    AcpiDiagTraceAmlError(a1, -1072431087);
    v26 = (unsigned int)a3[3];
    if ( (_BYTE)KdDebuggerEnabled )
    {
      DbgPrintEx(0x19u, 0, off_14008A788, v26, 0LL, 0LL, 0LL);
      if ( (gDebugger & 0x40000) != 0 )
      {
        RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 162, (const void *)v26, 0LL, 0LL, 0LL);
        DbgCommandString("ACPI", pszDest);
        return 3222536209LL;
      }
    }
    else
    {
      RtlStringCbPrintfA(
        pszDest,
        0x100uLL,
        "AMLIDBG: !amli err 0x%x %p %p %p %p",
        162,
        (const void *)v26,
        0LL,
        0LL,
        0LL);
      DbgPrintEx(0x19u, 0, "%s\n", pszDest);
    }
    return 3222536209LL;
  }
  v8 = 0;
  v9 = 0;
  v28[0] = 0;
  if ( ghGetAcpiTableVersion )
  {
    ((void (__fastcall *)(__int64, unsigned int *))ghGetAcpiTableVersion)(1413763908LL, v28);
    v9 = v28[0] >= 2;
  }
  v10 = *(unsigned __int16 *)(a4 + 2);
  v11 = 8;
  if ( !(_WORD)v10 )
  {
    if ( (a3[3] & 0x10000) == 0 && a3[2] <= (unsigned int)(32 * v9 + 32) )
    {
      *(_WORD *)(a4 + 2) = 1;
      v12 = a4 + 16;
      v13 = 4 * v9 + 4;
LABEL_8:
      v28[0] = v13;
      goto LABEL_9;
    }
    *(_WORD *)(a4 + 2) = 3;
    v23 = (unsigned int)(a3[2] + 7) >> 3;
    *(_DWORD *)(a4 + 24) = v23;
    v24 = HeapAlloc(gpheapGlobal, 0x46554248u, v23);
    *(_QWORD *)(a4 + 32) = v24;
    if ( !v24 )
    {
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      PrintDebugMessage(0xA1u, (const void *)*(unsigned int *)(a4 + 24), 0LL, 0LL, 0LL);
      return 3221225626LL;
    }
    memset(v24, 0, *(unsigned int *)(a4 + 24));
    goto LABEL_24;
  }
  if ( v10 != 1 )
  {
    if ( v10 == 2 )
    {
      v13 = *(_DWORD *)(a4 + 24) - 1;
      goto LABEL_25;
    }
    if ( v10 != 3 )
    {
      LogError(-1072431095);
      AcpiDiagTraceAmlError(a1, -1072431095);
      ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a4 + 2));
      PrintDebugMessage(0xA3u, ObjectTypeName, 0LL, 0LL, 0LL);
      return 3222536201LL;
    }
LABEL_24:
    v13 = *(_DWORD *)(a4 + 24);
LABEL_25:
    v12 = *(_QWORD *)(a4 + 32);
    goto LABEL_8;
  }
  v12 = a4 + 16;
  v28[0] = 8;
LABEL_9:
  if ( SupportsOnlyRawAccess(a2) )
  {
    return RawFieldAccess(a1, 0, a2, a4);
  }
  v14 = 128LL;
  if ( a3[5] )
  {
    v14 = (unsigned int)(a3[7] + 128);
  }
  v15 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, v14);
  v16 = v15;
  if ( v15 )
  {
    v17 = 8;
    v15[1] = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v15;
    v15[3] = ReadFieldObj;
    v18 = v28[0];
    *(_DWORD *)v16 = 1330004801;
    v16[4] = a2;
    v16[5] = v12;
    v16[6] = v12 + v18;
    v19 = a3[3] & 0xF;
    v20 = 1;
    if ( (unsigned int)(v19 - 1) <= 3 )
    {
      v25 = v19 - 1;
      v20 = 1 << v25;
      v17 = 8 << v25;
      v11 = 8 << v25;
    }
    *((_DWORD *)v16 + 14) = v20;
    *((_DWORD *)v16 + 15) = (v17 + a3[1] + a3[2] - 1) / v17;
    v21 = 0LL;
    if ( v11 < 0x40 )
    {
      v21 = 1LL << v11;
    }
    v16[8] = v21 - 1;
    *((_DWORD *)v16 + 18) = v11 - a3[1];
    *((_DWORD *)v16 + 19) = a3[1];
    memmove(v16 + 12, a3, (unsigned int)(a3[7] + 32));
  }
  else
  {
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)-1072431102;
  }
  return v8;
}
