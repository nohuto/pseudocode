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
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     LogError
 *     PrintDebugMessage
 *     RtlStringCbPrintfA
 */

__int64 __fastcall ValidateTarget(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v4; // eax
  int v9; // ecx
  __int64 v10; // r8
  unsigned int v11; // edi
  int v12; // ecx
  int v14; // edx
  const void *ObjectTypeName; // rax
  const void *v16; // rbx
  const void *v17; // rsi
  char pszDest[256]; // [rsp+40h] [rbp-138h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 2);
  if ( (_WORD)v4 == 128 )
  {
    v10 = *(_QWORD *)(a2 + 16) + 64LL;
  }
  else if ( (_WORD)v4 == 129 )
  {
    v10 = *(_QWORD *)(a2 + 16);
  }
  else
  {
    if ( v4 > 0x10 || (v9 = 81921, !_bittest(&v9, v4)) )
    {
      LogError(-1072431094);
      AcpiDiagTraceAmlError(a1, -1072431094);
      ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 2));
      PrintDebugMessage(0xD0u, ObjectTypeName, 0LL, 0LL, 0LL);
      return (unsigned int)-1072431094;
    }
    v10 = a2;
  }
  *(_QWORD *)a4 = v10;
  v11 = 0;
  v12 = *(unsigned __int16 *)(v10 + 2);
  if ( *(_WORD *)(a2 + 2) == 128 )
  {
    v14 = *(unsigned __int16 *)(v10 + 2);
    if ( v12 != a3 && (v12 != 14 || a3 != 1) )
    {
      switch ( *(_WORD *)(v10 + 2) )
      {
        case 1:
        case 2:
        case 3:
        case 4:
          v14 = 133;
          goto LABEL_27;
        case 5:
        case 0xE:
          v14 = 134;
LABEL_27:
          if ( v14 == a3 )
          {
            return v11;
          }
          goto LABEL_16;
        default:
LABEL_16:
          if ( a3 == 135 && (unsigned int)(v14 - 133) <= 1 )
          {
            return v11;
          }
          if ( v14 )
          {
            if ( !a3 )
            {
              return v11;
            }
          }
          else if ( a3 != 134 )
          {
            return v11;
          }
          LogError(-1072431094);
          AcpiDiagTraceAmlError(a1, -1072431094);
          v16 = (const void *)GetObjectTypeName(a3);
          v17 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)a4 + 2LL));
          if ( !(_BYTE)KdDebuggerEnabled )
          {
            RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 207, v17, v16, 0LL, 0LL);
            DbgPrintEx(0x19u, 0, "%s\n", pszDest);
            return (unsigned int)-1072431094;
          }
          DbgPrintEx(0x19u, 0, off_14008AA58, v17, v16, 0LL, 0LL);
          if ( (gDebugger & 0x40000) == 0 )
          {
            return (unsigned int)-1072431094;
          }
          RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 207, v17, v16, 0LL, 0LL);
          DbgCommandString("ACPI", pszDest);
          v11 = -1072431094;
          break;
      }
    }
  }
  else if ( (_WORD)v12 == 133 )
  {
LABEL_10:
    FreeDataBuffs(v10, 1uLL);
  }
  else
  {
    switch ( *(_WORD *)(v10 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
        goto LABEL_10;
      case 5:
      case 0xE:
        return v11;
      default:
        if ( !(_WORD)v12 )
        {
          goto LABEL_10;
        }
        break;
    }
  }
  return v11;
}
