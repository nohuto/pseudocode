/*
 * XREFs of Index
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     WriteObject
 */

__int64 __fastcall Index(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  void *v5; // r8
  __int64 v6; // rdi
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _DWORD *v13; // r14
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  const void *v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  __int64 ObjectTypeName; // rax
  int v20; // ecx
  unsigned __int64 v21; // r10

  v4 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 1, "CI");
  if ( !v4 )
  {
    v6 = *(_QWORD *)(a2 + 80) + 80LL;
    v7 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 80) + 82LL);
    if ( (_WORD)v7 == 128 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 96LL) + 64LL;
      v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 96LL) + 66LL);
      if ( v20 == 133
        || v20 == 1
        || v20 == 2
        || v20 == 3
        || v20 == 4
        || v20 != 5 && v20 != 14 && !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 96LL) + 66LL) )
      {
        goto LABEL_14;
      }
      v4 = -1072431094;
      LogError(-1072431094);
      AcpiDiagTraceAmlError(a1, -1072431094);
      GetObjectTypeName(133);
      ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v6 + 2));
      v15 = v21;
      v17 = 207;
    }
    else
    {
      if ( (_WORD)v7 == 129 )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 96LL);
        goto LABEL_6;
      }
      if ( v7 <= 0x10 )
      {
        v8 = 81921;
        if ( _bittest(&v8, v7) )
        {
LABEL_6:
          v9 = *(unsigned __int16 *)(v6 + 2);
          if ( v9 == 133 || v9 == 1 || v9 == 2 || v9 == 3 || v9 == 4 || v9 != 5 && v9 != 14 && !*(_WORD *)(v6 + 2) )
          {
            FreeDataBuffs(v6, 1LL, v5);
          }
LABEL_14:
          v10 = *(_QWORD *)(a2 + 80);
          if ( *(_WORD *)(v10 + 2) == 3 )
          {
            if ( *(_DWORD *)(v10 + 56) < *(_DWORD *)(v10 + 24) )
            {
              *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 14;
              *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = 48;
              *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = HeapAlloc(
                                                           *(HANDLE *)(a1 + 320),
                                                           0x44464248u,
                                                           *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
              v11 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
              if ( v11 )
              {
                *(_DWORD *)(v11 + 16) = 0;
                *(_DWORD *)(v11 + 20) = 8;
                *(_QWORD *)v11 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 32LL);
                *(_DWORD *)(v11 + 8) = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 24LL);
                *(_DWORD *)(v11 + 12) = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 56LL);
                return (unsigned int)WriteObject((_QWORD *)a1, v6, *(_QWORD *)(a2 + 88));
              }
              v4 = -1073741670;
              LogError(-1073741670);
              AcpiDiagTraceAmlError(a1, -1073741670);
              v15 = 0LL;
              v16 = 0LL;
              v17 = 60;
LABEL_24:
              PrintDebugMessage(v17, v16, (const void *)v15, 0LL, 0LL);
              return v4;
            }
            v4 = -1072431100;
            LogError(-1072431100);
            AcpiDiagTraceAmlError(a1, -1072431100);
            v18 = *(_QWORD *)(a2 + 80);
            v15 = *(unsigned int *)(v18 + 24);
          }
          else
          {
            if ( *(_WORD *)(v10 + 2) != 4 )
            {
              return v4;
            }
            v13 = *(_DWORD **)(v10 + 32);
            if ( *(_DWORD *)(v10 + 56) < *v13 )
            {
              *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 129;
              v14 = *(unsigned int *)(*(_QWORD *)(a2 + 80) + 56LL);
              *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = &v13[8 * v14 + 2 + 2 * v14];
              return (unsigned int)WriteObject((_QWORD *)a1, v6, *(_QWORD *)(a2 + 88));
            }
            v4 = -1072431100;
            LogError(-1072431100);
            AcpiDiagTraceAmlError(a1, -1072431100);
            v15 = (unsigned int)*v13;
            v18 = *(_QWORD *)(a2 + 80);
          }
          v16 = *(const void **)(v18 + 56);
          v17 = 61;
          goto LABEL_24;
        }
      }
      v4 = -1072431094;
      LogError(-1072431094);
      AcpiDiagTraceAmlError(a1, -1072431094);
      ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v6 + 2));
      v15 = 0LL;
      v17 = 208;
    }
    v16 = (const void *)ObjectTypeName;
    goto LABEL_24;
  }
  return v4;
}
