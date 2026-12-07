/*
 * XREFs of WriteObject
 * Callers:
 *     Concat
 *     ConcatenateResTemplate
 *     CondRefOf
 *     CopyObject
 *     ExprOp1_32
 *     ExprOp1_64
 *     ExprOp2_32
 *     Index
 *     MidString
 *     ProcessDivide
 *     ProcessIncDec
 *     ToBuffer
 *     ToDecStr
 *     ToHexStr
 *     ToInteger
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     CopyObjBuffer
 *     DumpObject
 *     DupObjData
 *     GetObjectTypeName
 *     HeapAlloc
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     RawFieldAccess
 *     SupportsOnlyRawAccess
 */

__int64 __fastcall WriteObject(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v8; // edi
  __int64 v10; // r15
  int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // ebp
  __int64 v14; // r14
  _QWORD *v15; // rax
  unsigned int v16; // r14d
  int v17; // eax
  const void *v18; // rdx
  unsigned int v19; // ebp
  _DWORD *v20; // rcx
  unsigned int v21; // r14d
  _QWORD *v22; // rax
  int v23; // eax
  const void *v24; // rdx
  unsigned int v25; // eax
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // ecx
  int v29; // edx
  const void *ObjectTypeName; // rax
  const void *v31; // rax
  unsigned int v32; // [rsp+68h] [rbp+10h] BYREF

  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *(unsigned __int16 *)(a2 + 2);
      if ( (_WORD)v6 != 128 )
      {
        break;
      }
      a2 = *(_QWORD *)(a2 + 16) + 64LL;
    }
    if ( (_WORD)v6 != 129 )
    {
      break;
    }
    a2 = *(_QWORD *)(a2 + 16);
  }
  if ( (_WORD)v6 )
  {
    switch ( *(_WORD *)(a2 + 2) )
    {
      case 1:
        v8 = 0;
        v32 = 0;
        if ( !ghGetAcpiTableVersion || (ghGetAcpiTableVersion(1413763908LL, &v32), v32 < 2) )
        {
          v17 = *(unsigned __int16 *)(a3 + 2);
          switch ( v17 )
          {
            case 1:
              v18 = (const void *)(a3 + 16);
              v19 = 8;
              goto LABEL_22;
            case 2:
              v18 = *(const void **)(a3 + 32);
              v19 = *(_DWORD *)(a3 + 24) - 1;
LABEL_22:
              v20 = (_DWORD *)(a2 + 16);
              v21 = 0;
              if ( (const void *)(a2 + 16) != v18 )
              {
                *v20 = 0;
                if ( v19 >= 4 )
                {
                  v19 = 4;
                }
                memmove(v20, v18, v19);
              }
              return v21;
            case 3:
              v18 = *(const void **)(a3 + 32);
              v19 = *(_DWORD *)(a3 + 24);
              goto LABEL_22;
          }
          goto LABEL_61;
        }
        v23 = *(unsigned __int16 *)(a3 + 2);
        switch ( v23 )
        {
          case 1:
            v24 = (const void *)(a3 + 16);
            v25 = 8;
            break;
          case 2:
            v24 = *(const void **)(a3 + 32);
            v25 = *(_DWORD *)(a3 + 24) - 1;
            break;
          case 3:
            v24 = *(const void **)(a3 + 32);
            v25 = *(_DWORD *)(a3 + 24);
            break;
          default:
LABEL_61:
            v21 = -1072431095;
            LogError(-1072431095);
            AcpiDiagTraceAmlError(0LL, -1072431095);
            ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a3 + 2));
            PrintDebugMessage(0x1Eu, ObjectTypeName, 0LL, 0LL, 0LL);
            return v21;
        }
        v26 = (_QWORD *)(a2 + 16);
        v21 = 0;
        if ( (const void *)(a2 + 16) != v24 )
        {
          *v26 = 0LL;
          if ( v25 >= 8 )
          {
            v25 = 8;
          }
          memmove(v26, v24, v25);
          return v8;
        }
        return v21;
      case 2:
        v29 = *(_DWORD *)(a2 + 24);
        if ( v29 )
        {
          return (unsigned int)CopyObjBuffer(*(void **)(a2 + 32), (unsigned int)(v29 - 1), a3);
        }
        return (unsigned int)-1073741811;
      case 3:
        return (unsigned int)CopyObjBuffer(*(void **)(a2 + 32), *(unsigned int *)(a2 + 24), a3);
      case 5:
        v22 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x30uLL);
        if ( v22 )
        {
          v8 = 0;
          v22[1] = *(_QWORD *)(a1 + 416);
          *(_QWORD *)(a1 + 416) = v22;
          v22[3] = AccFieldUnit;
          *(_DWORD *)v22 = 1430668097;
          v22[4] = a2;
          v22[5] = a3;
        }
        else
        {
          LogError(-1072431102);
          AcpiDiagTraceAmlError(a1, -1072431102);
          PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
          return (unsigned int)-1072431102;
        }
        return v8;
      case 0xE:
        v10 = *(_QWORD *)(a2 + 32);
        if ( (*(_DWORD *)(v10 + 24) & 0xFu) > 4 )
        {
          if ( v6 != 5 )
          {
            v16 = -1072431087;
            LogError(-1072431087);
            AcpiDiagTraceAmlError(a1, -1072431087);
            v27 = *(unsigned int *)(v10 + 24);
            v28 = 213;
            goto LABEL_44;
          }
        }
        else
        {
          v11 = *(unsigned __int16 *)(a3 + 2);
          v12 = (unsigned int)(*(_DWORD *)(v10 + 20) + 7) >> 3;
          switch ( v11 )
          {
            case 1:
              v13 = 8;
              v14 = a3 + 16;
              if ( v12 < 8 )
              {
                v13 = (unsigned int)(*(_DWORD *)(v10 + 20) + 7) >> 3;
              }
              break;
            case 2:
              v14 = *(_QWORD *)(a3 + 32);
              v13 = *(_DWORD *)(a3 + 24) - 1;
              break;
            case 3:
              v13 = *(_DWORD *)(a3 + 24);
              v14 = *(_QWORD *)(a3 + 32);
              break;
            default:
              v16 = -1072431095;
              LogError(-1072431095);
              AcpiDiagTraceAmlError(a1, -1072431095);
              v27 = GetObjectTypeName(*(unsigned __int16 *)(a3 + 2));
              v28 = 214;
              goto LABEL_44;
          }
          if ( !SupportsOnlyRawAccess(a2) )
          {
            v15 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x40uLL);
            if ( v15 )
            {
              v15[1] = *(_QWORD *)(a1 + 416);
              *(_QWORD *)(a1 + 416) = v15;
              v15[3] = WriteFieldLoop;
              *(_DWORD *)v15 = 1279677015;
              v15[4] = a2;
              v15[5] = v10 + 12;
              v15[6] = v14;
              *((_DWORD *)v15 + 14) = v13;
              *((_DWORD *)v15 + 15) = v12;
              return 0;
            }
            v16 = -1072431102;
            LogError(-1072431102);
            AcpiDiagTraceAmlError(a1, -1072431102);
            v27 = 0LL;
            v28 = 153;
LABEL_44:
            PrintDebugMessage(v28, (const void *)v27, 0LL, 0LL, 0LL);
            return v16;
          }
        }
        return (unsigned int)RawFieldAccess(a1, 1u, a2, a3);
      case 0x10:
        if ( (gDebugger & 0x20000) != 0 )
        {
          DumpObject(a3, 129LL, 0);
        }
        return 0;
      default:
        LogError(-1072431095);
        AcpiDiagTraceAmlError(a1, -1072431095);
        v31 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 2));
        PrintDebugMessage(0xD7u, v31, 0LL, 0LL, 0LL);
        return (unsigned int)-1072431095;
    }
  }
  return (unsigned int)DupObjData(gpheapGlobal, a2, a3);
}
