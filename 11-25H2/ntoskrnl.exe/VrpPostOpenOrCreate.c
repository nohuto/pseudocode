/*
 * XREFs of VrpPostOpenOrCreate
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmAllocateExtraParameter
 *     CmpFreeExtraParameter
 *     CmSetCallbackObjectContext
 *     EtwActivityIdControl
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     VrpAllocateKeyContext
 *     VrpBuildKeyPath
 *     VrpCountPathComponents
 *     VrpFreeKeyContext
 */

__int64 __fastcall VrpPostOpenOrCreate(__int64 *a1, void *a2)
{
  __int64 v4; // rsi
  UNICODE_STRING *v5; // r14
  char *v6; // r15
  int v7; // edx
  UNICODE_STRING *v8; // rdi
  __int64 v9; // r12
  const UNICODE_STRING *v10; // rsi
  const UNICODE_STRING **v11; // r8
  const UNICODE_STRING *i; // rax
  int v13; // eax
  const UNICODE_STRING *v14; // rsi
  UNICODE_STRING *KeyContext; // rax
  NTSTATUS v16; // ebx
  int v17; // eax
  char *ExtraParameter; // rax
  char *v19; // rcx
  _QWORD *v20; // rdx
  char *v21; // rdx
  char *j; // r9
  char **v23; // rax
  UNICODE_STRING *v24; // rax
  void *v25; // rcx
  int v26; // eax
  wchar_t *v27; // rcx
  wchar_t *v28; // rcx
  void *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  UNICODE_STRING *v33; // rcx
  __int64 v34; // rdx
  wchar_t *Buffer; // rax
  __int64 *v36; // rcx
  int v37; // edx
  __int64 *v38; // rcx
  int v39; // edx
  PVOID OldContext; // [rsp+30h] [rbp-59h] BYREF
  __int64 v41; // [rsp+38h] [rbp-51h]
  GUID ActivityId; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43[2]; // [rsp+50h] [rbp-39h] BYREF
  int *v44; // [rsp+70h] [rbp-19h]
  __int64 v45; // [rsp+78h] [rbp-11h]
  __int64 v46; // [rsp+80h] [rbp-9h]
  int v47; // [rsp+88h] [rbp-1h] BYREF
  int v48; // [rsp+8Ch] [rbp+3h]
  PVOID *p_OldContext; // [rsp+90h] [rbp+7h]
  __int64 v50; // [rsp+98h] [rbp+Fh]

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v4 = *a1;
  v41 = v4;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(_DWORD *)(v4 + 8);
  v8 = *(UNICODE_STRING **)(v4 + 32);
  v9 = *(_QWORD *)(v4 + 16);
  if ( v7 < 0 )
  {
    v16 = 0;
    goto LABEL_30;
  }
  v10 = 0LL;
  OldContext = (PVOID)a1[1];
  v11 = (const UNICODE_STRING **)*((_QWORD *)OldContext + 2);
  for ( i = *v11; ; i = *(const UNICODE_STRING **)&i->Length )
  {
    if ( i == (const UNICODE_STRING *)v11 )
    {
      v13 = -1073741772;
      goto LABEL_5;
    }
    v31 = *(_QWORD *)&i[1].Length - VRP_ORIGINAL_KEY_NAME_PARAMETER_GUID;
    if ( !v31 )
    {
      v31 = (__int64)i[1].Buffer - *((_QWORD *)&VRP_ORIGINAL_KEY_NAME_PARAMETER_GUID + 1);
    }
    if ( !v31 )
    {
      break;
    }
  }
  v10 = i;
  v13 = 0;
LABEL_5:
  v14 = v10 + 3;
  if ( v13 < 0 )
  {
    v14 = 0LL;
  }
  if ( v7 == 260 )
  {
    if ( v14 )
    {
      v33 = (UNICODE_STRING *)&v14[-3];
      v34 = *(_QWORD *)&v14[-3].Length;
      if ( *(const UNICODE_STRING **)(v34 + 8) != &v14[-3] )
      {
        goto LABEL_22;
      }
      Buffer = v33->Buffer;
      if ( *(UNICODE_STRING **)Buffer != v33 )
      {
        goto LABEL_22;
      }
      *(_QWORD *)Buffer = v34;
      *(_QWORD *)(v34 + 8) = Buffer;
      *(_QWORD *)&v33->Length = 0LL;
      v33->Buffer = 0LL;
      CmpFreeExtraParameter(v33);
    }
LABEL_28:
    v16 = 0;
    goto LABEL_29;
  }
  if ( v7 == 872 )
  {
    if ( !v14 )
    {
      if ( !v8 )
      {
        return 0;
      }
      ExtraParameter = CmAllocateExtraParameter();
      v6 = ExtraParameter;
      if ( !ExtraParameter )
      {
        goto LABEL_62;
      }
      v16 = VrpBuildKeyPath(0LL, v8 + 3, (PUNICODE_STRING)ExtraParameter + 1);
      if ( v16 < 0 )
      {
        goto LABEL_63;
      }
      ObfReferenceObjectWithTag(v8->Buffer, 'geRV');
      v19 = v6 - 48;
      v20 = OldContext;
      *(_QWORD *)v6 = v8->Buffer;
      *((_DWORD *)v6 + 2) = *(_DWORD *)&v8[4].Length;
      v21 = (char *)v20[2];
      for ( j = *(char **)v21; j != v21; j = *(char **)j )
      {
        v32 = *((_QWORD *)j + 2) - *((_QWORD *)v19 + 2);
        if ( !v32 )
        {
          v32 = *((_QWORD *)j + 3) - *((_QWORD *)v19 + 3);
        }
        if ( !v32 )
        {
          v16 = STATUS_OBJECT_NAME_COLLISION;
          goto LABEL_63;
        }
      }
      v23 = (char **)*((_QWORD *)v21 + 1);
      if ( *v23 == v21 )
      {
        *(_QWORD *)v19 = v21;
        *((_QWORD *)v19 + 1) = v23;
        v16 = 0;
        *v23 = v19;
        *((_QWORD *)v21 + 1) = v19;
        goto LABEL_31;
      }
LABEL_22:
      __fastfail(3u);
    }
    goto LABEL_28;
  }
  if ( v14 )
  {
    KeyContext = (UNICODE_STRING *)VrpAllocateKeyContext(*(PVOID *)&v14->Length);
    v5 = KeyContext;
    if ( KeyContext )
    {
      v16 = VrpBuildKeyPath(0LL, v14 + 1, KeyContext + 1);
      if ( v16 < 0 )
      {
        goto LABEL_63;
      }
      v17 = (int)v14->Buffer;
      goto LABEL_13;
    }
LABEL_62:
    v16 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_63:
    if ( (unsigned int)dword_140E0A6B0 > 2 )
    {
      v36 = &EmptyUnicodeString;
      if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) )
      {
        v36 = *(__int64 **)v9;
      }
      v37 = *(unsigned __int16 *)v36;
      v46 = v36[1];
      p_OldContext = &OldContext;
      v44 = &v47;
      v47 = v37;
      v48 = 0;
      v45 = 2LL;
      LODWORD(OldContext) = v16;
      v50 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E0A6B0,
        (unsigned __int8 *)&dword_14005AD5C,
        &ActivityId,
        0LL,
        5u,
        v43);
    }
    if ( v5 )
    {
      VrpFreeKeyContext(v5);
    }
    if ( v6 )
    {
      CmpFreeExtraParameter((_QWORD *)v6 - 6);
    }
    goto LABEL_29;
  }
  v24 = (UNICODE_STRING *)VrpAllocateKeyContext(a2);
  v5 = v24;
  if ( !v24 )
  {
    goto LABEL_62;
  }
  v16 = VrpBuildKeyPath(0LL, v8 + 3, v24 + 1);
  if ( v16 < 0 )
  {
    goto LABEL_63;
  }
  v17 = *(_DWORD *)&v8[4].Length;
