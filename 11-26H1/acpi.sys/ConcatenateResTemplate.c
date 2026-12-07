/*
 * XREFs of ConcatenateResTemplate
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CheckAndPromoteAliasedObjects
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall ConcatenateResTemplate(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebp
  SIZE_T v9; // r8
  __int64 v10; // rbx
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  char v15; // al
  int v16; // r9d
  char v17; // al
  _BYTE *v18; // rcx
  __int64 v19; // rdx
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0LL;
  v4 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, (__int64)"BB");
  if ( !v4 )
  {
    v5 = *(_QWORD *)(a2 + 80);
    if ( *(_DWORD *)(v5 + 24) <= 1u || *(_DWORD *)(v5 + 64) <= 1u )
    {
      v4 = -1072431098;
      LogError(-1072431098);
      AcpiDiagTraceAmlError(a1, -1072431098);
      v11 = 28;
      goto LABEL_18;
    }
    v4 = ValidateTarget(a1, v5 + 80, 135, (__int64)&v21);
    if ( !v4 )
    {
      v7 = *(_QWORD *)(a2 + 80);
      if ( *(_WORD *)(v7 + 82) != 128 )
      {
        CheckAndPromoteAliasedObjects(v7, v6, v21);
      }
      *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 3;
      v8 = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 24LL) + *(_DWORD *)(*(_QWORD *)(a2 + 80) + 64LL);
      v9 = (unsigned int)(v8 - 2);
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v9;
      v10 = *(_QWORD *)(a2 + 88);
      *(_QWORD *)(v10 + 32) = HeapAlloc(gpheapGlobal, 0x52545348u, v9);
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) )
      {
        v4 = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(a1, -1073741670);
        v11 = 29;
LABEL_18:
        PrintDebugMessage(v11, 0LL, 0LL, 0LL, 0LL);
        return v4;
      }
      v12 = *(_QWORD *)(a2 + 80);
      v13 = 0LL;
      if ( *(_DWORD *)(v12 + 24) != 2 )
      {
        do
        {
          *(_BYTE *)(v13 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = *(_BYTE *)(v13 + *(_QWORD *)(v12 + 32));
          ++v13;
          v12 = *(_QWORD *)(a2 + 80);
        }
        while ( v13 < (unsigned int)(*(_DWORD *)(v12 + 24) - 2) );
      }
      if ( *(_DWORD *)(v12 + 64) != 2 )
      {
        v14 = 0LL;
        do
        {
          v15 = *(_BYTE *)(v14 + *(_QWORD *)(v12 + 72));
          ++v14;
          *(_BYTE *)(v13 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = v15;
          ++v13;
          v12 = *(_QWORD *)(a2 + 80);
        }
        while ( v14 < (unsigned int)(*(_DWORD *)(v12 + 64) - 2) );
      }
      v16 = v8 - 3;
      *(_BYTE *)(v13 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = 121;
      v17 = 0;
      v18 = *(_BYTE **)(*(_QWORD *)(a2 + 88) + 32LL);
      if ( v8 != 3 )
      {
        do
        {
          v17 += *v18++;
          --v16;
        }
        while ( v16 );
      }
      v19 = v21;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + v13 + 1) = -v17;
      return (unsigned int)WriteObject(a1, v19, *(_QWORD *)(a2 + 88));
    }
  }
  return v4;
}
