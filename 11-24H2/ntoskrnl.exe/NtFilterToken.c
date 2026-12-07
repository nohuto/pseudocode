/*
 * XREFs of NtFilterToken
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSidAndAttributesArray
 *     SepFilterToken
 *     SepFinalizeTokenAcls
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtFilterToken(
        HANDLE ExistingTokenHandle,
        ULONG Flags,
        PTOKEN_GROUPS SidsToDisable,
        PTOKEN_PRIVILEGES PrivilegesToDelete,
        PTOKEN_GROUPS RestrictedSids,
        PHANDLE NewTokenHandle)
{
  char PreviousMode; // si
  __int64 v8; // rcx
  NTSTATUS inserted; // edi
  ULONG v10; // ecx
  ULONG i; // edx
  int Object; // [rsp+20h] [rbp-C8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-C0h]
  __int64 v15; // [rsp+30h] [rbp-B8h]
  ULONG GroupCount; // [rsp+68h] [rbp-80h]
  ULONG v17; // [rsp+6Ch] [rbp-7Ch]
  int v18; // [rsp+70h] [rbp-78h] BYREF
  ULONG PrivilegeCount; // [rsp+74h] [rbp-74h]
  PVOID v20; // [rsp+78h] [rbp-70h] BYREF
  PSID *v21; // [rsp+80h] [rbp-68h] BYREF
  ULONG v22; // [rsp+88h] [rbp-60h]
  unsigned int v23; // [rsp+8Ch] [rbp-5Ch] BYREF
  __int64 v24; // [rsp+90h] [rbp-58h] BYREF
  PVOID v25; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int8 **v26; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-40h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v28; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-30h] BYREF
  char v31; // [rsp+F8h] [rbp+10h]

  v31 = Flags;
  v20 = 0LL;
  v17 = 0;
  v21 = 0LL;
  v18 = 0;
  GroupCount = 0;
  v26 = 0LL;
  v23 = 0;
  PrivilegeCount = 0;
  v27 = 0LL;
  LODWORD(v24) = 0;
  v29 = 0LL;
  v28 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)NewTokenHandle < 0x7FFFFFFF0000LL )
  {
    v8 = (__int64)NewTokenHandle;
  }
  *(_QWORD *)v8 = *(_QWORD *)v8;
  if ( SidsToDisable )
  {
    if ( ((unsigned __int8)SidsToDisable & 3) != 0 )
    {
LABEL_12:
      ExRaiseDatatypeMisalignment();
    }
    GroupCount = SidsToDisable->GroupCount;
    v10 = 0;
    v22 = 0;
    while ( v10 < GroupCount )
    {
      *(&SidsToDisable->GroupCount + 4 * ++v10) = 0;
      v22 = v10;
    }
    inserted = SeCaptureSidAndAttributesArray(
                 (char *)SidsToDisable->Groups,
                 GroupCount,
                 PreviousMode,
                 0LL,
                 0,
                 (__int64)HandleInformation,
                 v15,
                 (PVOID *)&v26,
                 &v23);
  }
  else
  {
    inserted = 0;
  }
  if ( inserted >= 0 )
  {
    if ( PrivilegesToDelete )
    {
      if ( ((unsigned __int8)PrivilegesToDelete & 3) != 0 )
      {
        goto LABEL_12;
      }
      PrivilegeCount = PrivilegesToDelete->PrivilegeCount;
      inserted = SeCaptureLuidAndAttributesArray(
                   PrivilegesToDelete->Privileges,
                   PrivilegeCount,
                   PreviousMode,
                   (__int64)PrivilegesToDelete,
                   Object,
                   (int)HandleInformation,
                   v15,
                   &v27,
                   &v24);
    }
    if ( inserted >= 0 && RestrictedSids )
    {
      if ( ((unsigned __int8)RestrictedSids & 3) != 0 )
      {
        goto LABEL_12;
      }
      v17 = RestrictedSids->GroupCount;
      inserted = SeCaptureSidAndAttributesArray(
                   (char *)RestrictedSids->Groups,
                   RestrictedSids->GroupCount,
                   PreviousMode,
                   0LL,
                   0,
                   (__int64)HandleInformation,
                   v15,
                   (PVOID *)&v21,
                   (unsigned int *)&v18);
    }
  }
  if ( inserted >= 0 )
  {
    for ( i = 0; i < v17; ++i )
    {
      if ( LODWORD(v21[2 * i + 1]) )
      {
        inserted = STATUS_INVALID_PARAMETER;
        goto LABEL_30;
      }
    }
    v25 = 0LL;
    inserted = ObReferenceObjectByHandle(
                 ExistingTokenHandle,
                 2u,
                 (POBJECT_TYPE)SeTokenObjectType,
                 PreviousMode,
                 &v25,
                 &v28);
    if ( inserted >= 0 )
    {
      v20 = 0LL;
      inserted = SepFilterToken(
                   (__int64)v25,
                   PreviousMode,
                   v31,
                   GroupCount,
                   v26,
                   PrivilegeCount,
                   (_DWORD *)v27,
                   v17,
                   v21,
                   v18,
                   (char **)&v20);
      if ( inserted >= 0 )
      {
        inserted = ObInsertObjectEx(v20, 0LL, v28.GrantedAccess, 1, 0, 0LL, (__int64)&v29);
        if ( inserted >= 0 )
        {
          SepFinalizeTokenAcls((struct _FILE_OBJECT *)v20);
          ObfDereferenceObject(v20);
        }
      }
      ObfDereferenceObject(v25);
      if ( inserted >= 0 )
      {
        *NewTokenHandle = (HANDLE)v29;
      }
    }
  }
LABEL_30:
  if ( v26 )
  {
    SeReleaseLuidAndAttributesArray(v26, PreviousMode);
  }
  if ( v27 )
  {
    SeReleaseLuidAndAttributesArray((void *)v27, PreviousMode);
  }
  if ( v21 )
  {
    SeReleaseLuidAndAttributesArray(v21, PreviousMode);
  }
  return inserted;
}
