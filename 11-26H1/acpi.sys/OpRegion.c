/*
 * XREFs of OpRegion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     CreateNameSpaceObject
 *     HeapAlloc
 *     LogError
 *     MapPhysMem
 *     memset
 *     PrintDebugMessage
 */

__int64 __fastcall OpRegion(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  const void *v5; // rbx
  LPVOID v6; // rax
  unsigned int *v7; // rdi
  char v8; // al
  SIZE_T v9; // rbp
  void *v10; // r15
  int v11; // eax
  const void *v13; // r9
  const void *v14; // r8
  const void *v15; // rdx
  unsigned int v16; // ecx
  KIRQL CurrentIrql; // al

  v2 = a2 + 64;
  LODWORD(v5) = CreateNameSpaceObject(
                  *(void **)(a1 + 320),
                  *(unsigned __int8 **)(*(_QWORD *)(a2 + 80) + 32LL),
                  *(_QWORD *)(a1 + 80),
                  *(_EX_RUNDOWN_REF **)(a1 + 88),
                  (__int64 *)(a2 + 64),
                  0);
  if ( (_DWORD)v5 )
  {
    return (unsigned int)v5;
  }
  *(_WORD *)(*(_QWORD *)v2 + 66LL) = 10;
  *(_DWORD *)(*(_QWORD *)v2 + 88LL) = 48;
  v6 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x47524F48u, *(unsigned int *)(*(_QWORD *)v2 + 88LL));
  *(_QWORD *)(*(_QWORD *)v2 + 96LL) = v6;
  if ( !v6 )
  {
    LODWORD(v5) = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    PrintDebugMessage(0x74u, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v5;
  }
  memset(*(void **)(*(_QWORD *)v2 + 96LL), 0, *(unsigned int *)(*(_QWORD *)v2 + 88LL));
  v7 = *(unsigned int **)(*(_QWORD *)v2 + 96LL);
  *((_BYTE *)v7 + 12) = *(_BYTE *)(*(_QWORD *)(a2 + 80) + 56LL);
  *(_QWORD *)v7 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 96LL);
  v7[2] = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 136LL);
  KeInitializeSpinLock((PKSPIN_LOCK)v7 + 3);
  *((_QWORD *)v7 + 5) = v7 + 8;
  *((_QWORD *)v7 + 4) = v7 + 8;
  v8 = *((_BYTE *)v7 + 12);
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      *(_QWORD *)v7 = *v7;
    }
    goto LABEL_10;
  }
  v9 = v7[2];
  if ( (_DWORD)v9 )
  {
    v10 = *(void **)v7;
    if ( KeGetCurrentIrql() )
    {
      LODWORD(v5) = -1072431098;
      LogError(-1072431098);
      AcpiDiagTraceAmlError(a1, -1072431098);
      CurrentIrql = KeGetCurrentIrql();
      v13 = 0LL;
      v15 = (const void *)CurrentIrql;
      v14 = 0LL;
      v16 = 77;
    }
    else
    {
      if ( !v7 )
      {
        MmUnmapIoSpace(v10, v9);
        LODWORD(v5) = 0;
LABEL_9:
        *((_BYTE *)v7 + 13) |= 1u;
        goto LABEL_10;
      }
      v11 = MapPhysMem((__int64)v10, (unsigned int)v9, v7);
      v5 = (const void *)v11;
      if ( v11 >= 0 )
      {
        if ( v11 )
        {
          goto LABEL_10;
        }
        goto LABEL_9;
      }
      LogError(-1072431092);
      AcpiDiagTraceAmlError(a1, -1072431092);
      v13 = v5;
      v14 = (const void *)v9;
      v15 = v10;
      v16 = 102;
    }
  }
  else
  {
    LODWORD(v5) = -1072431089;
    LogError(-1072431089);
    AcpiDiagTraceAmlError(a1, -1072431089);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 216;
  }
  PrintDebugMessage(v16, v15, v14, v13, 0LL);
LABEL_10:
  if ( ghCreate )
  {
    ghCreate(10LL, *(_QWORD *)v2 + 120LL);
  }
  return (unsigned int)v5;
}
