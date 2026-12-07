/*
 * XREFs of CmpCloneHwProfile
 * Callers:
 *     CmpCreateHardwareProfiles
 *     CmSetAcpiHwProfile
 * Callees:
 *     __security_check_cookie
 *     _wtoi
 *     CmCleanupThreadInfo
 *     CmpCopySyncTree
 *     CmpCreateHwProfileFriendlyName
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpRebuildKcbCache
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExUuidCreate
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     ObReferenceObjectByHandle
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringFromGUIDEx
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 *     ZwQuerySecurityObject
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmpCloneHwProfile(
        void *a1,
        void *a2,
        void *a3,
        unsigned int a4,
        char a5,
        PHANDLE KeyHandle,
        unsigned int *a7)
{
  PVOID v8; // r12
  NTSTATUS v10; // eax
  int v11; // ebx
  PVOID Pool2; // rdi
  ULONG v13; // edi
  int v14; // eax
  ULONG v15; // ebx
  HANDLE v16; // rcx
  _QWORD *v17; // rdi
  _QWORD *v18; // rsi
  __int64 v19; // rax
  ULONG_PTR v20; // rcx
  ULONG_PTR v21; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v23; // rbx
  __int64 v24; // rax
  ULONG_PTR v25; // rcx
  ULONG_PTR v26; // rdx
  unsigned __int64 CellPaged; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int Data; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v32; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v35; // [rsp+68h] [rbp-98h] BYREF
  ULONG Disposition; // [rsp+70h] [rbp-90h] BYREF
  ULONG ResultLength; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  PVOID Object[2]; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v40; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING GuidString; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-18h] BYREF
  _KAFFINITY_EX v45; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t Dst[64]; // [rsp+220h] [rbp+120h] BYREF

  v32 = a3;
  Length = 0;
  *KeyHandle = 0LL;
  *a7 = a4;
  v8 = a3;
  DestinationString = 0LL;
  v35 = 0LL;
  ValueName = 0LL;
  Disposition = 0;
  *(_OWORD *)Object = 0LL;
  Data = 0;
  GuidString = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  v40 = 0LL;
  Handle = 0LL;
  v44 = 0LL;
  memset(&v45, 0, 40);
  CmpInitializeDelayDerefContext(&v44);
  CmpInitializeThreadInfo(&v45);
  while ( *a7 < 0xC8 )
  {
    ++*a7;
    swprintf_s(Dst, 0x40uLL, L"%04d");
    RtlInitUnicodeString(&DestinationString, Dst);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenKey(KeyHandle, 0x2001Fu, &ObjectAttributes);
    v11 = v10;
    if ( v10 < 0 )
    {
      if ( v10 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_61;
      }
      break;
    }
    ZwClose(*KeyHandle);
  }
  if ( ZwQuerySecurityObject(v8, 4u, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, '  MC');
    if ( Pool2 && ZwQuerySecurityObject(v8, 4u, Pool2, Length, &Length) < 0 )
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = 0LL;
    }
  }
  else
  {
    Pool2 = 0LL;
  }
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = Pool2;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v11 = ZwCreateKey(KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v11 >= 0 )
  {
    if ( Disposition == 1 )
    {
      swprintf_s(Dst, 0x40uLL, L"Hardware Profiles\\%04d", *a7);
      RtlInitUnicodeString(&ValueName, Dst);
      ObjectAttributes.RootDirectory = a1;
      ObjectAttributes.ObjectName = &ValueName;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.Length = 48;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v11 = ZwCreateKey(&v35, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( v11 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"Hardware Profiles");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &ValueName;
        ObjectAttributes.RootDirectory = a1;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v11 = ZwOpenKey(&v40, KEY_READ, &ObjectAttributes);
        if ( v11 >= 0 )
        {
          v11 = ZwQueryKey(v40, KeyFullInformation, &v45.StaticBitmap[4], 0x100u, &ResultLength);
          if ( v11 >= 0 )
          {
            v13 = HIDWORD(v45.StaticBitmap[6]);
            v14 = -1;
            Data = -1;
            v15 = 0;
            if ( HIDWORD(v45.StaticBitmap[6]) )
            {
              do
              {
                if ( ZwEnumerateKey(v40, v15, KeyBasicInformation, &v45.StaticBitmap[4], 0xFEu, &ResultLength) < 0 )
                {
                  break;
                }
                *((_WORD *)&v45.StaticBitmap[6] + ((unsigned __int64)HIDWORD(v45.StaticBitmap[5]) >> 1)) = 0;
                if ( wtoi((const wchar_t *)&v45.StaticBitmap[6]) && wtoi((const wchar_t *)&v45.StaticBitmap[6]) != *a7 )
                {
                  ValueName.Length = WORD2(v45.StaticBitmap[5]);
                  ObjectAttributes.Length = 48;
                  ValueName.MaximumLength = WORD2(v45.StaticBitmap[5]) + 2;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  ValueName.Buffer = (wchar_t *)&v45.StaticBitmap[6];
                  ObjectAttributes.RootDirectory = v40;
                  ObjectAttributes.ObjectName = &ValueName;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
                  {
                    RtlInitUnicodeString(&ValueName, L"PreferenceOrder");
                    if ( ZwQueryValueKey(
                           Handle,
                           &ValueName,
                           KeyValueFullInformation,
                           &v45.StaticBitmap[4],
                           0x100u,
                           &ResultLength) >= 0
                      && HIDWORD(v45.StaticBitmap[4]) == 4
                      && (*(_DWORD *)((char *)&v45.StaticBitmap[4] + LODWORD(v45.StaticBitmap[5])) > Data || Data == -1) )
                    {
                      Data = *(_DWORD *)((char *)&v45.StaticBitmap[4] + LODWORD(v45.StaticBitmap[5]));
                    }
                    ZwClose(Handle);
                  }
                  Handle = 0LL;
                }
                ++v15;
              }
              while ( v15 < v13 );
              v14 = Data;
              v8 = v32;
            }
            Data = v14 + 1;
            RtlInitUnicodeString(&ValueName, L"PreferenceOrder");
            ZwSetValueKey(v35, &ValueName, 0, 4u, &Data, 4u);
            if ( (int)CmpCreateHwProfileFriendlyName(a1, a5, *a7, (UNICODE_STRING *)Object) >= 0 )
            {
              RtlInitUnicodeString(&ValueName, L"FriendlyName");
              ZwSetValueKey(v35, &ValueName, 0, 1u, Object[1], LOWORD(Object[0]) + 2);
              RtlFreeAnsiString((PUNICODE_STRING)Object);
            }
            Data = 0;
            RtlInitUnicodeString(&ValueName, L"Aliasable");
            ZwSetValueKey(v35, &ValueName, 0, 4u, &Data, 4u);
            Data = 1;
            RtlInitUnicodeString(&ValueName, L"Cloned");
            ZwSetValueKey(v35, &ValueName, 0, 4u, &Data, 4u);
            if ( ExUuidCreate((UUID *)&v45.StaticBitmap[2]) >= 0
              && RtlStringFromGUIDEx((PGUID)&v45.StaticBitmap[2], &GuidString, 1u) >= 0 )
            {
              RtlInitUnicodeString(&ValueName, L"HwProfileGuid");
              ZwSetValueKey(v35, &ValueName, 0, 1u, GuidString.Buffer, GuidString.MaximumLength);
              RtlFreeAnsiString(&GuidString);
            }
            Object[0] = 0LL;
            v11 = ObReferenceObjectByHandle(v8, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, 0, Object, 0LL);
            if ( v11 >= 0 )
            {
              v16 = *KeyHandle;
              v32 = 0LL;
              v11 = ObReferenceObjectByHandle(v16, 0x20006u, (POBJECT_TYPE)CmKeyObjectType, 0, &v32, 0LL);
              if ( v11 >= 0 )
              {
                CmpLockRegistryExclusive();
                v17 = v32;
                v18 = Object[0];
                v11 = CmpCopySyncTree(
                        *(_QWORD *)(*((_QWORD *)Object[0] + 1) + 32LL),
                        *(_DWORD *)(*((_QWORD *)Object[0] + 1) + 40LL),
                        *(_QWORD *)(*((_QWORD *)v32 + 1) + 32LL),
                        *(_DWORD *)(*((_QWORD *)v32 + 1) + 40LL),
                        2,
                        0);
                if ( v11 >= 0 )
                {
                  v19 = v18[1];
                  v32 = (PVOID)0xFFFFFFFFLL;
                  Object[0] = (PVOID)0xFFFFFFFFLL;
                  v20 = *(_QWORD *)(v19 + 32);
                  v21 = *(unsigned int *)(v19 + 40);
                  if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
                  {
                    CellFlat = HvpGetCellFlat(v20, v21, &v32);
                  }
                  else
                  {
                    CellFlat = HvpGetCellPaged(v20, v21, (__int64)&v32);
                  }
                  v23 = CellFlat;
                  if ( CellFlat )
                  {
                    v24 = v17[1];
                    v25 = *(_QWORD *)(v24 + 32);
                    v26 = *(unsigned int *)(v24 + 40);
                    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
                    {
                      CellPaged = HvpGetCellFlat(v25, v26, Object);
                    }
                    else
                    {
                      CellPaged = HvpGetCellPaged(v25, v26, (__int64)Object);
                    }
                    if ( CellPaged )
                    {
                      *(_WORD *)(CellPaged + 52) = *(_WORD *)(v23 + 52);
                      *(_DWORD *)(CellPaged + 56) = *(_DWORD *)(v23 + 56);
                      CmpRebuildKcbCache(v17[1], (__int64)&v44);
                      v28 = *(_QWORD *)(v17[1] + 32LL);
                      if ( (*(_BYTE *)(v28 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v28, (__int64)Object);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v28, (unsigned int *)Object);
                      }
                      v11 = 0;
                    }
                    else
                    {
                      v11 = -1073741670;
                    }
                    v29 = *(_QWORD *)(v18[1] + 32LL);
                    if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v29, (__int64)&v32);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v29, (unsigned int *)&v32);
                    }
                  }
                  else
                  {
                    v11 = -1073741670;
                  }
                }
                CmpDrainDelayDerefContext(&v44, 0);
                CmpUnlockRegistry();
              }
            }
          }
        }
        else
        {
          v40 = 0LL;
        }
      }
      else
      {
        v35 = 0LL;
      }
    }
    else
    {
      v11 = 0;
    }
  }
LABEL_61:
  ZwClose(v8);
  if ( v35 )
  {
    ZwClose(v35);
  }
  if ( v40 )
  {
    ZwClose(v40);
  }
  if ( v11 < 0 && *KeyHandle )
  {
    ZwClose(*KeyHandle);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v45);
  return (unsigned int)v11;
}
