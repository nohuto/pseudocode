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
  __int64 v5; // rsi
  unsigned int v6; // eax
  int v7; // ecx
  __int64 v8; // rsi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  _DWORD *v14; // r14
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  const void *v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 ObjectTypeName; // rax
  int v21; // ecx
  unsigned __int64 v22; // r11

  v4 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 1, (__int64)"CI");
  if ( !v4 )
  {
    v5 = *(_QWORD *)(a2 + 80);
    v6 = *(unsigned __int16 *)(v5 + 82);
    if ( (_WORD)v6 == 128 )
    {
      v8 = *(_QWORD *)(v5 + 96) + 64LL;
      v21 = *(unsigned __int16 *)(v8 + 2);
      if ( (_WORD)v21 == 133 || v21 == 1 || v21 == 2 || v21 == 3 || v21 == 4 || v21 != 5 && v21 != 14 && !(_WORD)v21 )
      {
        goto LABEL_16;
      }
      v4 = -1072431094;
      LogError(-1072431094);
      AcpiDiagTraceAmlError(a1, -1072431094);
      GetObjectTypeName(133);
      ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v8 + 2));
      v16 = v22;
      v18 = 207;
    }
    else
    {
      if ( (_WORD)v6 == 129 )
      {
        v8 = *(_QWORD *)(v5 + 96);
        goto LABEL_7;
      }
      if ( v6 <= 0x10 )
      {
        v7 = 81921;
        if ( _bittest(&v7, v6) )
        {
          v8 = v5 + 80;
LABEL_7:
          v9 = *(unsigned __int16 *)(v8 + 2);
          if ( (_WORD)v9 == 133 || v9 == 1 || v9 == 2 || v9 == 3 || v9 == 4 || v9 != 5 && v9 != 14 && !(_WORD)v9 )
          {
            FreeDataBuffs(v8, 1uLL);
          }
LABEL_16:
          v10 = *(_QWORD *)(a2 + 80);
          v4 = 0;
          if ( *(_WORD *)(v10 + 2) == 3 )
          {
            if ( *(_DWORD *)(v10 + 56) < *(_DWORD *)(v10 + 24) )
            {
              *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 14;
              *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = 48;
              v11 = *(_QWORD *)(a2 + 88);
              *(_QWORD *)(v11 + 32) = HeapAlloc(*(HANDLE *)(a1 + 320), 0x44464248u, *(unsigned int *)(v11 + 24));
              v12 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
              if ( v12 )
              {
                *(_DWORD *)(v12 + 16) = 0;
                *(_DWORD *)(v12 + 20) = 8;
                *(_QWORD *)v12 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 32LL);
                *(_DWORD *)(v12 + 8) = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 24LL);
                *(_DWORD *)(v12 + 12) = *(_DWORD *)(*(_QWORD *)(a2 + 80) + 56LL);
                return (unsigned int)WriteObject(a1, v8, *(_QWORD *)(a2 + 88));
              }
              v4 = -1073741670;
              LogError(-1073741670);
              AcpiDiagTraceAmlError(a1, -1073741670);
              v16 = 0LL;
              v17 = 0LL;
              v18 = 60;
LABEL_26:
              PrintDebugMessage(v18, v17, (const void *)v16, 0LL, 0LL);
              return v4;
            }
            v4 = -1072431100;
            LogError(-1072431100);
            AcpiDiagTraceAmlError(a1, -1072431100);
            v19 = *(_QWORD *)(a2 + 80);
            v16 = *(unsigned int *)(v19 + 24);
          }
          else
          {
            if ( *(_WORD *)(v10 + 2) != 4 )
            {
              return v4;
            }
            v14 = *(_DWORD **)(v10 + 32);
            if ( *(_DWORD *)(v10 + 56) < *v14 )
            {
              *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 129;
              v15 = *(unsigned int *)(*(_QWORD *)(a2 + 80) + 56LL);
              *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = &v14[8 * v15 + 2 + 2 * v15];
              return (unsigned int)WriteObject(a1, v8, *(_QWORD *)(a2 + 88));
            }
            v4 = -1072431100;
            LogError(-1072431100);
            AcpiDiagTraceAmlError(a1, -1072431100);
            v16 = (unsigned int)*v14;
            v19 = *(_QWORD *)(a2 + 80);
          }
          v17 = *(const void **)(v19 + 56);
          v18 = 61;
          goto LABEL_26;
        }
      }
      v4 = -1072431094;
      LogError(-1072431094);
      AcpiDiagTraceAmlError(a1, -1072431094);
      ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v5 + 82));
      v16 = 0LL;
      v18 = 208;
    }
    v17 = (const void *)ObjectTypeName;
    goto LABEL_26;
  }
  return v4;
}
