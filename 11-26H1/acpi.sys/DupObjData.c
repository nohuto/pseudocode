/*
 * XREFs of DupObjData
 * Callers:
 *     AsyncEvalObject
 *     CopyObject
 *     DupObjData
 *     EvalPackageElement
 *     ExprOp2_64
 *     Match_32
 *     Match_64
 *     NestAsyncEvalObject
 *     ParseCall
 *     ParseDLMObjectInternal
 *     ParseNestedContext
 *     ProcessLoadTable
 *     Return
 *     RunContext
 *     Simulator_CallbackWorker
 *     Simulator_Copy_Arguments
 *     Store
 *     WriteObject
 * Callees:
 *     AcpiDiagTraceAmlError
 *     DupObjData
 *     GetObjectTypeName
 *     HeapAlloc
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     ReferenceObjectEx
 */

__int64 __fastcall DupObjData(HANDLE a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  HANDLE v6; // rbp
  int v8; // eax
  DWORD v9; // edx
  void *v10; // rax
  _DWORD *v11; // r14
  int v12; // ebx
  _DWORD *v13; // r15
  const void *ObjectTypeName; // rax

  v3 = 0;
  v6 = a1;
  if ( a2 == a3 )
  {
    return v3;
  }
  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 32);
  if ( !*(_QWORD *)(a3 + 32) )
  {
    return v3;
  }
  v8 = *(unsigned __int16 *)(a3 + 2);
  switch ( v8 )
  {
    case 14:
      v9 = 1145455176;
      break;
    case 3:
      a1 = gpheapGlobal;
      v9 = 1179992648;
      break;
    case 2:
      a1 = gpheapGlobal;
      v9 = 1381258056;
      break;
    case 4:
      a1 = gpheapGlobal;
      v9 = 1196118088;
      break;
    default:
      switch ( *(_WORD *)(a3 + 2) )
      {
        case 5:
          v9 = 1430537800;
          goto LABEL_9;
        case 7:
          v9 = 1314276680;
          goto LABEL_9;
        case 8:
          v9 = 1413827912;
          goto LABEL_9;
        case 9:
          v9 = 1414876488;
          goto LABEL_9;
        case 0xA:
          v9 = 1196576584;
          goto LABEL_9;
        case 0xB:
          v9 = 1397903432;
          goto LABEL_9;
        case 0xC:
          v9 = 1330794568;
          goto LABEL_9;
        case 0x82:
          v9 = 1179337288;
          goto LABEL_9;
        case 0x83:
          v9 = 1329874504;
          goto LABEL_9;
        case 0x84:
          v9 = 1180191048;
          goto LABEL_9;
        default:
          LogError(-1072431101);
          AcpiDiagTraceAmlError(0LL, -1072431101);
          ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a3 + 2));
          PrintDebugMessage(0x70u, ObjectTypeName, 0LL, 0LL, 0LL);
          *(_QWORD *)(a2 + 32) = 0LL;
          goto LABEL_43;
      }
  }
LABEL_9:
  v10 = HeapAlloc(a1, v9, *(unsigned int *)(a3 + 24));
  *(_QWORD *)(a2 + 32) = v10;
  if ( v10 )
  {
    memmove(v10, *(const void **)(a3 + 32), *(unsigned int *)(a3 + 24));
    switch ( *(_WORD *)(a2 + 2) )
    {
      case 4:
        v11 = *(_DWORD **)(a3 + 32);
        v12 = 0;
        v13 = *(_DWORD **)(a2 + 32);
        for ( *v13 = *v11; v12 < *v11; ++v12 )
        {
          v3 = DupObjData(v6, (__int64)&v13[10 * v12 + 2], (__int64)&v11[10 * v12 + 2]);
          if ( v3 )
          {
            break;
          }
        }
        break;
      case 5:
        goto LABEL_44;
      case 0x82:
        if ( (gdwfAMLI & 4) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(a2 + 32) + 112LL));
        }
        if ( (gdwfAMLI & 4) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) + 112LL));
          *(_WORD *)a2 &= ~1u;
          _InterlockedExchange((volatile __int32 *)(a2 + 8), 0);
          return v3;
        }
        break;
      case 0x83:
LABEL_44:
        ReferenceObjectEx(**(_QWORD **)(a2 + 32));
        break;
      case 0x84:
        if ( (gdwfAMLI & 4) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) + 112LL));
        }
        if ( (gdwfAMLI & 4) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(a2 + 32) + 112LL));
          *(_WORD *)a2 &= ~1u;
          _InterlockedExchange((volatile __int32 *)(a2 + 8), 0);
          return v3;
        }
        break;
    }
    *(_WORD *)a2 &= ~1u;
    _InterlockedExchange((volatile __int32 *)(a2 + 8), 0);
    return v3;
  }
LABEL_43:
  LogError(-1073741670);
  AcpiDiagTraceAmlError(0LL, -1073741670);
  PrintDebugMessage(0x2Bu, 0LL, 0LL, 0LL, 0LL);
  return 3221225626LL;
}
