/*
 * XREFs of Concat
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CheckAndPromoteAliasedObjects
 *     ConvertToBuffer
 *     ConvertToInteger
 *     ConvertToString
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall Concat(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // r15
  __int64 v9; // rsi
  __int16 v10; // ax
  _OWORD *v11; // rbp
  __int16 v12; // ax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  DWORD v16; // edx
  LPVOID v17; // rax
  __int16 v18; // cx
  bool v19; // zf
  size_t v20; // r8
  const void *v21; // rdx
  void *v22; // rcx
  void *v23; // rcx
  int v25; // eax
  __int64 v26; // r11
  __int64 ObjectTypeName; // rbx
  const void *v28; // rdx
  const void *v29; // r8
  unsigned int v30; // ecx
  bool v31; // al
  _QWORD *v32; // rdx
  _OWORD v33[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v34; // [rsp+50h] [rbp-38h]
  __int64 v35; // [rsp+98h] [rbp+10h] BYREF

  v35 = 0LL;
  v3 = *(_QWORD *)(a2 + 80);
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v5 = ValidateArgTypes(a1, v3, 0, (__int64)"DD");
  if ( v5 )
  {
    return v5;
  }
  v5 = ValidateTarget(a1, *(_QWORD *)(a2 + 80) + 80LL, 135, (__int64)&v35);
  if ( v5 )
  {
    return v5;
  }
  v7 = *(_QWORD *)(a2 + 80);
  v8 = 0;
  if ( *(_WORD *)(v7 + 82) != 128 )
  {
    CheckAndPromoteAliasedObjects(v7, v6, v35);
  }
  v9 = *(_QWORD *)(a2 + 80);
  v10 = *(_WORD *)(v9 + 2);
  v11 = (_OWORD *)(v9 + 40);
  if ( v10 != *(_WORD *)(v9 + 42) )
  {
    switch ( v10 )
    {
      case 1:
        v25 = ConvertToInteger(v9 + 40, (__int64)v33);
        break;
      case 2:
        v25 = ConvertToString(v9 + 40, 0, (__int64)v33);
        break;
      case 3:
        v25 = ConvertToBuffer(v9 + 40, (__int64)v33);
        break;
      default:
LABEL_26:
        v11 = v33;
        v8 = 1;
        goto LABEL_6;
    }
    v5 = v25;
    if ( v25 < 0 )
    {
      goto LABEL_6;
    }
    goto LABEL_26;
  }
LABEL_6:
  v12 = *(_WORD *)(v9 + 2);
  if ( v12 == *((_WORD *)v11 + 1) )
  {
    v13 = *(_QWORD *)(a2 + 88);
    if ( v12 == 1 )
    {
      *(_WORD *)(v13 + 2) = 3;
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = IsCompatableDSDTRevision() ? 16 : 8;
    }
    else
    {
      *(_WORD *)(v13 + 2) = v12;
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = *((_DWORD *)v11 + 6) + *(_DWORD *)(v9 + 24);
      v14 = *(_QWORD *)(a2 + 88);
      if ( *(_WORD *)(v14 + 2) == 2 )
      {
        --*(_DWORD *)(v14 + 24);
      }
    }
    v15 = *(_QWORD *)(a2 + 88);
    v16 = 1381258056;
    if ( *(_WORD *)(v15 + 2) != 2 )
    {
      v16 = 1179992648;
    }
    v17 = HeapAlloc(gpheapGlobal, v16, *(unsigned int *)(v15 + 24));
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v17;
    if ( v17 )
    {
      v18 = *(_WORD *)(v9 + 2);
      if ( v18 == 1 )
      {
        v31 = IsCompatableDSDTRevision();
        v32 = *(_QWORD **)(*(_QWORD *)(a2 + 88) + 32LL);
        if ( v31 )
        {
          *v32 = *(_QWORD *)(v9 + 16);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 8LL) = *((_QWORD *)v11 + 2);
        }
        else
        {
          *(_DWORD *)v32 = *(_DWORD *)(v9 + 16);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 4LL) = *((_DWORD *)v11 + 4);
        }
      }
      else
      {
        v19 = v18 == 2;
        v20 = *(unsigned int *)(v9 + 24);
        v21 = *(const void **)(v9 + 32);
        v22 = *(void **)(*(_QWORD *)(a2 + 88) + 32LL);
        if ( v19 )
        {
          memmove(v22, v21, (unsigned int)(v20 - 1));
          v23 = (void *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) - 1LL + *(unsigned int *)(v9 + 24));
        }
        else
        {
          memmove(v22, v21, v20);
          v23 = (void *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + *(unsigned int *)(v9 + 24));
        }
        memmove(v23, *((const void **)v11 + 4), *((unsigned int *)v11 + 6));
      }
      if ( !v5 )
      {
        v5 = WriteObject(a1, v35, *(_QWORD *)(a2 + 88));
      }
      goto LABEL_19;
    }
    v5 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v29 = 0LL;
    v28 = 0LL;
    v30 = 27;
  }
  else
  {
    v5 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)(a2 + 80) + 42LL));
    v28 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v26 + 2));
    v29 = (const void *)ObjectTypeName;
    v30 = 26;
  }
  PrintDebugMessage(v30, v28, v29, 0LL, 0LL);
LABEL_19:
  if ( v8 )
  {
    FreeDataBuffs((__int64)v33, 1uLL);
  }
  return v5;
}
