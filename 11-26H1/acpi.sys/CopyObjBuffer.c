/*
 * XREFs of CopyObjBuffer
 * Callers:
 *     ExprOp2_64
 *     Store
 *     WriteObject
 * Callees:
 *     AcpiDiagTraceAmlError
 *     GetObjectTypeName
 *     LogError
 *     memmove
 *     memset
 *     PrintDebugMessage
 */

__int64 __fastcall CopyObjBuffer(void *a1, size_t Size, __int64 a3)
{
  unsigned int v4; // r14d
  const void *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // esi
  const void *ObjectTypeName; // rax

  v4 = Size;
  switch ( *(_WORD *)(a3 + 2) )
  {
    case 1:
      v6 = (const void *)(a3 + 16);
      v7 = 8;
      break;
    case 2:
      v6 = *(const void **)(a3 + 32);
      v7 = *(_DWORD *)(a3 + 24) - 1;
      break;
    case 3:
      v6 = *(const void **)(a3 + 32);
      v7 = *(_DWORD *)(a3 + 24);
      break;
    default:
      v8 = -1072431095;
      LogError(-1072431095);
      AcpiDiagTraceAmlError(0LL, -1072431095);
      ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a3 + 2));
      PrintDebugMessage(0x1Eu, ObjectTypeName, 0LL, 0LL, 0LL);
      return v8;
  }
  v8 = 0;
  if ( a1 != v6 )
  {
    memset(a1, 0, (unsigned int)Size);
    if ( v4 <= v7 )
    {
      v7 = v4;
    }
    memmove(a1, v6, v7);
  }
  return v8;
}
