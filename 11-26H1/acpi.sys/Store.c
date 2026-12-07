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
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     WriteField
 */

__int64 __fastcall Store(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int v5; // eax
  int v6; // ecx
  __int64 v7; // rbx
  __int16 v8; // cx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int16 v12; // ax
  unsigned int v14; // r11d
  _QWORD *v16; // rbx
  int v17; // eax
  _QWORD *v18; // rdx
  unsigned int v19; // eax
  unsigned int v20; // esi
  _QWORD *v21; // rax
  int v22; // ecx
  const void *v23; // rsi
  unsigned int v24; // edi
  const void *v25; // rax
  const void *v26; // r11
  int v27; // edx
  __int64 ObjectTypeName; // rax
  const void *v29; // rax
  const void *v30; // rax

  v2 = *(_QWORD *)(a2 + 80);
  v3 = a2;
  v5 = *(unsigned __int16 *)(v2 + 42);
  if ( (_WORD)v5 == 128 )
  {
    v7 = *(_QWORD *)(v2 + 56) + 64LL;
    a2 = *(unsigned __int16 *)(v7 + 2);
    if ( (_WORD)a2 == 135 )
    {
      goto LABEL_10;
    }
    switch ( *(_WORD *)(v7 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 0xE:
        goto LABEL_10;
      default:
        if ( (unsigned __int16)(a2 - 1) > 0x83u && (unsigned __int16)a2 < 0x87u )
        {
          goto LABEL_10;
        }
        LogError(-1072431094);
        AcpiDiagTraceAmlError(a1, -1072431094);
        v24 = 207;
        ObjectTypeName = GetObjectTypeName(135);
        v22 = *(unsigned __int16 *)(v7 + 2);
        v23 = (const void *)ObjectTypeName;
        break;
    }
    goto LABEL_36;
  }
  if ( (_WORD)v5 != 129 )
  {
    if ( v5 <= 0x10 )
    {
      v6 = 81921;
      if ( _bittest(&v6, v5) )
      {
        v7 = v2 + 40;
        goto LABEL_6;
      }
    }
    LogError(-1072431094);
    AcpiDiagTraceAmlError(a1, -1072431094);
    v22 = *(unsigned __int16 *)(v2 + 42);
    v23 = 0LL;
    v24 = 208;
LABEL_36:
    v25 = (const void *)GetObjectTypeName(v22);
    PrintDebugMessage(v24, v25, v23, 0LL, v26);
    return 3222536202LL;
  }
  v7 = *(_QWORD *)(v2 + 56);
LABEL_6:
  v8 = *(_WORD *)(v7 + 2);
  if ( v8 == 133 )
  {
LABEL_9:
    FreeDataBuffs(v7, 1uLL);
  }
  else
  {
    switch ( *(_WORD *)(v7 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
        goto LABEL_9;
      case 5:
      case 0xE:
        break;
      default:
        if ( !v8 )
        {
          goto LABEL_9;
        }
        break;
    }
  }
LABEL_10:
  v9 = *(_QWORD *)(v3 + 80);
  v10 = *(_QWORD *)(v3 + 88);
  if ( v10 != v9 )
  {
    *(_OWORD *)v10 = *(_OWORD *)v9;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)(v9 + 16);
    *(_QWORD *)(v10 + 32) = *(_QWORD *)(v9 + 32);
    *(_OWORD *)v9 = 0LL;
    *(_OWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
  }
  v11 = *(_QWORD *)(v3 + 88);
  while ( 1 )
  {
    while ( 1 )
    {
      v12 = *(_WORD *)(v7 + 2);
      if ( v12 != 128 )
      {
        break;
      }
      v7 = *(_QWORD *)(v7 + 16) + 64LL;
    }
    if ( v12 != 129 )
    {
      break;
    }
    v7 = *(_QWORD *)(v7 + 16);
  }
  if ( !v12 )
  {
    return (unsigned int)DupObjData(gpheapGlobal, v7, v11);
  }
  switch ( *(_WORD *)(v7 + 2) )
  {
    case 1:
      v16 = (_QWORD *)(v7 + 16);
      if ( IsCompatableDSDTRevision() )
      {
        v17 = *(unsigned __int16 *)(v11 + 2);
        switch ( v17 )
        {
          case 1:
            v18 = (_QWORD *)(v11 + 16);
            v19 = 8;
            break;
          case 2:
            v18 = *(_QWORD **)(v11 + 32);
            v19 = *(_DWORD *)(v11 + 24) - 1;
            break;
          case 3:
            v18 = *(_QWORD **)(v11 + 32);
            v19 = *(_DWORD *)(v11 + 24);
            break;
          default:
            v20 = -1072431095;
            LogError(-1072431095);
            AcpiDiagTraceAmlError(0LL, -1072431095);
            v29 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v11 + 2));
            PrintDebugMessage(0x1Eu, v29, 0LL, 0LL, 0LL);
            return v20;
        }
        v20 = 0;
        if ( v16 != v18 )
        {
          *v16 = 0LL;
          if ( v19 >= 8 )
          {
            v19 = 8;
          }
          memmove(v16, v18, v19);
        }
        return v20;
      }
      return (unsigned int)CopyObjBuffer(v16, 4uLL, v11);
    case 2:
      v27 = *(_DWORD *)(v7 + 24);
      if ( v27 )
      {
        return (unsigned int)CopyObjBuffer(*(void **)(v7 + 32), (unsigned int)(v27 - 1), v11);
      }
      return (unsigned int)-1073741811;
    case 3:
      return (unsigned int)CopyObjBuffer(*(void **)(v7 + 32), *(unsigned int *)(v7 + 24), v11);
    case 5:
      v21 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x30uLL);
      if ( v21 )
      {
        v14 = 0;
        v21[1] = *(_QWORD *)(a1 + 416);
        *(_QWORD *)(a1 + 416) = v21;
        v21[3] = AccFieldUnit;
        *(_DWORD *)v21 = 1430668097;
        v21[4] = v7;
        v21[5] = v11;
      }
      else
      {
        LogError(-1072431102);
        AcpiDiagTraceAmlError(a1, -1072431102);
        PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)-1072431102;
      }
      return v14;
    case 0xE:
      return (unsigned int)WriteField(a1, v7, *(_QWORD *)(v7 + 32) + 12LL, v11);
    case 0x10:
      if ( (gDebugger & 0x20000) != 0 )
      {
        DumpObject(v11, a2, 0);
      }
      return 0;
    default:
      LogError(-1072431095);
      AcpiDiagTraceAmlError(a1, -1072431095);
      v30 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v7 + 2));
      PrintDebugMessage(0xD7u, v30, 0LL, 0LL, 0LL);
      return (unsigned int)-1072431095;
  }
}
