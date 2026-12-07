/*
 * XREFs of NtPrivilegeCheck
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeCaptureLuidAndAttributesArray
 *     SepPrivilegeCheck
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtPrivilegeCheck(HANDLE ClientToken, PPRIVILEGE_SET RequiredPrivileges, PBOOLEAN Result)
{
  KPROCESSOR_MODE PreviousMode; // r12
  NTSTATUS result; // eax
  __int64 v7; // r9
  PVOID v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  PPRIVILEGE_SET v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  ULONG Control; // r14d
  NTSTATUS v15; // ebx
  void *v16; // rbx
  BOOLEAN v17; // r14
  int Object; // [rsp+20h] [rbp-88h]
  int v19; // [rsp+28h] [rbp-80h]
  int v20; // [rsp+30h] [rbp-78h]
  ULONG PrivilegeCount; // [rsp+50h] [rbp-58h]
  _DWORD Size[3]; // [rsp+5Ch] [rbp-4Ch] BYREF
  PVOID v23; // [rsp+68h] [rbp-40h] BYREF
  void *Src; // [rsp+70h] [rbp-38h] BYREF

  Src = 0LL;
  Size[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v23 = 0LL;
  result = ObReferenceObjectByHandle(ClientToken, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &v23, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v8 = v23;
  if ( *((_DWORD *)v23 + 48) == 2 && *((int *)v23 + 49) < 1 )
  {
    v15 = STATUS_BAD_IMPERSONATION_LEVEL;
    goto LABEL_25;
  }
  if ( ((unsigned __int8)RequiredPrivileges & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v9 = 0x7FFFFFFF0000LL;
  v10 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)RequiredPrivileges < 0x7FFFFFFF0000LL )
  {
    v10 = (__int64)RequiredPrivileges;
  }
  *(_BYTE *)v10 = *(_BYTE *)v10;
  *(_BYTE *)(v10 + 19) = *(_BYTE *)(v10 + 19);
  PrivilegeCount = RequiredPrivileges->PrivilegeCount;
  Size[1] = 12 * (RequiredPrivileges->PrivilegeCount - 1) + 20;
  if ( 12 * (PrivilegeCount - 1) != -20 )
  {
    v11 = RequiredPrivileges;
    v12 = (unsigned __int64)&RequiredPrivileges->Privilege[PrivilegeCount - 1].Attributes + 3;
    if ( (unsigned __int64)RequiredPrivileges > v12 || v12 >= 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v7 = -4096LL;
    v13 = (v12 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      LOBYTE(v11->PrivilegeCount) = v11->PrivilegeCount;
      v11 = (PPRIVILEGE_SET)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFF000uLL) + 4096);
    }
    while ( v11 != (PPRIVILEGE_SET)v13 );
  }
  if ( (unsigned __int64)Result < 0x7FFFFFFF0000LL )
  {
    v9 = (__int64)Result;
  }
  *(_BYTE *)v9 = *(_BYTE *)v9;
  Control = RequiredPrivileges->Control;
  v15 = SeCaptureLuidAndAttributesArray(
          RequiredPrivileges->Privilege,
          PrivilegeCount,
          1,
          v7,
          Object,
          v19,
          v20,
          &Src,
          Size);
  if ( v15 < 0 )
  {
    v8 = v23;
LABEL_25:
    ObfDereferenceObject(v8);
    return v15;
  }
  v16 = Src;
  v17 = SepPrivilegeCheck((__int64)v23, (__int64)Src, PrivilegeCount, Control, PreviousMode);
  ObfDereferenceObject(v23);
  memmove(RequiredPrivileges->Privilege, v16, Size[0]);
  *Result = v17;
  if ( (unsigned __int8)PreviousMode <= 1u )
  {
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
  }
  return 0;
}
