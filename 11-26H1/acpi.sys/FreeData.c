/*
 * XREFs of FreeData
 * Callers:
 *     FreeData
 *     FreeDataBuffs
 * Callees:
 *     AcpiDiagTraceAmlError
 *     DereferenceObjectEx
 *     FreeData
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     HeapFree
 *     LogError
 *     PerformMutexDriverCallbacks
 *     PrintDebugMessage
 */

__int64 __fastcall FreeData(__int64 a1, unsigned __int64 a2, void *a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  DWORD v6; // edx
  LPVOID v7; // r8
  const void *ObjectTypeName; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx

  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 && (*(_BYTE *)v5 & 8) != 0 )
    {
      FreeData();
    }
  }
  else if ( *(_QWORD *)(a1 + 32) && *(int *)(a1 + 8) <= 0 )
  {
    if ( *(_WORD *)(a1 + 2) == 4 )
    {
      FreeDataBuffs(*(_QWORD *)(a1 + 32) + 8LL, **(unsigned int **)(a1 + 32));
    }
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
          break;
        case 5:
        case 0x83:
          v9 = **(_QWORD **)(a1 + 32);
          goto LABEL_17;
        case 9:
          PerformMutexDriverCallbacks(1u, *(_QWORD *)(a1 + 32), 0LL, 0LL, 0);
          HeapFree(*(HANDLE *)(a1 + 32), v6, v7);
          goto LABEL_3;
        case 0x82:
        case 0x84:
          v10 = **(_QWORD **)(a1 + 32);
          if ( v10 )
          {
            DereferenceObjectEx(v10, 0LL);
          }
          v9 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
LABEL_17:
          if ( v9 )
          {
            DereferenceObjectEx(v9, 0LL);
          }
          break;
        default:
          LogError(-1072431101);
          AcpiDiagTraceAmlError(0LL, -1072431101);
          ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a1 + 2));
          PrintDebugMessage(0x36u, ObjectTypeName, 0LL, 0LL, 0LL);
          goto LABEL_3;
      }
    }
    HeapFree(*(HANDLE *)(a1 + 32), a2, a3);
  }
LABEL_3:
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
