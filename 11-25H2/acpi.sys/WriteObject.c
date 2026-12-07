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
 *     AcpiDiagTraceAmlError
 *     CopyObjBuffer
 *     DumpObject
 *     DupObjData
 *     GetObjectTypeName
 *     IsCompatableDSDTRevision
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     PushFrame
 *     RawFieldAccess
 *     SupportsOnlyRawAccess
 */

__int64 __fastcall WriteObject(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v8; // edi
  __int64 v10; // r15
  unsigned int v11; // r14d
  int v12; // ecx
  int v13; // ebp
  __int64 v14; // r12
  __int64 v15; // rax
  _QWORD *v16; // rbx
  int v17; // ecx
  _QWORD *v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rdx
  unsigned int v25; // ecx
  const void *ObjectTypeName; // rax
  const void *v27; // rax
  __int64 v28; // [rsp+68h] [rbp+10h] BYREF

  v28 = 0LL;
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
  if ( *(_WORD *)(a2 + 2) )
  {
    switch ( *(_WORD *)(a2 + 2) )
    {
      case 1:
        v16 = (_QWORD *)(a2 + 16);
        if ( !IsCompatableDSDTRevision() )
        {
          return (unsigned int)CopyObjBuffer(v16, 4uLL, a3);
        }
        v17 = *(unsigned __int16 *)(a3 + 2);
        v8 = 0;
        if ( v17 == 1 )
        {
          v18 = (_QWORD *)(a3 + 16);
          v19 = 8;
        }
        else
        {
          v22 = v17 - 2;
          if ( v22 )
          {
            if ( v22 != 1 )
            {
              v8 = -1072431095;
              LogError(-1072431095);
              AcpiDiagTraceAmlError(0LL, -1072431095);
              ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a3 + 2));
              PrintDebugMessage(0x1Eu, ObjectTypeName, 0LL, 0LL, 0LL);
              return v8;
            }
            v18 = *(_QWORD **)(a3 + 32);
            v19 = *(_DWORD *)(a3 + 24);
          }
          else
          {
            v18 = *(_QWORD **)(a3 + 32);
            v19 = *(_DWORD *)(a3 + 24) - 1;
          }
        }
        if ( v16 != v18 )
        {
          *v16 = 0LL;
          if ( v19 >= 8 )
          {
            v19 = 8;
          }
          memmove(v16, v18, v19);
        }
        return v8;
      case 2:
        v23 = *(_DWORD *)(a2 + 24);
        if ( v23 )
        {
          return (unsigned int)CopyObjBuffer(*(void **)(a2 + 32), (unsigned int)(v23 - 1), a3);
        }
        return (unsigned int)-1073741811;
      case 3:
        return (unsigned int)CopyObjBuffer(*(void **)(a2 + 32), *(unsigned int *)(a2 + 24), a3);
      case 5:
        v8 = PushFrame(a1, 1430668097, 0x30u, (__int64)AccFieldUnit, &v28);
        if ( !v8 )
        {
          v20 = v28;
          *(_QWORD *)(v28 + 32) = a2;
          *(_QWORD *)(v20 + 40) = a3;
        }
        return v8;
      case 0xE:
        v10 = *(_QWORD *)(a2 + 32) + 12LL;
        v11 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 32) + 20LL) + 7) >> 3;
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) & 0xFu) > 4 )
        {
          if ( v6 == 5 )
          {
            return (unsigned int)RawFieldAccess((__int64)a1, 1u, a2, a3);
          }
          v8 = -1072431087;
          LogError(-1072431087);
          AcpiDiagTraceAmlError((__int64)a1, -1072431087);
          v24 = *(unsigned int *)(v10 + 12);
          v25 = 213;
        }
        else
        {
          v12 = *(unsigned __int16 *)(a3 + 2);
          v28 = 0LL;
          if ( v12 == 1 )
          {
            v13 = 8;
            v14 = a3 + 16;
            if ( v11 < 8 )
            {
              v13 = v11;
            }
            goto LABEL_14;
          }
          v21 = v12 - 2;
          if ( !v21 )
          {
            v14 = *(_QWORD *)(a3 + 32);
            v13 = *(_DWORD *)(a3 + 24) - 1;
LABEL_14:
            if ( SupportsOnlyRawAccess(a2) )
            {
              return (unsigned int)RawFieldAccess((__int64)a1, 1u, a2, a3);
            }
            else
            {
              v8 = PushFrame(a1, 1279677015, 0x40u, (__int64)WriteFieldLoop, &v28);
              if ( !v8 )
              {
                v15 = v28;
                *(_QWORD *)(v28 + 32) = a2;
                *(_QWORD *)(v15 + 40) = v10;
                *(_QWORD *)(v15 + 48) = v14;
                *(_DWORD *)(v15 + 56) = v13;
                *(_DWORD *)(v15 + 60) = v11;
              }
            }
            return v8;
          }
          if ( v21 == 1 )
          {
            v13 = *(_DWORD *)(a3 + 24);
            v14 = *(_QWORD *)(a3 + 32);
            goto LABEL_14;
          }
          v8 = -1072431095;
          LogError(-1072431095);
          AcpiDiagTraceAmlError((__int64)a1, -1072431095);
          v24 = GetObjectTypeName(*(unsigned __int16 *)(a3 + 2));
          v25 = 214;
        }
        PrintDebugMessage(v25, (const void *)v24, 0LL, 0LL, 0LL);
        return v8;
      case 0x10:
        if ( (gDebugger & 0x20000) != 0 )
        {
          DumpObject(a3, 128LL, 0);
        }
        return 0;
      default:
        v8 = -1072431095;
        LogError(-1072431095);
        AcpiDiagTraceAmlError((__int64)a1, -1072431095);
        v27 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 2));
        PrintDebugMessage(0xD7u, v27, 0LL, 0LL, 0LL);
        return v8;
    }
  }
  return (unsigned int)DupObjData(gpheapGlobal, a2, a3);
}
