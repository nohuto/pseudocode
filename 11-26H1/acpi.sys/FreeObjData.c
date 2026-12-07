/*
 * XREFs of FreeObjData
 * Callers:
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLICreateNativeNamespaceObject
 *     AMLICreateOverrideObjectDep
 *     ProcessLoadTable
 *     Simulator_CallbackWorker
 *     Simulator_Free_Arguments
 * Callees:
 *     AcpiDiagTraceAmlError
 *     DereferenceObjectEx
 *     GetObjectTypeName
 *     HeapFree
 *     LogError
 *     PerformMutexDriverCallbacks
 *     PrintDebugMessage
 */

void __fastcall FreeObjData(__int64 a1, unsigned __int64 a2, void *a3)
{
  void *v4; // rcx
  DWORD v5; // edx
  LPVOID v6; // r8
  const void *ObjectTypeName; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( *(_WORD *)(a1 + 2) != 2 )
  {
    a2 = 0x140000000uLL;
    switch ( *(_WORD *)(a1 + 2) )
    {
      case 3:
      case 4:
      case 7:
      case 8:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0xE:
        goto LABEL_7;
      case 5:
      case 0x83:
        v8 = **(_QWORD **)(a1 + 32);
        goto LABEL_10;
      case 9:
        PerformMutexDriverCallbacks(1u, *(_QWORD *)(a1 + 32), 0LL, 0LL, 0);
        HeapFree(*(HANDLE *)(a1 + 32), v5, v6);
        return;
      case 0x82:
      case 0x84:
        v9 = **(_QWORD **)(a1 + 32);
        if ( v9 )
        {
          DereferenceObjectEx(v9);
        }
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
LABEL_10:
        if ( v8 )
        {
          DereferenceObjectEx(v8);
          v4 = *(void **)(a1 + 32);
        }
        else
        {
LABEL_7:
          v4 = *(void **)(a1 + 32);
        }
        goto LABEL_3;
      default:
        LogError(-1072431101);
        AcpiDiagTraceAmlError(0LL, -1072431101);
        ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a1 + 2));
        PrintDebugMessage(0x36u, ObjectTypeName, 0LL, 0LL, 0LL);
        return;
    }
  }
  v4 = *(void **)(a1 + 32);
LABEL_3:
  HeapFree(v4, a2, a3);
}
