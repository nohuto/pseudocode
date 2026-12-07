/*
 * XREFs of Store
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CopyObjBuffer
 *     DumpObject
 *     DupObjData
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     IsCompatableDSDTRevision
 *     LogError
 *     PrintDebugMessage
 *     PushFrame
 *     WriteField
 */

__int64 __fastcall Store(_QWORD *a1, __int64 a2, void *a3)
{
  __int64 v3; // rbx
  unsigned int v6; // eax
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned int v12; // edi
  __int16 v13; // ax
  bool v16; // al
  size_t v17; // rdx
  __int64 v18; // rcx
  const void *ObjectTypeName; // rax
  const void *v20; // r8
  unsigned int v21; // ecx
  const void *v22; // r10
  int v23; // edx
  const void *v24; // rax
  __int64 v25; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 80) + 40LL;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 80) + 42LL);
  if ( (_WORD)v6 != 128 )
  {
    if ( (_WORD)v6 == 129 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 56LL);
      goto LABEL_5;
    }
    if ( v6 <= 0x10 )
    {
      v7 = 81921;
      if ( _bittest(&v7, v6) )
      {
LABEL_5:
        v8 = *(unsigned __int16 *)(v3 + 2);
        if ( (_DWORD)v8 == 133 )
        {
LABEL_22:
          FreeDataBuffs(v3, 1LL, a3);
        }
        else
        {
          switch ( *(_WORD *)(v3 + 2) )
          {
            case 1:
            case 2:
            case 3:
            case 4:
              goto LABEL_22;
            case 5:
            case 0xE:
              goto LABEL_8;
            default:
              if ( !*(_WORD *)(v3 + 2) )
              {
                goto LABEL_22;
              }
              break;
          }
        }
        goto LABEL_8;
      }
    }
    LogError(-1072431094);
    AcpiDiagTraceAmlError((__int64)a1, -1072431094);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v3 + 2));
    v20 = 0LL;
    v21 = 208;
LABEL_32:
    PrintDebugMessage(v21, ObjectTypeName, v20, 0LL, 0LL);
    return 3222536202LL;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 56LL) + 64LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 56LL) + 66LL);
  if ( (_DWORD)v8 != 135 )
  {
    switch ( (int)v8 )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 14:
        goto LABEL_8;
      default:
        if ( (_DWORD)v8 == 133 || (_DWORD)v8 == 134 || !(_DWORD)v8 )
        {
          goto LABEL_8;
        }
        LogError(-1072431094);
        AcpiDiagTraceAmlError((__int64)a1, -1072431094);
        GetObjectTypeName(135);
        ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v3 + 2));
        v20 = v22;
        v21 = 207;
        break;
    }
    goto LABEL_32;
  }
LABEL_8:
  v9 = *(_QWORD *)(a2 + 80);
  v10 = *(_QWORD *)(a2 + 88);
  if ( v10 != v9 )
  {
    *(_OWORD *)v10 = *(_OWORD *)v9;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)(v9 + 16);
    *(_QWORD *)(v10 + 32) = *(_QWORD *)(v9 + 32);
    *(_OWORD *)v9 = 0LL;
    *(_OWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
  }
  v11 = *(_QWORD *)(a2 + 88);
  v12 = 0;
  v25 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = *(_WORD *)(v3 + 2);
      if ( v13 != 128 )
      {
        break;
      }
      v3 = *(_QWORD *)(v3 + 16) + 64LL;
    }
    if ( v13 != 129 )
    {
      break;
    }
    v3 = *(_QWORD *)(v3 + 16);
  }
  if ( *(_WORD *)(v3 + 2) )
  {
    switch ( *(_WORD *)(v3 + 2) )
    {
      case 1:
        v16 = IsCompatableDSDTRevision();
        v17 = 8LL;
        if ( !v16 )
        {
          v17 = 4LL;
        }
        return (unsigned int)CopyObjBuffer((void *)(v3 + 16), v17, v11);
      case 2:
        v23 = *(_DWORD *)(v3 + 24);
        if ( v23 )
        {
          return (unsigned int)CopyObjBuffer(*(void **)(v3 + 32), (unsigned int)(v23 - 1), v11);
        }
        v12 = -1073741811;
        break;
      case 3:
        return (unsigned int)CopyObjBuffer(*(void **)(v3 + 32), *(unsigned int *)(v3 + 24), v11);
      case 5:
        v12 = PushFrame(a1, 1430668097, 0x30u, (__int64)AccFieldUnit, &v25);
        if ( !v12 )
        {
          v18 = v25;
          *(_QWORD *)(v25 + 32) = v3;
          *(_QWORD *)(v18 + 40) = v11;
        }
        return v12;
      case 0xE:
        return (unsigned int)WriteField((__int64)a1, v3, *(_QWORD *)(v3 + 32) + 12LL, v11);
      case 0x10:
        if ( (gDebugger & 0x20000) != 0 )
        {
          DumpObject(v11, v8, 0);
        }
        return v12;
      default:
        LogError(-1072431095);
        AcpiDiagTraceAmlError((__int64)a1, -1072431095);
        v24 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v3 + 2));
        PrintDebugMessage(0xD7u, v24, 0LL, 0LL, 0LL);
        return (unsigned int)-1072431095;
    }
  }
  else
  {
    return (unsigned int)DupObjData(gpheapGlobal, v3, v11);
  }
  return v12;
}