LABEL_13:
  *(_DWORD *)(&v5[2].MaximumLength + 1) = v17;
  v5[2].Length = VrpCountPathComponents(&v5[1].Length);
  v16 = CmSetCallbackObjectContext(**(PVOID **)(v9 + 72), &VrpCallbackCookie, v5, &OldContext);
  if ( v16 < 0 )
  {
    goto LABEL_63;
  }
LABEL_29:
  v4 = v41;
LABEL_30:
  if ( v8 )
  {
LABEL_31:
    v25 = *(void **)(v9 + 8);
    if ( v25 )
    {
      ObfDereferenceObject(v25);
    }
    v4 = v41;
    *(_QWORD *)(v9 + 8) = *(_QWORD *)&v8->Length;
    *(_QWORD *)&v8->Length = 0LL;
    v26 = *(_DWORD *)(v4 + 8);
    if ( v26 == 260 || v26 == 872 )
    {
      if ( (unsigned int)dword_140E0A6B0 > 5 )
      {
        v38 = &EmptyUnicodeString;
        if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) )
        {
          v38 = *(__int64 **)v9;
        }
        v39 = *(unsigned __int16 *)v38;
        v46 = v38[1];
        p_OldContext = &OldContext;
        v44 = &v47;
        v47 = v39;
        v48 = 0;
        v45 = 2LL;
        LODWORD(OldContext) = v16;
        v50 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E0A6B0,
          (unsigned __int8 *)byte_14005AE95,
          &ActivityId,
          0LL,
          5u,
          v43);
      }
    }
    else
    {
      v30 = *(void **)(*(_QWORD *)v9 + 8LL);
      if ( v30 )
      {
        ExFreePoolWithTag(v30, 0);
      }
      *(UNICODE_STRING *)*(_QWORD *)v9 = v8[1];
      *(UNICODE_STRING *)*(_QWORD *)(v9 + 112) = v8[2];
      v8[1].Buffer = 0LL;
      v8[2].Buffer = 0LL;
    }
    v27 = v8[3].Buffer;
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 'geRV');
    }
    v28 = v8[1].Buffer;
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 'geRV');
    }
    ExFreePoolWithTag(v8, 'geRV');
  }
  if ( v16 < 0 )
  {
    *(_DWORD *)(v4 + 24) = v16;
    return (unsigned int)-1073740541;
  }
  return (unsigned int)v16;
}
