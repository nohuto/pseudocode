/*
 * XREFs of ArbBuildAssignmentOrdering
 * Callers:
 *     ArbInitializeArbiterInstance
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ArbAddOrdering
 *     ArbFreeOrderingList
 *     ArbInitializeOrderingList
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ZwClose_0
 *     ZwCreateKey_0
 *     ZwOpenKey_0
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1)
{
  _DWORD *v2; // rdi
  int v3; // ebx
  int RegistryValue; // eax
  const WCHAR *v5; // rdx
  unsigned __int64 v6; // rax
  void *v7; // rcx
  void *v8; // rcx
  __int64 v10; // r15
  unsigned __int64 i; // r14
  int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // r15
  unsigned __int64 j; // r14
  int v19; // edx
  __int64 v20; // rax
  PVOID P; // [rsp+40h] [rbp-89h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-81h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-79h] BYREF
  __int128 v24; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-59h] BYREF
  __int64 v27; // [rsp+78h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-49h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-9h]

  KeyHandle = 0LL;
  Handle = 0LL;
  v24 = 0LL;
  v2 = 0LL;
  P = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v29 = 0LL;
  v30 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ArbFreeOrderingList(a1 + 56);
  ArbFreeOrderingList(a1 + 72);
  v3 = ArbInitializeOrderingList(a1 + 56);
  if ( v3 < 0 )
  {
    goto LABEL_10;
  }
  v3 = ArbInitializeOrderingList(a1 + 72);
  if ( v3 < 0 )
  {
    goto LABEL_10;
  }
  LODWORD(v24) = 7733366;
  *((_QWORD *)&v24 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v24;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey_0(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v3 < 0 )
  {
    goto LABEL_10;
  }
  LODWORD(v24) = 1966110;
  *((_QWORD *)&v24 + 1) = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v24;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey_0(&Handle, KEY_READ, &ObjectAttributes);
  if ( v3 < 0 )
  {
    goto LABEL_10;
  }
  RegistryValue = ArbpGetRegistryValue(Handle, L"Root", &P);
  v2 = P;
  v3 = RegistryValue;
  if ( RegistryValue < 0 || !P )
  {
    goto LABEL_10;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v5 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v6 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v5[v6 - 1] )
    {
LABEL_9:
      v3 = -1073741811;
LABEL_10:
      if ( KeyHandle )
      {
        ZwClose_0(KeyHandle);
      }
      if ( Handle )
      {
        ZwClose_0(Handle);
      }
      if ( v2 )
      {
        ExFreePoolWithTag(v2, 0);
      }
      v7 = *(void **)(a1 + 64);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
        *(_DWORD *)(a1 + 56) = 0;
      }
      v8 = *(void **)(a1 + 80);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 0);
        *(_WORD *)(a1 + 72) = 0;
        *(_WORD *)(a1 + 74) = 0;
      }
      goto LABEL_20;
    }
    v3 = ArbpGetRegistryValue(Handle, v5, &P);
    if ( v3 < 0 )
    {
      goto LABEL_10;
    }
    ExFreePoolWithTag(v2, 0);
    v2 = P;
  }
  ZwClose_0(Handle);
  Handle = 0LL;
  if ( v2[1] != 10 )
  {
    goto LABEL_9;
  }
  v10 = (unsigned int)v2[2];
  for ( i = (unsigned __int64)v2 + v10 + 40;
        i < (unsigned __int64)&v2[8 * *(_DWORD *)((char *)v2 + v10 + 36) + 10] + v10;
        i += 32LL )
  {
    v12 = *(_DWORD *)(a1 + 32);
    v13 = *(_QWORD *)i >> 8;
    v29 = *(_OWORD *)i;
    v30 = *(_OWORD *)(i + 16);
    if ( (unsigned __int8)v13 == v12 || (_BYTE)v13 == 7 && v12 == 3 )
    {
      v3 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
             &v29,
             &v26,
             &v25,
             &v27,
             &v27);
      if ( v3 < 0 )
      {
        goto LABEL_10;
      }
      v3 = ArbAddOrdering((unsigned __int16 *)(a1 + 56), v26, v25);
      if ( v3 < 0 )
      {
        goto LABEL_10;
      }
    }
  }
  ExFreePoolWithTag(v2, 0);
  LODWORD(v24) = 2228258;
  *((_QWORD *)&v24 + 1) = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v24;
  P = 0LL;
  v2 = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwCreateKey_0(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v3 < 0 )
  {
    goto LABEL_10;
  }
  v14 = ArbpGetRegistryValue(Handle, L"Root", &P);
  v2 = P;
  v3 = v14;
  if ( v14 < 0 )
  {
    goto LABEL_10;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v15 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v16 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v15[v16 - 1] )
    {
      goto LABEL_9;
    }
    v3 = ArbpGetRegistryValue(Handle, v15, &P);
    if ( v3 < 0 )
    {
      goto LABEL_10;
    }
    ExFreePoolWithTag(v2, 0);
    v2 = P;
  }
  ZwClose_0(Handle);
  Handle = 0LL;
  v17 = (unsigned int)v2[2];
  for ( j = (unsigned __int64)v2 + v17 + 40;
        j < (unsigned __int64)&v2[8 * *(_DWORD *)((char *)v2 + v17 + 36) + 10] + v17;
        j += 32LL )
  {
    v19 = *(_DWORD *)(a1 + 32);
    v20 = *(_QWORD *)j >> 8;
    v29 = *(_OWORD *)j;
    v30 = *(_OWORD *)(j + 16);
    if ( (unsigned __int8)v20 == v19 || (_BYTE)v20 == 7 && v19 == 3 )
    {
      v3 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
             &v29,
             &v26,
             &v25,
             &v27,
             &v27);
      if ( v3 < 0 )
      {
        goto LABEL_10;
      }
      v3 = ArbAddOrdering((unsigned __int16 *)(a1 + 72), v26, v25);
      if ( v3 < 0 )
      {
        goto LABEL_10;
      }
      v3 = ArbPruneOrdering((unsigned __int16 *)(a1 + 56), v26, v25);
      if ( v3 < 0 )
      {
        goto LABEL_10;
      }
    }
  }
  ExFreePoolWithTag(v2, 0);
  ZwClose_0(KeyHandle);
  KeyHandle = 0LL;
  v3 = 0;
LABEL_20:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
