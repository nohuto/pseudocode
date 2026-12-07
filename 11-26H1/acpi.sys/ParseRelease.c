/*
 * XREFs of ParseRelease
 * Callers:
 *     ParseCall
 *     ReleaseASLMutex
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     ConvertNtStatusToAMLIStatus
 *     DequeueAndReadyContext
 *     HeapFree
 *     LogError
 *     PrintDebugMessage
 *     ReleaseGL
 *     RtlStringCbPrintfA
 */

__int64 __fastcall ParseRelease(__int64 a1, __int64 a2, void *a3)
{
  int v3; // eax
  KSPIN_LOCK *v5; // rdi
  const void *v6; // r14
  KIRQL v8; // r15
  KSPIN_LOCK v9; // rax
  __int64 v10; // rbp
  KIRQL v11; // al
  KIRQL v12; // r15
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // r8
  int v16; // eax
  _QWORD *v17; // rcx
  const void *v19; // r8
  unsigned int v20; // ecx
  const void *v21; // rdx
  int v22; // eax
  int v23; // eax
  _QWORD v24[3]; // [rsp+40h] [rbp-178h] BYREF
  __int128 v25; // [rsp+58h] [rbp-160h]
  __int64 v26; // [rsp+68h] [rbp-150h]
  char pszDest[256]; // [rsp+70h] [rbp-148h] BYREF

  v3 = *(_DWORD *)(a2 + 16);
  v5 = *(KSPIN_LOCK **)(a2 + 32);
  LODWORD(v6) = (_DWORD)a3;
  if ( (v3 & 0xF) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0xF) == 1 )
    {
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(a2 + 16) & 0xF) == 2 )
    {
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(a2 + 16) & 0xF) != 3 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0xF) != 4 )
      {
        return (unsigned int)v6;
      }
      goto LABEL_20;
    }
LABEL_19:
    v16 = v3 + 1;
    *(_DWORD *)(a2 + 16) = v16;
    if ( (v16 & 0x10000) != 0 )
    {
      v22 = ReleaseGL(a1);
      v6 = (const void *)v22;
      if ( v22 )
      {
        LogError(-1072431101);
        AcpiDiagTraceAmlError(a1, -1072431101);
        PrintDebugMessage(0xACu, v6, 0LL, 0LL, 0LL);
        LODWORD(v6) = -1072431101;
      }
    }
LABEL_20:
    if ( (*(_DWORD *)(a2 + 16) & 0x40000) == 0 )
    {
      v17 = *(_QWORD **)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v17[1];
      HeapFree(v17, a2, a3);
    }
    return (unsigned int)v6;
  }
  *(_DWORD *)(a2 + 16) = v3 + 1;
  v8 = KeAcquireSpinLockRaiseToDpc(v5 + 23);
  if ( !*((_DWORD *)v5 + 1) )
  {
    LODWORD(v6) = -1072431082;
    LogError(-1072431082);
    AcpiDiagTraceAmlError(a1, -1072431082);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      DbgPrintEx(0x19u, 0, off_14008A5F8, 0LL, 0LL, 0LL, 0LL);
      if ( (gDebugger & 0x40000) != 0 )
      {
        RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 137, 0LL, 0LL, 0LL, 0LL);
        DbgCommandString("ACPI", pszDest);
        *(_DWORD *)(a2 + 16) += 2;
        goto LABEL_8;
      }
    }
    else
    {
      RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 137, 0LL, 0LL, 0LL, 0LL);
      DbgPrintEx(0x19u, 0, "%s\n", pszDest);
    }
LABEL_26:
    *(_DWORD *)(a2 + 16) += 2;
    goto LABEL_8;
  }
  v9 = v5[1];
  if ( !v9 || *(_QWORD *)(v9 + 8) != a1 )
  {
    LODWORD(v6) = -1072431081;
    LogError(-1072431081);
    AcpiDiagTraceAmlError(a1, -1072431081);
    v19 = 0LL;
    v20 = 138;
    v21 = 0LL;
LABEL_29:
    PrintDebugMessage(v20, v21, v19, 0LL, 0LL);
    goto LABEL_26;
  }
  if ( *(_DWORD *)v5 > *(_DWORD *)(a1 + 112) )
  {
    LODWORD(v6) = -1072431083;
    LogError(-1072431083);
    AcpiDiagTraceAmlError(a1, -1072431083);
    v19 = (const void *)*(unsigned int *)(a1 + 112);
    v20 = 136;
    v21 = (const void *)*(unsigned int *)v5;
    goto LABEL_29;
  }
  *(_DWORD *)(a1 + 112) = *(_DWORD *)v5;
  LODWORD(v6) = 0;
  if ( *((_DWORD *)v5 + 1) == 1 )
  {
    *(_DWORD *)(a2 + 16) |= 0x80000u;
  }
LABEL_8:
  KeReleaseSpinLock(v5 + 23, v8);
  v3 = *(_DWORD *)(a2 + 16);
  if ( (*(_BYTE *)(a2 + 16) & 0xF) == 3 )
  {
    goto LABEL_19;
  }
  if ( (v3 & 0x80000) == 0 )
  {
    ++v3;
    goto LABEL_14;
  }
LABEL_10:
  v10 = a1;
  if ( (v3 & 0x20000) == 0 )
  {
    v10 = 0LL;
  }
  if ( *((_DWORD *)v5 + 8) != 3 )
  {
    goto LABEL_13;
  }
  if ( gDeviceLockMutexSupported && ghMutexObject )
  {
    v24[0] = 3LL;
    v24[1] = v5 + 10;
    v26 = 0LL;
    v24[2] = v10;
    v25 = 0LL;
    v23 = ((__int64 (__fastcall *)(_QWORD *))ghMutexObject)(v24);
    v6 = (const void *)v23;
    if ( v23 < 0 && v23 != -1073741643 && v23 != -1073741536 )
    {
      LogError(-1072431101);
      AcpiDiagTraceAmlError(v10, -1072431101);
      PrintDebugMessage(0x91u, v6, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    LODWORD(v6) = 0;
  }
  LODWORD(v6) = ConvertNtStatusToAMLIStatus((unsigned int)v6);
  if ( (_DWORD)v6 != 32772 )
  {
LABEL_13:
    v3 = *(_DWORD *)(a2 + 16) + 1;
LABEL_14:
    *(_DWORD *)(a2 + 16) = v3 + 1;
    v11 = KeAcquireSpinLockRaiseToDpc(v5 + 23);
    --*((_DWORD *)v5 + 1);
    v12 = v11;
    if ( (*(_DWORD *)(a2 + 16) & 0x80000) != 0 )
    {
      v13 = (_QWORD *)v5[1];
      v14 = v13[3];
      if ( *(_QWORD **)(v14 + 8) != v13 + 3 || (v15 = (_QWORD *)v13[4], (_QWORD *)*v15 != v13 + 3) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      HeapFree(v13, v14, v15);
      v5[1] = 0LL;
      DequeueAndReadyContext((_QWORD **)v5 + 2);
    }
    KeReleaseSpinLock(v5 + 23, v12);
    v3 = *(_DWORD *)(a2 + 16);
    goto LABEL_19;
  }
  return (unsigned int)v6;
}
