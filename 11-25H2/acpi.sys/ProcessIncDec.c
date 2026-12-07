/*
 * XREFs of ProcessIncDec
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     HeapFree
 *     LogError
 *     PrintDebugMessage
 *     WriteObject
 */

__int64 __fastcall ProcessIncDec(_QWORD *a1, __int64 a2, void *a3)
{
  unsigned int v3; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  const void *ObjectTypeName; // rax
  const void *v12; // r10

  v3 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xF) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0xF) != 1 )
    {
      return v3;
    }
    goto LABEL_8;
  }
  v6 = *(_QWORD *)(a2 + 48);
  ++*(_DWORD *)(a2 + 16);
  if ( *(_WORD *)(v6 + 2) != 1 )
  {
    FreeDataBuffs(v6, 1LL, a3);
    v3 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError((__int64)a1, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)(a2 + 48) + 2LL));
    PrintDebugMessage(0x93u, v12, ObjectTypeName, 0LL, 0LL);
LABEL_8:
    v9 = (_QWORD *)a1[52];
    a1[52] = v9[1];
    HeapFree(v9, a2, a3);
    return v3;
  }
  v7 = *(_QWORD *)(v6 + 16);
  if ( *(_QWORD *)(a2 + 32) == 117LL )
  {
    v8 = v7 + 1;
  }
  else
  {
    v8 = v7 - 1;
  }
  *(_QWORD *)(v6 + 16) = v8;
  v3 = WriteObject(a1, *(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
  if ( v3 != 32772 && a2 == a1[52] )
  {
    goto LABEL_8;
  }
  return v3;
}
