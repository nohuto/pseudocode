/*
 * XREFs of PiQueryRemovableDeviceOverride
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     PipFindDeviceOverrideEntry
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGetDeviceLocationStrings
 *     PnpOpenFirstMatchingSubKey
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall PiQueryRemovableDeviceOverride(__int64 a1, __int64 a2, _WORD *a3, bool *a4)
{
  unsigned int v4; // r12d
  wchar_t *Pool2; // r14
  bool *v6; // r13
  _WORD *v8; // rdi
  int DeviceRegProp; // ebx
  char v11; // cl
  int DeviceOverrideEntry; // eax
  char v13; // r8
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  int *v17; // r13
  int v18; // edi
  unsigned int v19; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // r8
  __int64 v25; // r9
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-89h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-81h] BYREF
  int v28; // [rsp+58h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-69h] BYREF
  __int128 v30; // [rsp+68h] [rbp-61h] BYREF
  HANDLE Handle[2]; // [rsp+78h] [rbp-51h]
  unsigned int v32; // [rsp+88h] [rbp-41h]
  int v33; // [rsp+8Ch] [rbp-3Dh] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp-39h] BYREF
  HANDLE v35; // [rsp+98h] [rbp-31h] BYREF
  PVOID P; // [rsp+A0h] [rbp-29h] BYREF
  _DWORD v37[2]; // [rsp+A8h] [rbp-21h] BYREF
  bool *v38; // [rsp+B0h] [rbp-19h]
  char KeyValueInformation[4]; // [rsp+B8h] [rbp-11h] BYREF
  int v40; // [rsp+BCh] [rbp-Dh]
  int v41; // [rsp+C0h] [rbp-9h]
  unsigned int v42; // [rsp+C4h] [rbp-5h]

  v35 = 0LL;
  v4 = 0;
  ResultLength = 0;
  Pool2 = 0LL;
  P = 0LL;
  v33 = 0;
  v6 = a4;
  LODWORD(NumberOfBytes) = 0;
  v28 = 0;
  v8 = (_WORD *)a2;
  v38 = a4;
  DeviceRegProp = -1073741772;
  v32 = 0;
  ValueName = 0LL;
  if ( !PnpDeviceOverrideHashList )
  {
    return (unsigned int)DeviceRegProp;
  }
  v11 = *(_BYTE *)(a1 + 680);
  DeviceOverrideEntry = -1073741772;
  LOBYTE(a2) = v11;
  v30 = 0LL;
  *(_OWORD *)Handle = 0LL;
  if ( (v11 & 1) == 0 )
  {
    *((_QWORD *)&v30 + 1) = L"ChildLocationPaths";
    v13 = v11;
    LODWORD(v30) = 2490404;
    if ( v8 )
    {
      DeviceOverrideEntry = PipFindDeviceOverrideEntry(v8, a2, (__int64)&v30);
      LOBYTE(a2) = *(_BYTE *)(a1 + 680);
      v13 = a2;
    }
    v11 = v13;
    if ( DeviceOverrideEntry >= 0 )
    {
      goto LABEL_22;
    }
    if ( a3 )
    {
      DeviceOverrideEntry = PipFindDeviceOverrideEntry(a3, a2, (__int64)&v30);
      v11 = *(_BYTE *)(a1 + 680);
      LOBYTE(a2) = v11;
    }
    if ( DeviceOverrideEntry >= 0 )
    {
LABEL_22:
      ZwClose(Handle[0]);
      *(_BYTE *)(a1 + 680) |= 4u;
      v11 = *(_BYTE *)(a1 + 680);
      LOBYTE(a2) = v11;
    }
  }
  if ( (v11 & 3) != 1 )
  {
    LODWORD(v30) = 1835034;
    *((_QWORD *)&v30 + 1) = L"LocationPaths";
    if ( v8 )
    {
      v14 = PipFindDeviceOverrideEntry(v8, a2, (__int64)&v30);
      v11 = *(_BYTE *)(a1 + 680);
      DeviceRegProp = v14;
      LOBYTE(a2) = v11;
    }
    if ( DeviceRegProp >= 0 )
    {
      goto LABEL_23;
    }
    if ( a3 )
    {
      v15 = PipFindDeviceOverrideEntry(a3, a2, (__int64)&v30);
      v11 = *(_BYTE *)(a1 + 680);
      DeviceRegProp = v15;
      LOBYTE(a2) = v11;
    }
    if ( DeviceRegProp >= 0 )
    {
LABEL_23:
      v11 = a2 | 2;
    }
  }
  *(_BYTE *)(a1 + 680) = v11 | 1;
  if ( DeviceRegProp >= 0 )
  {
    goto LABEL_44;
  }
  v16 = *(_QWORD *)(a1 + 16);
  if ( (*(_BYTE *)(v16 + 680) & 5) == 1 )
  {
    return (unsigned int)DeviceRegProp;
  }
  LODWORD(v30) = 2490404;
  *((_QWORD *)&v30 + 1) = L"ChildLocationPaths";
  DeviceRegProp = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(v16 + 32), (__int64)&v35, 131097);
  if ( DeviceRegProp < 0 )
  {
    return (unsigned int)DeviceRegProp;
  }
  v37[0] = 2;
  v17 = v37;
  v18 = 256;
  v37[1] = 3;
  LODWORD(NumberOfBytes) = 256;
  v19 = 256;
  do
  {
    if ( !Pool2 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v19, 'nipP');
      if ( !Pool2 )
      {
        v19 = NumberOfBytes;
        DeviceRegProp = -1073741670;
        v18 = NumberOfBytes;
        goto LABEL_36;
      }
      v18 = NumberOfBytes;
    }
    DeviceRegProp = CmGetDeviceRegProp(
                      *(_QWORD **)&PiPnpRtlCtx,
                      *(unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 48LL),
                      (char *)v35,
                      *v17,
                      &v28,
                      Pool2,
                      (int *)&NumberOfBytes,
                      0);
    if ( DeviceRegProp == -1073741789 )
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nipP');
      v19 = NumberOfBytes;
      v18 = NumberOfBytes;
      if ( !Pool2 )
      {
        DeviceRegProp = -1073741670;
      }
    }
    else
    {
      v19 = v18;
      if ( DeviceRegProp >= 0 )
      {
        if ( v28 != 7 )
        {
          DeviceRegProp = -1073741823;
          LODWORD(NumberOfBytes) = v18;
          goto LABEL_36;
        }
        DeviceRegProp = PipFindDeviceOverrideEntry(Pool2, v21, (__int64)&v30);
        v19 = v18;
      }
      LODWORD(NumberOfBytes) = v19;
      v18 = v19;
      if ( DeviceRegProp >= 0 )
      {
        break;
      }
    }
LABEL_36:
    ++v4;
    ++v17;
  }
  while ( v4 < 2 );
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  ZwClose(v35);
  v22 = *(_QWORD *)(a1 + 16);
  v23 = *(_BYTE *)(v22 + 680);
  if ( (v23 & 1) == 0 )
  {
    if ( DeviceRegProp >= 0 )
    {
      *(_BYTE *)(v22 + 680) = v23 | 4;
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 16) + 680LL) |= 1u;
  }
  if ( DeviceRegProp >= 0 )
  {
    v4 = v32;
    v6 = v38;
LABEL_44:
    KeyHandle = 0LL;
    if ( LODWORD(Handle[1]) != 1
      || (*(_DWORD *)&ValueName.Length = 262146,
          ValueName.Buffer = (wchar_t *)L"*",
          DeviceRegProp = IopOpenRegistryKeyEx(&KeyHandle, Handle[0], &ValueName, 0x20019u),
          DeviceRegProp < 0) )
    {
      DeviceRegProp = PnpGetDeviceLocationStrings((_QWORD **)a1, &P, &v33);
      if ( DeviceRegProp < 0
        || (DeviceRegProp = PnpOpenFirstMatchingSubKey((PCWSTR)P, Handle[0], v24, v25, &KeyHandle),
            ExFreePoolWithTag(P, 0),
            DeviceRegProp < 0) )
      {
        if ( LODWORD(Handle[1]) > 1 )
        {
          *(_DWORD *)&ValueName.Length = 262146;
          ValueName.Buffer = (wchar_t *)L"*";
          DeviceRegProp = IopOpenRegistryKeyEx(&KeyHandle, Handle[0], &ValueName, 0x20019u);
        }
      }
    }
    ZwClose(Handle[0]);
    if ( DeviceRegProp >= 0 )
    {
      *(_DWORD *)&ValueName.Length = 1310738;
      ValueName.Buffer = L"Removable";
      DeviceRegProp = ZwQueryValueKey(
                        KeyHandle,
                        &ValueName,
                        KeyValuePartialInformation,
                        KeyValueInformation,
                        0x14u,
                        &ResultLength);
      if ( DeviceRegProp >= 0 )
      {
        if ( v40 == 4 && v41 == 4 )
        {
          v4 = v42;
        }
        else
        {
          DeviceRegProp = -1073741823;
        }
      }
      ZwClose(KeyHandle);
      *v6 = v4 != 0;
    }
  }
  return (unsigned int)DeviceRegProp;
}
