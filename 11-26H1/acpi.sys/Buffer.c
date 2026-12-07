/*
 * XREFs of Buffer
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     memmove
 *     memset
 *     PrintBuffData
 *     PrintDebugMessage
 *     ValidateArgTypes
 */

__int64 __fastcall Buffer(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v3; // r14d
  unsigned int v6; // edi
  unsigned int v7; // ebp
  __int64 v8; // rax
  SIZE_T v9; // r8
  LPVOID v10; // rax
  const void *v12; // r8
  unsigned int v13; // ecx

  v2 = *(_DWORD *)(a2 + 40);
  v3 = *(_DWORD *)(a1 + 120);
  v6 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, (__int64)"I");
  if ( !v6 )
  {
    v7 = v2 - v3;
    if ( (gDebugger & 0xD0) != 0 )
    {
      PrintBuffData(*(_QWORD *)(a1 + 120), v7);
    }
    v8 = *(_QWORD *)(a2 + 80);
    v9 = *(unsigned int *)(v8 + 16);
    if ( (unsigned int)v9 < v7 )
    {
      v6 = -1073741789;
      LogError(-1073741789);
      AcpiDiagTraceAmlError(a1, -1073741789);
      v12 = (const void *)v7;
      v13 = 19;
    }
    else
    {
      if ( !*(_QWORD *)(v8 + 16) )
      {
        *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 3;
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = 0;
        *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = 0LL;
        goto LABEL_8;
      }
      v10 = HeapAlloc(gpheapGlobal, 0x46554248u, v9);
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v10;
      if ( v10 )
      {
        *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 3;
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 16LL);
        memset(*(void **)(*(_QWORD *)(a2 + 88) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
        memmove(*(void **)(*(_QWORD *)(a2 + 88) + 32LL), *(const void **)(a1 + 120), v7);
LABEL_8:
        *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 40);
        return v6;
      }
      v6 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      v12 = 0LL;
      v13 = 17;
    }
    PrintDebugMessage(v13, *(const void **)(*(_QWORD *)(a2 + 80) + 16LL), v12, 0LL, 0LL);
  }
  return v6;
}
