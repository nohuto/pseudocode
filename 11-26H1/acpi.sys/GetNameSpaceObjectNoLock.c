/*
 * XREFs of GetNameSpaceObjectNoLock
 * Callers:
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV2
 *     AMLIGetNameSpaceObject
 *     CreateNameSpaceObject
 *     Field
 *     GetNameSpaceObject
 *     ParseOpcode
 *     ParseSuperName
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     RtlStringCbPrintfA
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Ds
 */

__int64 __fastcall GetNameSpaceObjectNoLock(const char *a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 v4; // r15
  char v6; // cl
  const char *v8; // rbx
  unsigned __int64 v9; // rax
  char v10; // r12
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // edi
  int j; // eax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 result; // rax
  __int64 v20; // rsi
  volatile signed __int32 *i; // rcx
  int UserData; // [rsp+20h] [rbp-E0h]
  const char *v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  const char **v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  __int16 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int16 v33; // [rsp+98h] [rbp-68h]
  char pszDest[256]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = a2;
  v24 = a4;
  if ( !a2 )
  {
    v4 = gpnsNameSpaceRoot;
  }
  v6 = *a1;
  if ( v6 == 92 )
  {
    v8 = a1 + 1;
    v4 = gpnsNameSpaceRoot;
  }
  else
  {
    v23 = a1;
    v8 = a1;
    if ( v6 == 94 )
    {
      do
      {
        if ( !v4 )
        {
          break;
        }
        v4 = *(_QWORD *)(v4 + 16);
        ++v8;
      }
      while ( *v8 == 94 );
    }
  }
  *a3 = v4;
  if ( !v4 )
  {
    v13 = -1073741772;
    goto LABEL_26;
  }
  if ( !*v8 )
  {
    i = (volatile signed __int32 *)v4;
LABEL_40:
    result = 0LL;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement(i + 28);
    }
    return result;
  }
  if ( (a4 & 1) != 0 )
  {
    goto LABEL_50;
  }
  if ( ((*a1 - 92) & 0xFD) == 0 )
  {
    goto LABEL_50;
  }
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a1[v9] );
  if ( v9 > 4 )
  {
LABEL_50:
    v10 = 0;
  }
  else
  {
    v10 = 1;
  }
LABEL_13:
  while ( 1 )
  {
    v11 = (volatile signed __int32 *)(v4 + 24);
    if ( *(volatile signed __int32 **)v11 != v11 )
    {
      break;
    }
LABEL_33:
    v13 = -1073741772;
    if ( v10 )
    {
      if ( v4 )
      {
        v4 = *(_QWORD *)(v4 + 16);
        if ( v4 )
        {
          continue;
        }
      }
    }
    goto LABEL_26;
  }
  v12 = (__int64)strchr(v8, 46);
  if ( v12 )
  {
    LODWORD(v12) = v12 - (_DWORD)v8;
  }
  else
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v8[v12] );
  }
  if ( (unsigned int)v12 <= 4 )
  {
    LODWORD(v23) = 1600085855;
    v20 = (unsigned int)v12;
    memmove(&v23, v8, (unsigned int)v12);
    for ( i = *(volatile signed __int32 **)v11; v11 != i && *((_QWORD *)i + 2); i = *(volatile signed __int32 **)i )
    {
      if ( *((_DWORD *)i + 10) == (_DWORD)v23 )
      {
        v8 += v20;
        v23 = v8;
        if ( *v8 == 46 )
        {
          ++v8;
        }
        else if ( !*v8 )
        {
          *a3 = (__int64)i;
          goto LABEL_40;
        }
        v4 = (__int64)i;
        goto LABEL_13;
      }
    }
    goto LABEL_33;
  }
  v13 = -1073741773;
  dword_14008BD48 = -1073741773;
  for ( j = 0; ; ++j )
  {
    v15 = 2LL * j;
    if ( !*(_QWORD *)&dword_14008AC50[4 * j + 2] )
    {
      break;
    }
    if ( dword_14008AC50[4 * j] == -1073741773 )
    {
      RtlStringCchPrintfA(
        &::pszDest,
        0x100uLL,
        "AMLI_ERROR(%08x): %s",
        -1073741773,
        *(const char **)&dword_14008AC50[4 * j + 2]);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ds(
          WPP_GLOBAL_Control->AutoLogContext,
          v16,
          v17,
          v18,
          UserData,
          51,
          *(const char **)&dword_14008AC50[2 * v15 + 2]);
      }
      break;
    }
  }
  LODWORD(v23) = -1073741773;
  v33 = 0;
  v31 = 0;
  v32 = 0x41002F004ELL;
  v25.Ptr = (unsigned __int64)&v30;
  v30 = 0x41002F004ELL;
  v26 = &v32;
  v28 = &v23;
  *(_QWORD *)&v25.Size = 6LL;
  v27 = 6LL;
  v29 = 4LL;
  EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &v25);
  if ( (_BYTE)KdDebuggerEnabled )
  {
    DbgPrintEx(0x19u, 0, off_14008A0F8, a1, 0LL, 0LL, 0LL);
    if ( (gDebugger & 0x40000) != 0 )
    {
      RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 57, a1, 0LL, 0LL, 0LL);
      DbgCommandString("ACPI", pszDest);
    }
  }
  else
  {
    RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 57, a1, 0LL, 0LL, 0LL);
    DbgPrintEx(0x19u, 0, "%s\n", pszDest);
  }
LABEL_26:
  if ( v24 < 0 && v13 == -1073741772 )
  {
    LogError(-1073741772);
    AcpiDiagTraceAmlError(0LL, -1073741772);
    PrintDebugMessage(0x3Au, a1, 0LL, 0LL, 0LL);
  }
  *a3 = 0LL;
  return v13;
}
