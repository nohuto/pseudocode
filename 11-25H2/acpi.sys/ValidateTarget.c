/*
 * XREFs of ValidateTarget
 * Callers:
 *     Concat
 *     ConcatenateResTemplate
 *     CondRefOf
 *     CopyObject
 *     Divide
 *     ExprOp1_32
 *     ExprOp1_64
 *     ExprOp2_32
 *     Load
 *     MidString
 *     ToBuffer
 *     ToDecStr
 *     ToHexStr
 *     ToInteger
 *     ToString
 * Callees:
 *     AcpiDiagTraceAmlError
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall ValidateTarget(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  unsigned int v4; // eax
  _WORD *v5; // rbx
  __int64 v6; // r10
  unsigned int v7; // edi
  int v9; // esi
  int v11; // ecx
  int v13; // edx
  const void *ObjectTypeName; // rax
  const void *v15; // r8
  unsigned int v16; // ecx
  const void *v17; // r10

  v4 = *(unsigned __int16 *)(a2 + 2);
  v5 = (_WORD *)(a2 + 2);
  v6 = a2;
  v7 = 0;
  v9 = (int)a3;
  if ( (_WORD)v4 == 128 )
  {
    v6 = *(_QWORD *)(a2 + 16) + 64LL;
  }
  else if ( (_WORD)v4 == 129 )
  {
    v6 = *(_QWORD *)(a2 + 16);
  }
  else if ( v4 > 0x10 || (v11 = 81921, !_bittest(&v11, v4)) )
  {
    LogError(-1072431094);
    AcpiDiagTraceAmlError(a1, -1072431094);
    ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v5);
    v15 = 0LL;
    v16 = 208;
    goto LABEL_22;
  }
  *(_QWORD *)a4 = v6;
  if ( *v5 == 128 )
  {
    v13 = *(unsigned __int16 *)(v6 + 2);
    if ( v13 == (_DWORD)a3 || v13 == 14 && (_DWORD)a3 == 1 )
    {
      return v7;
    }
    switch ( *(_WORD *)(v6 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
        v13 = 133;
        goto LABEL_25;
      case 5:
      case 0xE:
        v13 = 134;
LABEL_25:
        if ( v13 == (_DWORD)a3 )
        {
          return v7;
        }
        goto LABEL_15;
      default:
LABEL_15:
        if ( (_DWORD)a3 == 135 && (unsigned int)(v13 - 133) <= 1 )
        {
          return v7;
        }
        if ( v13 )
        {
          if ( !(_DWORD)a3 )
          {
            return v7;
          }
        }
        else if ( (_DWORD)a3 != 134 )
        {
          return v7;
        }
        LogError(-1072431094);
        AcpiDiagTraceAmlError(a1, -1072431094);
        GetObjectTypeName(v9);
        ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)a4 + 2LL));
        v15 = v17;
        v16 = 207;
        break;
    }
LABEL_22:
    PrintDebugMessage(v16, ObjectTypeName, v15, 0LL, 0LL);
    return (unsigned int)-1072431094;
  }
  if ( *(_WORD *)(v6 + 2) == 133 )
  {
LABEL_11:
    FreeDataBuffs(v6, 1LL, a3);
  }
  else
  {
    a3 = (void *)0x140000000LL;
    switch ( *(_WORD *)(v6 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
        goto LABEL_11;
      case 5:
      case 0xE:
        return v7;
      default:
        if ( !*(_WORD *)(v6 + 2) )
        {
          goto LABEL_11;
        }
        break;
    }
  }
  return v7;
}
