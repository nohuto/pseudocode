/*
 * XREFs of ExprOp2_64
 * Callers:
 *     ExprOp2
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CopyObjBuffer
 *     DumpObject
 *     DupObjData
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     LogError
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     WriteField
 */

__int64 __fastcall ExprOp2_64(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  __int16 v10; // cx
  unsigned int v11; // esi
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int16 v15; // ax
  bool v17; // al
  size_t v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int16 v27; // cx
  __int64 ObjectTypeName; // rax
  int v29; // ecx
  const void *v30; // rdi
  const void *v31; // rax
  unsigned int v32; // r11d
  const void *v33; // rax

  result = ValidateArgTypes(a1, a2[10], 0, (__int64)"II");
  if ( (int)result < 0 )
  {
    return result;
  }
  v6 = a2[10];
  v7 = *(unsigned __int16 *)(v6 + 82);
  if ( (_WORD)v7 == 128 )
  {
    v9 = *(_QWORD *)(v6 + 96) + 64LL;
    v27 = *(_WORD *)(v9 + 2);
    if ( v27 == 135 )
    {
      goto LABEL_11;
    }
    switch ( *(_WORD *)(v9 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 0xE:
        goto LABEL_11;
      default:
        v5 = 131LL;
        if ( (unsigned __int16)(v27 - 1) > 0x83u && v27 < 0x87u )
        {
          goto LABEL_11;
        }
        LogError(-1072431094);
        AcpiDiagTraceAmlError(a1, -1072431094);
        ObjectTypeName = GetObjectTypeName(135);
        v29 = *(unsigned __int16 *)(v9 + 2);
        v30 = (const void *)ObjectTypeName;
        break;
    }
    goto LABEL_60;
  }
  if ( (_WORD)v7 != 129 )
  {
    if ( v7 <= 0x10 )
    {
      v8 = 81921;
      if ( _bittest(&v8, v7) )
      {
        v9 = v6 + 80;
        goto LABEL_7;
      }
    }
    LogError(-1072431094);
    AcpiDiagTraceAmlError(a1, -1072431094);
    v29 = *(unsigned __int16 *)(v6 + 82);
    v30 = 0LL;
LABEL_60:
    v31 = (const void *)GetObjectTypeName(v29);
    PrintDebugMessage(v32, v31, v30, 0LL, 0LL);
    return 3222536202LL;
  }
  v9 = *(_QWORD *)(v6 + 96);
LABEL_7:
  v10 = *(_WORD *)(v9 + 2);
  if ( v10 == 133 )
  {
LABEL_10:
    FreeDataBuffs(v9, 1uLL);
  }
  else
  {
    switch ( *(_WORD *)(v9 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
        goto LABEL_10;
      case 5:
      case 0xE:
        break;
      default:
        if ( !v10 )
        {
          goto LABEL_10;
        }
        break;
    }
  }
LABEL_11:
  *(_WORD *)(a2[11] + 2LL) = 1;
  v11 = 0;
  v12 = *(_DWORD *)(a2[7] + 8LL);
  if ( v12 == 114 )
  {
    v13 = *(_QWORD *)(a2[10] + 16LL) + *(_QWORD *)(a2[10] + 56LL);
  }
  else
  {
    if ( v12 != 123 )
    {
      switch ( v12 )
      {
        case 116:
          v13 = *(_QWORD *)(a2[10] + 16LL) - *(_QWORD *)(a2[10] + 56LL);
          goto LABEL_13;
        case 119:
          v13 = *(_QWORD *)(a2[10] + 16LL) * *(_QWORD *)(a2[10] + 56LL);
          goto LABEL_13;
        case 121:
          v20 = a2[10];
          v21 = *(_QWORD *)(v20 + 56);
          if ( v21 >= 0x40 )
          {
            v5 = 0LL;
            *(_QWORD *)(a2[11] + 16LL) = 0LL;
          }
          else
          {
            v5 = *(_QWORD *)(v20 + 16) << v21;
            *(_QWORD *)(a2[11] + 16LL) = v5;
          }
          break;
        case 122:
          v22 = a2[10];
          v23 = *(_QWORD *)(v22 + 56);
          if ( v23 >= 0x40 )
          {
            v5 = 0LL;
            *(_QWORD *)(a2[11] + 16LL) = 0LL;
          }
          else
          {
            v5 = *(_QWORD *)(v22 + 16) >> v23;
            *(_QWORD *)(a2[11] + 16LL) = v5;
          }
          break;
        case 124:
          v13 = ~(*(_QWORD *)(a2[10] + 16LL) & *(_QWORD *)(a2[10] + 56LL));
          goto LABEL_13;
        case 125:
          v13 = *(_QWORD *)(a2[10] + 16LL) | *(_QWORD *)(a2[10] + 56LL);
          goto LABEL_13;
        case 126:
          v13 = ~(*(_QWORD *)(a2[10] + 16LL) | *(_QWORD *)(a2[10] + 56LL));
          goto LABEL_13;
        case 127:
          v13 = *(_QWORD *)(a2[10] + 16LL) ^ *(_QWORD *)(a2[10] + 56LL);
          goto LABEL_13;
        case 133:
          v25 = a2[10];
          v26 = *(_QWORD *)(v25 + 56);
          if ( v26 )
          {
            v5 = *(_QWORD *)(v25 + 16) % v26;
            *(_QWORD *)(a2[11] + 16LL) = v5;
          }
          else
          {
            *(_QWORD *)(a2[11] + 16LL) = 0LL;
          }
          break;
        default:
          goto LABEL_14;
      }
      goto LABEL_14;
    }
    v13 = *(_QWORD *)(a2[10] + 16LL) & *(_QWORD *)(a2[10] + 56LL);
  }
LABEL_13:
  *(_QWORD *)(a2[11] + 16LL) = v13;
LABEL_14:
  v14 = a2[11];
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = *(_WORD *)(v9 + 2);
      if ( v15 != 128 )
      {
        break;
      }
      v9 = *(_QWORD *)(v9 + 16) + 64LL;
    }
    if ( v15 != 129 )
    {
      break;
    }
    v9 = *(_QWORD *)(v9 + 16);
  }
  if ( v15 )
  {
    switch ( *(_WORD *)(v9 + 2) )
    {
      case 1:
        v17 = IsCompatableDSDTRevision();
        v18 = 8LL;
        if ( !v17 )
        {
          v18 = 4LL;
        }
        return (unsigned int)CopyObjBuffer((void *)(v9 + 16), v18, v14);
      case 2:
        v24 = *(_DWORD *)(v9 + 24);
        if ( v24 )
        {
          return (unsigned int)CopyObjBuffer(*(void **)(v9 + 32), (unsigned int)(v24 - 1), v14);
        }
        v11 = -1073741811;
        break;
      case 3:
        return (unsigned int)CopyObjBuffer(*(void **)(v9 + 32), *(unsigned int *)(v9 + 24), v14);
      case 5:
        v19 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x30uLL);
        if ( v19 )
        {
          v19[1] = *(_QWORD *)(a1 + 416);
          *(_QWORD *)(a1 + 416) = v19;
          v19[3] = AccFieldUnit;
          *(_DWORD *)v19 = 1430668097;
          v19[4] = v9;
          v19[5] = v14;
        }
        else
        {
          LogError(-1072431102);
          AcpiDiagTraceAmlError(a1, -1072431102);
          PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
          return (unsigned int)-1072431102;
        }
        return v11;
      case 0xE:
        return (unsigned int)WriteField(a1, v9, *(_QWORD *)(v9 + 32) + 12LL, v14);
      case 0x10:
        if ( (gDebugger & 0x20000) != 0 )
        {
          DumpObject(v14, v5, 0);
        }
        return v11;
      default:
        LogError(-1072431095);
        AcpiDiagTraceAmlError(a1, -1072431095);
        v33 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v9 + 2));
        PrintDebugMessage(0xD7u, v33, 0LL, 0LL, 0LL);
        return (unsigned int)-1072431095;
    }
  }
  else
  {
    return (unsigned int)DupObjData(gpheapGlobal, v9, v14);
  }
  return v11;
}
