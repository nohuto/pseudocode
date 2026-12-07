/*
 * XREFs of ValidateArgTypes
 * Callers:
 *     Acquire
 *     Buffer
 *     Concat
 *     ConcatenateResTemplate
 *     CreateDWordField
 *     CreateXField
 *     DerefOf
 *     Divide
 *     ExprOp1_32
 *     ExprOp1_64
 *     ExprOp2_32
 *     ExprOp2_64
 *     Fatal
 *     IfElse
 *     Index
 *     LNot
 *     Load
 *     LoadTable
 *     LogOp2
 *     LogOp2_32
 *     Match_32
 *     Match_64
 *     MidString
 *     Notify
 *     OSInterface
 *     Package
 *     ProcessLoadTable
 *     Release
 *     ResetSignal
 *     SleepStall
 *     ToBuffer
 *     ToDecStr
 *     ToHexStr
 *     ToInteger
 *     ToString
 *     Unload
 *     Wait
 *     While
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConvertToBuffer
 *     ConvertToDDBHandle
 *     ConvertToInteger
 *     ConvertToString
 *     GetObjectTypeName
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall ValidateArgTypes(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  unsigned int v6; // r9d
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v12; // r14
  const void *v13; // rax
  const void *v14; // rax
  __int16 v15; // cx
  const void *ObjectTypeName; // rax
  unsigned int v17; // ecx
  __int64 v18; // r14
  const void *v19; // rax
  __int16 v20; // cx
  const void *v21; // rax
  __int64 v22; // r14
  __int16 v23; // ax
  const void *v24; // rax
  __int64 v25; // r14
  const void *v26; // rax
  const void *v27; // rax

  v6 = 0;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( *(_BYTE *)(a4 + v9) );
  v10 = 0LL;
  if ( (int)v9 <= 0 )
  {
    return 0LL;
  }
  do
  {
    if ( v6 )
    {
      break;
    }
    if ( *(_BYTE *)(a4 + v10) == 73 )
    {
      if ( *(_WORD *)(a2 + 40 * v10 + 2) != 1 && (!a3 || (v6 = ConvertToInteger(a2 + 40 * v10, a2 + 40 * v10)) != 0) )
      {
        LogError(-1072431096);
        AcpiDiagTraceAmlError(a1, -1072431096);
        ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
        v17 = 198;
LABEL_30:
        PrintDebugMessage(v17, (const void *)(unsigned int)v10, ObjectTypeName, 0LL, 0LL);
        v6 = -1072431096;
      }
    }
    else
    {
      switch ( *(_BYTE *)(a4 + v10) )
      {
        case 'A':
          if ( *(_WORD *)(a2 + 40 * v10 + 2) != 129 )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v24 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            PrintDebugMessage(0xC3u, (const void *)(unsigned int)v10, v24, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'B':
          if ( *(_WORD *)(a2 + 40 * v10 + 2) != 3 && (!a3 || (v6 = ConvertToBuffer(a2 + 40 * v10, a2 + 40 * v10)) != 0) )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            v17 = 193;
            goto LABEL_30;
          }
          break;
        case 'C':
          v12 = a2 + 40 * v10;
          if ( (unsigned __int16)(*(_WORD *)(v12 + 2) - 3) > 1u
            && (!a3 || (v6 = ConvertToBuffer(a2 + 40 * v10, a2 + 40 * v10)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v13 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v12 + 2));
            PrintDebugMessage(0xC2u, (const void *)(unsigned int)v10, v13, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'D':
          v18 = a2 + 40 * v10;
          if ( (unsigned __int16)(*(_WORD *)(v18 + 2) - 1) > 2u
            && (!a3 || (v6 = ConvertToInteger(a2 + 40 * v10, a2 + 40 * v10)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v19 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v18 + 2));
            PrintDebugMessage(0xC7u, (const void *)(unsigned int)v10, v19, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'E':
          v20 = *(_WORD *)(a2 + 40 * v10 + 2);
          if ( (unsigned __int16)(v20 - 1) > 2u
            && v20 != 15
            && (!a3 || (v6 = ConvertToInteger(a2 + 40 * v10, a2 + 40 * v10)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v21 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            PrintDebugMessage(0xC8u, (const void *)(unsigned int)v10, v21, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'F':
          if ( *(_WORD *)(a2 + 40 * v10 + 2) != 5 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            v17 = 197;
            goto LABEL_30;
          }
          break;
        case 'H':
          v22 = a2 + 40 * v10;
          v23 = *(_WORD *)(v22 + 2);
          if ( v23 == 1 )
          {
            if ( !a3 || (v6 = ConvertToDDBHandle(a2 + 40 * v10, a2 + 40 * v10)) != 0 )
            {
              LogError(-1072431095);
              AcpiDiagTraceAmlError(a1, -1072431095);
              v27 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v22 + 2));
              PrintDebugMessage(0xC4u, (const void *)(unsigned int)v10, v27, 0LL, 0LL);
              v6 = -1072431095;
            }
          }
          else if ( v23 != 15 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v22 + 2));
            v17 = 196;
            goto LABEL_30;
          }
          break;
        case 'O':
          if ( *(_WORD *)(a2 + 40 * v10 + 2) != 128 )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v14 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            PrintDebugMessage(0xC9u, (const void *)(unsigned int)v10, v14, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'P':
          if ( *(_WORD *)(a2 + 40 * v10 + 2) != 4 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            v17 = 202;
            goto LABEL_30;
          }
          break;
        case 'R':
          v15 = *(_WORD *)(a2 + 40 * v10 + 2);
          if ( (unsigned __int16)(v15 - 128) > 1u && v15 != 14 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            v17 = 203;
            goto LABEL_30;
          }
          break;
        case 'T':
          v25 = a2 + 40 * v10;
          if ( (unsigned __int16)(*(_WORD *)(v25 + 2) - 2) > 1u
            && (!a3 || (v6 = ConvertToBuffer(a2 + 40 * v10, a2 + 40 * v10)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v26 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v25 + 2));
            PrintDebugMessage(0xCCu, (const void *)(unsigned int)v10, v26, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'U':
          break;
        case 'Z':
          if ( *(_WORD *)(a2 + 40 * v10 + 2) != 2
            && (!a3 || (v6 = ConvertToString(a2 + 40 * v10, 0, a2 + 40 * v10)) != 0) )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 40 * v10 + 2));
            v17 = 205;
            goto LABEL_30;
          }
          break;
        default:
          LogError(-1072431101);
          AcpiDiagTraceAmlError(a1, -1072431101);
          PrintDebugMessage(0xCEu, (const void *)*(char *)(a4 + v10), 0LL, 0LL, 0LL);
          v6 = -1072431101;
          break;
      }
    }
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (int)v10 < (int)v9 );
  return v6;
}
