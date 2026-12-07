/*
 * XREFs of ValidateArgTypes
 * Callers:
 *     Acquire
 *     Buffer
 *     Concat
 *     ConcatenateResTemplate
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

__int64 __fastcall ValidateArgTypes(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  unsigned int v6; // r9d
  int v8; // r14d
  __int64 v10; // rax
  __int64 v11; // rdi
  _BYTE *v13; // rbp
  _WORD *v14; // rsi
  const void *v15; // rax
  const void *v16; // rax
  const void *ObjectTypeName; // rax
  unsigned int v18; // ecx
  const void *v19; // rax
  const void *v20; // rax
  const void *v21; // rax
  const void *v22; // rax
  const void *v23; // rax

  v6 = 0;
  v8 = 0;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a4[v10] );
  v11 = (int)v10;
  if ( (int)v10 <= 0 )
  {
    return 0LL;
  }
  v13 = a4;
  v14 = (_WORD *)(a2 + 2);
  do
  {
    if ( v6 )
    {
      break;
    }
    if ( *v13 == 73 )
    {
      if ( *v14 != 1 && (!a3 || (v6 = ConvertToInteger(a2 + 40LL * v8, a2 + 40LL * v8)) != 0) )
      {
        LogError(-1072431096);
        AcpiDiagTraceAmlError(a1, -1072431096);
        ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v14);
        v18 = 198;
LABEL_31:
        PrintDebugMessage(v18, (const void *)v8, ObjectTypeName, 0LL, 0LL);
        v6 = -1072431096;
      }
    }
    else
    {
      switch ( *v13 )
      {
        case 'A':
          if ( *v14 != 129 )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v21 = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            PrintDebugMessage(0xC3u, (const void *)v8, v21, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'B':
          if ( *v14 != 3 && (!a3 || (v6 = ConvertToBuffer(a2 + 40LL * v8, a2 + 40LL * v8)) != 0) )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            v18 = 193;
            goto LABEL_31;
          }
          break;
        case 'C':
          if ( (unsigned __int16)(*v14 - 3) > 1u && (!a3 || (v6 = ConvertToBuffer(a2 + 40LL * v8, a2 + 40LL * v8)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v15 = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            PrintDebugMessage(0xC2u, (const void *)v8, v15, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'D':
          if ( (unsigned __int16)(*v14 - 1) > 2u
            && (!a3 || (v6 = ConvertToInteger(a2 + 40LL * v8, a2 + 40LL * v8)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v19 = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            PrintDebugMessage(0xC7u, (const void *)v8, v19, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'E':
          if ( (unsigned __int16)(*v14 - 1) > 2u
            && *v14 != 15
            && (!a3 || (v6 = ConvertToInteger(a2 + 40LL * v8, a2 + 40LL * v8)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v20 = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            PrintDebugMessage(0xC8u, (const void *)v8, v20, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'F':
          if ( *v14 != 5 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            v18 = 197;
            goto LABEL_31;
          }
          break;
        case 'H':
          if ( *v14 == 1 )
          {
            if ( !a3 || (v6 = ConvertToDDBHandle(a2 + 40LL * v8, a2 + 40LL * v8, (void *)0x80)) != 0 )
            {
              LogError(-1072431095);
              AcpiDiagTraceAmlError(a1, -1072431095);
              v23 = (const void *)GetObjectTypeName((unsigned __int16)*v14);
              PrintDebugMessage(0xC4u, (const void *)v8, v23, 0LL, 0LL);
              v6 = -1072431095;
            }
          }
          else if ( *v14 != 15 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            v18 = 196;
            goto LABEL_31;
          }
          break;
        case 'O':
          if ( *v14 != 128 )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v16 = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            PrintDebugMessage(0xC9u, (const void *)v8, v16, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'P':
          if ( *v14 != 4 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            v18 = 202;
            goto LABEL_31;
          }
          break;
        case 'R':
          if ( (unsigned __int16)(*v14 - 128) > 1u && *v14 != 14 )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            v18 = 203;
            goto LABEL_31;
          }
          break;
        case 'T':
          if ( (unsigned __int16)(*v14 - 2) > 1u && (!a3 || (v6 = ConvertToBuffer(a2 + 40LL * v8, a2 + 40LL * v8)) != 0) )
          {
            LogError(-1072431095);
            AcpiDiagTraceAmlError(a1, -1072431095);
            v22 = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            PrintDebugMessage(0xCCu, (const void *)v8, v22, 0LL, 0LL);
            v6 = -1072431095;
          }
          break;
        case 'U':
          break;
        case 'Z':
          if ( *v14 != 2 && (!a3 || (v6 = ConvertToString(a2 + 40LL * v8, 0, a2 + 40LL * v8)) != 0) )
          {
            LogError(-1072431096);
            AcpiDiagTraceAmlError(a1, -1072431096);
            ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v14);
            v18 = 205;
            goto LABEL_31;
          }
          break;
        default:
          LogError(-1072431101);
          AcpiDiagTraceAmlError(a1, -1072431101);
          PrintDebugMessage(0xCEu, (const void *)(char)*v13, 0LL, 0LL, 0LL);
          v6 = -1072431101;
          break;
      }
    }
    ++v13;
    ++v8;
    v14 += 20;
  }
  while ( v13 - a4 < v11 );
  return v6;
}
