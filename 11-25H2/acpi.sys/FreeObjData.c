/*
 * XREFs of FreeObjData
 * Callers:
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLICreateNativeNamespaceObject
 *     AMLICreateOverrideObjectDep
 *     FreeData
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

void __fastcall FreeObjData(__int64 a1, __int64 a2, void *a3)
{
  DWORD v3; // edx
  void *v5; // rcx
  DWORD v6; // edx
  const void *ObjectTypeName; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = *(unsigned __int16 *)(a1 + 2);
  if ( v3 > 0x82 )
  {
    v3 -= 131;
    if ( !v3 )
    {
LABEL_25:
      v9 = **(_QWORD **)(a1 + 32);
LABEL_26:
      if ( v9 )
      {
        DereferenceObjectEx(v9, 0LL);
      }
      goto LABEL_10;
    }
    if ( v3 != 1 )
    {
      goto LABEL_15;
    }
LABEL_18:
    v8 = **(_QWORD **)(a1 + 32);
    if ( v8 )
    {
      DereferenceObjectEx(v8, 0LL);
    }
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
    goto LABEL_26;
  }
  if ( v3 == 130 )
  {
    goto LABEL_18;
  }
  if ( v3 <= 8 )
  {
    if ( v3 == 8 )
    {
      goto LABEL_6;
    }
    v3 -= 2;
    if ( !v3 )
    {
      goto LABEL_6;
    }
    if ( !--v3 )
    {
      goto LABEL_6;
    }
    if ( !--v3 )
    {
      goto LABEL_6;
    }
    if ( --v3 )
    {
      goto LABEL_14;
    }
    goto LABEL_25;
  }
  v6 = v3 - 9;
  if ( !v6 )
  {
    PerformMutexDriverCallbacks(1u, *(_QWORD *)(a1 + 32), 0LL, 0LL, 0);
LABEL_10:
    v5 = *(void **)(a1 + 32);
    goto LABEL_7;
  }
  v3 = v6 - 1;
  if ( !v3 )
  {
    goto LABEL_6;
  }
  if ( !--v3 )
  {
    goto LABEL_6;
  }
  if ( !--v3 )
  {
    goto LABEL_6;
  }
LABEL_14:
  if ( v3 == 2 )
  {
LABEL_6:
    v5 = *(void **)(a1 + 32);
LABEL_7:
    HeapFree(v5, v3, a3);
    return;
  }
LABEL_15:
  LogError(-1072431101);
  AcpiDiagTraceAmlError(0LL, -1072431101);
  ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a1 + 2));
  PrintDebugMessage(0x36u, ObjectTypeName, 0LL, 0LL, 0LL);
}
