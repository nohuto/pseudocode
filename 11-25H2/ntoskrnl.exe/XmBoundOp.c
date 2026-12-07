/*
 * XREFs of XmBoundOp
 * Callers:
 *     <none>
 * Callees:
 *     longjmp
 *     XmGetOffsetAddress
 *     XmSetSourceValue
 */

__int64 __fastcall XmBoundOp(__int64 a1)
{
  unsigned int v1; // edi
  int *OffsetAddress; // rax
  int v4; // ebx
  __int64 v5; // rcx
  int *v6; // rax
  int v7; // ecx
  unsigned int *v8; // r8
  __int64 result; // rax
  int v10; // r8d

  v1 = *(_DWORD *)(a1 + 108);
  OffsetAddress = XmGetOffsetAddress(a1, v1);
  XmSetSourceValue(a1, (unsigned __int16 *)OffsetAddress);
  v4 = *(_DWORD *)(a1 + 108);
  v6 = XmGetOffsetAddress(v5, v1 + *(_DWORD *)(a1 + 120) + 1);
  XmSetSourceValue(a1, (unsigned __int16 *)v6);
  v7 = *(_DWORD *)(a1 + 108);
  v8 = *(unsigned int **)(a1 + 88);
  if ( *(_DWORD *)(a1 + 120) == 3 )
  {
    result = *v8;
    if ( (int)result >= v4 && (int)result <= v7 + 4 )
    {
      return result;
    }
LABEL_7:
    longjmp((_JBTYPE *)(a1 + 160), 13);
  }
  v10 = *(__int16 *)v8;
  if ( (__int16)v10 < (__int16)v4 )
  {
    goto LABEL_7;
  }
  result = (unsigned int)(__int16)v7;
  if ( v10 > (int)result + (__int16)(*(_WORD *)(a1 + 120) + 1) )
  {
    goto LABEL_7;
  }
  return result;
}
