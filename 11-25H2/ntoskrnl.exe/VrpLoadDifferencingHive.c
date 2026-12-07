/*
 * XREFs of VrpLoadDifferencingHive
 * Callers:
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 * Callees:
 *     CmLoadDifferencingKey
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementDiffHiveEntryHardRefCount
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 *     VrpIncrementDiffHiveEntryHardRefCount
 *     VrpLockDiffHiveEntry
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     VrpUnlockDiffHiveEntry
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall VrpLoadDifferencingHive(
        const UNICODE_STRING *a1,
        const void **a2,
        UNICODE_STRING *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        void *a8)
{
  char v9; // r15
  HANDLE v10; // r14
  int DiffHiveEntryForMountPoint; // eax
  volatile signed __int64 *v12; // rbx
  int DifferencingKey; // edi
  char v15; // si
  unsigned int i; // edi
  HANDLE v17; // rdx
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES v21; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  int v23[4]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v24; // [rsp+F8h] [rbp-8h]
  __int128 v25; // [rsp+108h] [rbp+8h]
  int v26[4]; // [rsp+118h] [rbp+18h] BYREF
  __int128 v27; // [rsp+128h] [rbp+28h]
  __int128 v28; // [rsp+138h] [rbp+38h]

  P = 0LL;
  Handle = 0LL;
  *(_QWORD *)&v25 = 0LL;
  v9 = 0;
  DWORD2(v25) = 0;
  v10 = 0LL;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  *(_QWORD *)&v28 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DWORD2(v28) = 0;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  KeyHandle = 0LL;
  memset(&v21, 0, 44);
  if ( a7 && a5 )
  {
    return (unsigned int)-1073741811;
  }
  DiffHiveEntryForMountPoint = VrpFindOrCreateDiffHiveEntryForMountPoint(a1, a2, (__int64 *)&P);
  v12 = (volatile signed __int64 *)P;
  DifferencingKey = DiffHiveEntryForMountPoint;
  if ( DiffHiveEntryForMountPoint >= 0 )
  {
    VrpLockDiffHiveEntry((__int64)P);
    VrpIncrementDiffHiveEntryHardRefCount((__int64)v12);
    v15 = 1;
    if ( (v12[7] & 1) != 0 )
    {
      DifferencingKey = 0;
      goto LABEL_26;
    }
    for ( i = 0; i < 2; ++i )
    {
      if ( (v12[7] & 1) != 0 )
      {
        break;
      }
      v9 = VrpBecomeDiffHiveEntryTransitionOwner((__int64)v12);
      if ( v9 )
      {
        goto LABEL_14;
      }
      VrpWaitForDiffHiveEntryTransitionOwnerToLeave((__int64)v12);
    }
    if ( (v12[7] & 1) == 0 )
    {
      DifferencingKey = *((_DWORD *)v12 + 15);
LABEL_30:
      VrpDecrementDiffHiveEntryHardRefCount((__int64)v12);
      goto LABEL_26;
    }
LABEL_14:
    if ( (v12[7] & 1) != 0 )
    {
LABEL_38:
      DifferencingKey = 0;
      v15 = 0;
LABEL_23:
      if ( v9 )
      {
        VrpRelinquishDiffHiveEntryTransitionOwner((__int64)v12);
      }
      if ( v15 )
      {
        goto LABEL_30;
      }
LABEL_26:
      VrpUnlockDiffHiveEntry((__int64)v12);
      goto LABEL_3;
    }
    VrpUnlockDiffHiveEntry((__int64)v12);
    if ( a7 )
    {
      v21.RootDirectory = 0LL;
      v21.Length = 48;
      v21.ObjectName = (PUNICODE_STRING)L"\"$";
      v21.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&v21.SecurityDescriptor = 0LL;
      DifferencingKey = ZwOpenKey(&KeyHandle, KEY_READ, &v21);
      if ( DifferencingKey < 0 )
      {
        goto LABEL_22;
      }
      v10 = KeyHandle;
    }
    if ( a3->Length )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = a3;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      DifferencingKey = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      if ( DifferencingKey < 0 )
      {
        goto LABEL_22;
      }
      v17 = Handle;
      if ( a5 )
      {
        v10 = Handle;
      }
    }
    else
    {
      v17 = Handle;
    }
    *(_QWORD *)&v27 = a1;
    v26[0] = 48;
    v23[0] = 48;
    *(_QWORD *)&v24 = a2;
    DWORD2(v27) = 576;
    DWORD2(v24) = 576;
    *(_QWORD *)&v26[2] = 0LL;
    v28 = 0LL;
    *(_QWORD *)&v23[2] = 0LL;
    v25 = 0LL;
    DifferencingKey = CmLoadDifferencingKey(
                        (__int64)v26,
                        (__int64)v23,
                        a4,
                        0LL,
                        v10,
                        0LL,
                        0,
                        0LL,
                        0,
                        v17,
                        a6 != 0,
                        a8,
                        0);
    if ( DifferencingKey >= 0 )
    {
      DifferencingKey = 0;
    }
LABEL_22:
    VrpLockDiffHiveEntry((__int64)v12);
    *((_DWORD *)v12 + 14) = v12[7] & 0xFFFFFFFE | (DifferencingKey >= 0);
    *((_DWORD *)v12 + 15) = DifferencingKey;
    if ( DifferencingKey < 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_38;
  }
LABEL_3:
  if ( v12 )
  {
    VrpDereferenceDiffHiveEntry(v12);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)DifferencingKey;
}
