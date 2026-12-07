/*
 * XREFs of ArbBuildAssignmentOrdering
 * Callers:
 *     ArbInitializeArbiterInstance
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ArbAddOrdering
 *     ArbFreeOrderingList
 *     ArbInitializeOrderingList
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v8; // edi
  int RegistryValue; // eax
  _DWORD *v10; // rsi
  const WCHAR *v11; // rdx
  unsigned __int64 v12; // rax
  char *v13; // r13
  char *i; // r15
  int v15; // eax
  int v16; // eax
  const WCHAR *v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // r13
  __int128 *j; // r15
  int v21; // eax
  void *v22; // rcx
  void *v23; // rcx
  PVOID P; // [rsp+40h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v28; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v30; // [rsp+70h] [rbp-49h] BYREF
  __int64 v31; // [rsp+78h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-39h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v34; // [rsp+C0h] [rbp+7h]

  v4 = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  v28 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v33 = 0LL;
  P = 0LL;
  v34 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ArbFreeOrderingList(a1 + 56);
  ArbFreeOrderingList(a1 + 72);
  v8 = ArbInitializeOrderingList(a1 + 56);
  if ( v8 < 0 )
  {
    goto LABEL_45;
  }
  v8 = ArbInitializeOrderingList(a1 + 72);
  if ( v8 < 0 )
  {
    goto LABEL_45;
  }
  LODWORD(v28) = 7733366;
  *((_QWORD *)&v28 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v28;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v8 < 0 )
  {
    goto LABEL_45;
  }
  LODWORD(v28) = 1966110;
  *((_QWORD *)&v28 + 1) = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v28;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
  if ( v8 < 0 )
  {
LABEL_45:
    v10 = P;
    goto LABEL_46;
  }
  RegistryValue = ArbpGetRegistryValue(Handle, L"Root", &P);
  v10 = P;
  v8 = RegistryValue;
  if ( RegistryValue < 0 || !P )
  {
    goto LABEL_46;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v11 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v12 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v11[v12 - 1] )
    {
LABEL_9:
      v8 = -1073741811;
LABEL_46:
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      v22 = *(void **)(a1 + 64);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
        *(_DWORD *)(a1 + 56) = 0;
      }
      v23 = *(void **)(a1 + 80);
      if ( v23 )
      {
        ExFreePoolWithTag(v23, 0);
        *(_DWORD *)(a1 + 72) = 0;
      }
      v4 = v8;
      goto LABEL_57;
    }
    v8 = ArbpGetRegistryValue(Handle, v11, &P);
    if ( v8 < 0 )
    {
      goto LABEL_46;
    }
    ExFreePoolWithTag(v10, 0);
    v10 = P;
  }
  ZwClose(Handle);
  Handle = 0LL;
  if ( v10[1] != 10 )
  {
    goto LABEL_9;
  }
  v13 = (char *)v10 + (unsigned int)v10[2] + 32;
  for ( i = v13 + 8; i < &v13[32 * *((unsigned int *)v13 + 1) + 8]; i += 32 )
  {
    if ( a4 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v33, i);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v33 = *(_OWORD *)i;
      v34 = *((_OWORD *)i + 1);
    }
    v15 = *(_DWORD *)(a1 + 32);
    if ( BYTE1(v33) == v15 || BYTE1(v33) == 7 && v15 == 3 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v33, &v30, &v29, &v31, &v31);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
      v8 = ArbAddOrdering((unsigned __int16 *)(a1 + 56), v30, v29);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
    }
  }
  ExFreePoolWithTag(v10, 0);
  *((_QWORD *)&v28 + 1) = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v28;
  P = 0LL;
  v10 = 0LL;
  LODWORD(v28) = 2228258;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v8 < 0 )
  {
    goto LABEL_46;
  }
  v16 = ArbpGetRegistryValue(Handle, L"Root", &P);
  v10 = P;
  v8 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_46;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v17 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v18 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v17[v18 - 1] )
    {
      goto LABEL_9;
    }
    v8 = ArbpGetRegistryValue(Handle, v17, &P);
    if ( v8 < 0 )
    {
      goto LABEL_46;
    }
    ExFreePoolWithTag(v10, 0);
    v10 = P;
  }
  ZwClose(Handle);
  Handle = 0LL;
  v19 = (__int64)v10 + (unsigned int)v10[2] + 32;
  for ( j = (__int128 *)(v19 + 8); (unsigned __int64)j < v19 + 32 * (unsigned __int64)*(unsigned int *)(v19 + 4) + 8; j += 2 )
  {
    if ( a4 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v33, j);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v33 = *j;
      v34 = j[1];
    }
    v21 = *(_DWORD *)(a1 + 32);
    if ( BYTE1(v33) == v21 || BYTE1(v33) == 7 && v21 == 3 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v33, &v30, &v29, &v31, &v31);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
      v8 = ArbAddOrdering((unsigned __int16 *)(a1 + 72), v30, v29);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
      v8 = ArbPruneOrdering((unsigned __int16 *)(a1 + 56), v30, v29);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
    }
  }
  ExFreePoolWithTag(v10, 0);
  ZwClose(KeyHandle);
  KeyHandle = 0LL;
LABEL_57:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return v4;
}
