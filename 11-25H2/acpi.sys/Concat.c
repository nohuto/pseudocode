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

__int64 __fastcall Concat(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int16 *v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rbp
  __int16 v10; // ax
  _OWORD *v11; // rsi
  __int16 v12; // ax
  __int64 v13; // rcx
  unsigned int *v14; // r14
  unsigned int *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rax
  DWORD v18; // edx
  LPVOID v19; // rax
  __int16 v20; // ax
  size_t v21; // r8
  const void *v22; // rdx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // r8
  int v27; // eax
  __int64 v28; // r9
  const void *ObjectTypeName; // rax
  const void *v30; // r10
  bool v31; // zf
  int v32; // eax
  bool v33; // al
  _QWORD *v34; // rcx
  _OWORD v35[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v36; // [rsp+50h] [rbp-48h]
  char v37; // [rsp+A8h] [rbp+10h]
  __int64 v38; // [rsp+B0h] [rbp+18h] BYREF

  v38 = 0LL;
  v37 = 0;
  v3 = *(_QWORD *)(a2 + 80);
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  v5 = ValidateArgTypes((__int64)a1, v3, 0, "DD");
  if ( v5 )
  {
    return v5;
  }
  v5 = ValidateTarget((__int64)a1, *(_QWORD *)(a2 + 80) + 80LL, (void *)0x87, (__int64)&v38);
  if ( v5 )
  {
    return v5;
  }
  v7 = *(__int16 **)(a2 + 80);
  v8 = v38;
  if ( v7[41] != 128 )
  {
    CheckAndPromoteAliasedObjects(v7, v6, v38);
  }
  v9 = *(_QWORD *)(a2 + 80);
  v10 = *(_WORD *)(v9 + 2);
  v11 = (_OWORD *)(v9 + 40);
  if ( v10 != *(_WORD *)(v9 + 42) )
  {
    switch ( v10 )
    {
      case 1:
        v27 = ConvertToInteger(v9 + 40, (__int64)v35);
        break;
      case 2:
        v27 = ConvertToString(v9 + 40, 0, (__int64)v35);
        break;
      case 3:
        v27 = ConvertToBuffer(v9 + 40, (__int64)v35);
        break;
      default:
        goto LABEL_26;
    }
    v5 = v27;
    if ( v27 < 0 )
    {
      goto LABEL_6;
    }
LABEL_26:
    v11 = v35;
    v37 = 1;
  }
LABEL_6:
  v12 = *(_WORD *)(v9 + 2);
  if ( v12 == *((_WORD *)v11 + 1) )
  {
    v13 = *(_QWORD *)(a2 + 88);
    if ( v12 == 1 )
    {
      *(_WORD *)(v13 + 2) = 3;
      v31 = !IsCompatableDSDTRevision();
      v32 = 16;
      if ( v31 )
      {
        v32 = 8;
      }
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v32;
      v14 = (unsigned int *)(v9 + 24);
      v15 = (unsigned int *)v11 + 6;
    }
    else
    {
      *(_WORD *)(v13 + 2) = v12;
      v14 = (unsigned int *)(v9 + 24);
      v15 = (unsigned int *)v11 + 6;
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = *(_DWORD *)(v9 + 24) + *((_DWORD *)v11 + 6);
      v16 = *(_QWORD *)(a2 + 88);
      if ( *(_WORD *)(v16 + 2) == 2 )
      {
        --*(_DWORD *)(v16 + 24);
      }
    }
    v17 = *(_QWORD *)(a2 + 88);
    v18 = 1381258056;
    if ( *(_WORD *)(v17 + 2) != 2 )
    {
      v18 = 1179992648;
    }
    v19 = HeapAlloc(gpheapGlobal, v18, *(unsigned int *)(v17 + 24));
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v19;
    if ( v19 )
    {
      v20 = *(_WORD *)(v9 + 2);
      if ( v20 == 1 )
      {
        v33 = IsCompatableDSDTRevision();
        v34 = *(_QWORD **)(*(_QWORD *)(a2 + 88) + 32LL);
        if ( v33 )
        {
          *v34 = *(_QWORD *)(v9 + 16);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 8LL) = *((_QWORD *)v11 + 2);
        }
        else
        {
          *(_DWORD *)v34 = *(_DWORD *)(v9 + 16);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 4LL) = *((_DWORD *)v11 + 4);
        }
      }
      else
      {
        v21 = *v14;
        v22 = *(const void **)(v9 + 32);
        v23 = *(void **)(*(_QWORD *)(a2 + 88) + 32LL);
        if ( v20 == 2 )
        {
          memmove(v23, v22, (unsigned int)(v21 - 1));
          v24 = (void *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) - 1LL + *v14);
        }
        else
        {
          memmove(v23, v22, v21);
          v24 = (void *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + *v14);
        }
        memmove(v24, *((const void **)v11 + 4), *v15);
      }
      if ( !v5 )
      {
        v5 = WriteObject(a1, v8, *(_QWORD *)(a2 + 88));
      }
    }
    else
    {
      v5 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError((__int64)a1, -1073741670);
      PrintDebugMessage(0x1Bu, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v5 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError((__int64)a1, -1072431095);
    GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)(a2 + 80) + 42LL));
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v28 + 2));
    PrintDebugMessage(0x1Au, ObjectTypeName, v30, 0LL, 0LL);
  }
  if ( v37 )
  {
    FreeDataBuffs((__int64)v35, 1LL, v25);
  }
  return v5;
}
