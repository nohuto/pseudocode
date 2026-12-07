/*
 * XREFs of CreateDWordField
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CreateNameSpaceObject
 *     HeapAlloc
 *     LogError
 *     memset
 *     PrintDebugMessage
 *     ValidateArgTypes
 */

__int64 __fastcall CreateDWordField(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int NameSpaceObject; // ebx
  __int64 v6; // rbp
  void *v7; // rax
  __int64 v8; // rdx

  v2 = *(_QWORD *)(a2 + 80);
  NameSpaceObject = ValidateArgTypes(a1, v2, 0, (__int64)"BI");
  if ( !NameSpaceObject )
  {
    NameSpaceObject = CreateNameSpaceObject(
                        *(void **)(a1 + 320),
                        *(unsigned __int8 **)(v2 + 112),
                        *(_QWORD *)(a1 + 80),
                        *(_EX_RUNDOWN_REF **)(a1 + 88),
                        (__int64 *)(a2 + 64),
                        0);
    if ( !NameSpaceObject )
    {
      v6 = *(_QWORD *)(a2 + 64);
      *(_WORD *)(v6 + 66) = 14;
      *(_DWORD *)(v6 + 88) = 48;
      v7 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x44464248u, 0x30uLL);
      *(_QWORD *)(v6 + 96) = v7;
      if ( v7 )
      {
        memset(v7, 0, *(unsigned int *)(v6 + 88));
        v8 = *(_QWORD *)(v6 + 96);
        *(_QWORD *)v8 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 32LL);
        *(_DWORD *)(v8 + 8) = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 24LL);
        *(_DWORD *)(v8 + 12) = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 56LL);
        *(_DWORD *)(v8 + 16) = 0;
        *(_DWORD *)(v8 + 20) = 32;
        *(_DWORD *)(v8 + 24) = 3;
      }
      else
      {
        NameSpaceObject = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(a1, -1073741670);
        PrintDebugMessage(0x26u, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  return NameSpaceObject;
}
