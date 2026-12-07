/*
 * XREFs of PiPnpRtlCmActionCallback
 * Callers:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _CmOpenCommonClassRegKey
 *     _CmOpenDeviceInterfaceRegKey
 *     _CmOpenDeviceRegKey
 *     IopGetDeviceInterfaces
 * Callees:
 *     __security_check_cookie
 *     _CmClassPropertyRead
 *     _CmClassPropertyWrite
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmIsDeviceRegPropWritable
 *     _CmIsRootEnumeratedDevice
 *     _CmMapCmObjectTypeToPnpObjectType
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KsepCacheLock
 *     McTemplateK0zjdd_EtwWriteTransfer
 *     memcmp
 *     ObfDereferenceObject
 *     PiDmAddCacheReferenceForObject
 *     PiDmGetCmObjectListFromCache
 *     PiDmGetObject
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmLookupObject
 *     PiDmObjectGetCachedCmProperty
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 *     PiDmObjectUpdateCachedCmProperty
 *     PiDmRemoveCacheReferenceForObject
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlFreeDeviceDeleteInfo
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlFreeInterfaceDeleteInfo
 *     PiPnpRtlFreePanelRemoveInfo
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PiPnpRtlGetFilteredDeviceList
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpIsNullGuid
 *     PnpIsValidGuidString
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiPnpRtlCmActionCallback(
        void *a1,
        unsigned __int16 *a2,
        volatile signed __int64 *a3,
        int a4,
        int a5,
        __int64 a6)
{
  int v6; // r15d
  unsigned __int16 *v7; // r12
  PVOID v8; // r13
  unsigned int v9; // esi
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int FilteredDeviceInterfaceList; // eax
  int v15; // eax
  _QWORD *v16; // r9
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // r14
  __int64 v22; // rdx
  SIZE_T v23; // rax
  _WORD *Pool2; // r13
  _WORD *v25; // rsi
  int v26; // eax
  _WORD *v27; // rdx
  int v28; // eax
  int v29; // eax
  int v30; // r10d
  int DeviceRegProp; // eax
  int v32; // esi
  bool v33; // sf
  volatile signed __int64 *v34; // rsi
  int v35; // r13d
  __int64 v36; // rax
  char *v37; // r15
  int v38; // eax
  _WORD *v39; // rdx
  char *v40; // r8
  int v41; // r9d
  int v42; // eax
  _QWORD *v43; // r9
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // r8
  unsigned __int16 *v47; // rcx
  unsigned __int16 *v48; // rcx
  WCHAR *v49; // rsi
  bool IsNullGuid; // al
  __int64 v51; // r8
  __int64 *v52; // rdx
  size_t *v53; // rcx
  _QWORD *v54; // rax
  _DWORD *v55; // rdx
  __int64 v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rdx
  int v60; // r15d
  unsigned __int16 *v61; // rdx
  int v62; // ebx
  char *v63; // r8
  int v64; // eax
  int v65; // eax
  char v66; // r14
  int Object; // r15d
  volatile signed __int64 *v68; // rsi
  __int64 v69; // rsi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rdx
  char v74[8]; // [rsp+50h] [rbp-39h] BYREF
  PVOID P; // [rsp+58h] [rbp-31h] BYREF
  int v76; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-21h] BYREF
  __int64 v78; // [rsp+78h] [rbp-11h]
  char i; // [rsp+80h] [rbp-9h]
  int v80; // [rsp+81h] [rbp-8h]
  __int16 v81; // [rsp+85h] [rbp-4h]
  char v82; // [rsp+87h] [rbp-2h]
  size_t Size[2]; // [rsp+88h] [rbp-1h] BYREF

  v6 = (int)a3;
  P = a1;
  v7 = a2;
  v8 = a1;
  v9 = -1073741822;
  if ( a4 > 13 )
  {
    v18 = a4 - 14;
    if ( !v18 )
    {
      if ( a5 != 1 )
      {
        if ( (_DWORD)a3 == 5 )
        {
          v69 = *(_QWORD *)(a6 + 8);
          if ( *(int *)a6 >= 0 )
          {
            v70 = *(_QWORD *)(v69 + 8);
            v74[0] = 0;
            if ( v70 )
            {
              if ( *(_QWORD *)v69 )
              {
                PiDmListRemoveObject(3, v70, *(volatile signed __int64 **)v69, v74);
                if ( v74[0] )
                {
                  PiDmListRemoveList(v71, *(_QWORD *)(v69 + 8), v72, *(volatile signed __int64 **)v69);
                }
              }
            }
          }
        }
        else
        {
          if ( (_DWORD)a3 != 6 )
          {
            return 0;
          }
          v69 = *(_QWORD *)(a6 + 8);
          if ( *(int *)a6 >= 0 )
          {
            v73 = *(_QWORD *)(v69 + 8);
            if ( v73 )
            {
              if ( *(_QWORD *)v69 )
              {
                PiDmListRemoveObject(5, v73, *(volatile signed __int64 **)v69, v74);
              }
            }
          }
        }
        PiPnpRtlFreePanelRemoveInfo((char **)v69);
        return 0;
      }
      if ( (_DWORD)a3 == 5 )
      {
        v47 = *(unsigned __int16 **)(a6 + 24);
        P = 0LL;
        FilteredDeviceInterfaceList = PiPnpRtlGatherContainerRemoveInfo(v47, a2, (char ***)&P);
      }
      else
      {
        if ( (_DWORD)a3 != 6 )
        {
          return v9;
        }
        v48 = *(unsigned __int16 **)(a6 + 24);
        P = 0LL;
        FilteredDeviceInterfaceList = PiPnpRtlGatherPanelRemoveInfo(v48, a2, (char ***)&P);
      }
      goto LABEL_120;
    }
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 != 1 || a5 != 1 || (*(_DWORD *)(a6 + 80) & 0x10000) != 0 )
        {
          return v9;
        }
        FilteredDeviceInterfaceList = PiPnpRtlGetFilteredDeviceInterfaceList(a6);
      }
      else
      {
        if ( a5 != 1 || (*(_DWORD *)(a6 + 72) & 0x10000) != 0 )
        {
          return v9;
        }
        FilteredDeviceInterfaceList = PiPnpRtlGetFilteredDeviceList(a6);
      }
LABEL_27:
      if ( FilteredDeviceInterfaceList == -1073741802 )
      {
        return 0;
      }
LABEL_28:
      *(_DWORD *)a6 = FilteredDeviceInterfaceList;
      return (unsigned int)-1073741536;
    }
    v66 = 1;
    if ( a5 != 1 )
    {
      return v9;
    }
    if ( (_DWORD)a3 == 5 )
    {
      if ( (*(_DWORD *)(a6 + 40) & 0x10000) != 0 )
      {
        return v9;
      }
      v80 = 0;
      v81 = 0;
      v82 = 0;
      P = 0LL;
      Object = PiDmGetObject(5, a2, &P);
      if ( Object < 0 )
      {
        goto LABEL_178;
      }
      v68 = (volatile signed __int64 *)P;
      DestinationString.Buffer = *(wchar_t **)(a6 + 24);
      v78 = *(_QWORD *)(a6 + 32);
      *(_QWORD *)&DestinationString.Length = v8;
      for ( i = 1; v66; v66 = i )
      {
        i = 0;
        Object = PiDmListEnumObjectsWithCallback(
                   3,
                   v68,
                   (__int64 (__fastcall *)(__int64, __int64, _BYTE *))PiPnpRtlEnumDevicesCallback,
                   (__int64)&DestinationString);
        if ( Object < 0 )
        {
          break;
        }
      }
    }
    else
    {
      if ( (_DWORD)a3 != 6 || (*(_DWORD *)(a6 + 40) & 0x10000) != 0 )
      {
        return v9;
      }
      v80 = 0;
      v81 = 0;
      v82 = 0;
      P = 0LL;
      Object = PiDmGetObject(6, a2, &P);
      if ( Object < 0 )
      {
        goto LABEL_178;
      }
      v68 = (volatile signed __int64 *)P;
      DestinationString.Buffer = *(wchar_t **)(a6 + 24);
      v78 = *(_QWORD *)(a6 + 32);
      *(_QWORD *)&DestinationString.Length = v8;
      for ( i = 1; v66; v66 = i )
      {
        i = 0;
        Object = PiDmListEnumObjectsWithCallback(
                   5,
                   v68,
                   (__int64 (__fastcall *)(__int64, __int64, _BYTE *))PiPnpRtlEnumDevicesCallback,
                   (__int64)&DestinationString);
        if ( Object < 0 )
        {
          break;
        }
      }
    }
    if ( v68 )
    {
      PiDmObjectRelease((char *)v68);
    }
LABEL_178:
    *(_DWORD *)a6 = Object;
    return (unsigned int)-1073741536;
  }
  if ( a4 == 13 )
  {
    if ( a5 == 1 )
    {
      return 0;
    }
    if ( (_DWORD)a3 == 5 )
    {
      if ( *(int *)a6 < 0 )
      {
        return 0;
      }
      Size[0] = 0LL;
      v34 = 0LL;
      v74[0] = 0;
      v35 = 0;
      PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDeviceContainerManager);
      v36 = PiDmLookupObject((__int64)&PiDmDeviceContainerManager, v7);
      v37 = (char *)v36;
      if ( v36 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v36 + 8), 1u);
        v34 = (volatile signed __int64 *)Size[0];
      }
      else
      {
        v35 = -1073741772;
      }
      PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDeviceContainerManager);
      if ( v35 >= 0 )
      {
        v44 = PiDmGetObject(1, *(unsigned __int16 **)(a6 + 24), Size);
        v34 = (volatile signed __int64 *)Size[0];
        if ( v44 >= 0 )
        {
          PiDmListAddObject(3, (__int64)v37, (volatile signed __int64 *)Size[0], v74);
          if ( !v74[0] )
          {
            PiDmListAddList(v45, (__int64)v37, v46, v34);
          }
        }
      }
    }
    else
    {
      if ( (_DWORD)a3 != 6 || *(int *)a6 < 0 )
      {
        return 0;
      }
      Size[0] = 0LL;
      P = 0LL;
      v34 = 0LL;
      v64 = PiDmGetObject(6, a2, Size);
      v37 = (char *)Size[0];
      if ( v64 >= 0 )
      {
        v65 = PiDmGetObject(1, *(unsigned __int16 **)(a6 + 24), &P);
        v34 = (volatile signed __int64 *)P;
        if ( v65 >= 0 )
        {
          PiDmListAddObject(5, (__int64)v37, (volatile signed __int64 *)P, v74);
        }
      }
    }
    if ( v37 )
    {
      PiDmObjectRelease(v37);
    }
    if ( !v34 )
    {
      return 0;
    }
LABEL_89:
    PiDmObjectRelease((char *)v34);
    return 0;
  }
  v10 = a4 - 2;
  if ( !v10 )
  {
    if ( a5 == 1 )
    {
      v26 = CmMapCmObjectTypeToPnpObjectType((int)a3);
      v28 = PiDmAddCacheReferenceForObject(v26, v27, 0LL);
      *(_DWORD *)a6 = v28;
      return (v28 >> 31) & 0xC0000120;
    }
    if ( *(int *)a6 < 0 || !*(_BYTE *)(a6 + 32) )
    {
      v38 = CmMapCmObjectTypeToPnpObjectType((int)a3);
      PiDmRemoveCacheReferenceForObject(v38, v39, v40);
      return 0;
    }
    P = 0LL;
    v60 = CmMapCmObjectTypeToPnpObjectType((int)a3);
    if ( (int)PiDmGetObject(v60, v61, &P) < 0 )
    {
      return 0;
    }
    v34 = (volatile signed __int64 *)P;
    KsepCacheLock((unsigned __int64 *)P);
    v62 = *((_DWORD *)v34 + 8);
    *((_DWORD *)v34 + 8) = v62 | 1;
    PiDmObjectReleaseLock((signed __int64 *)v34);
    if ( (v62 & 1) != 0 )
    {
      PiDmRemoveCacheReferenceForObject(v60, v7, v63);
    }
    goto LABEL_89;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( a5 == 1 )
    {
      if ( (_DWORD)a3 == 1 )
      {
        P = 0LL;
        FilteredDeviceInterfaceList = PiPnpRtlGatherDeviceDeleteInfo(a2, (__int64 *)&P);
      }
      else
      {
        if ( (_DWORD)a3 != 3 )
        {
          return v9;
        }
        P = 0LL;
        FilteredDeviceInterfaceList = PiPnpRtlGatherInterfaceDeleteInfo(a2, (char ***)&P);
      }
LABEL_120:
      v9 = FilteredDeviceInterfaceList;
      if ( FilteredDeviceInterfaceList >= 0 )
      {
        *(_QWORD *)(a6 + 8) = P;
        return v9;
      }
      goto LABEL_28;
    }
    if ( (_DWORD)a3 != 1 )
    {
      if ( (_DWORD)a3 == 3 )
      {
        v56 = *(_QWORD *)(a6 + 8);
        if ( *(int *)a6 >= 0 && *(_QWORD *)v56 )
        {
          v57 = *(_QWORD *)(v56 + 8);
          if ( v57 )
          {
            PiDmListRemoveObject(0, v57, *(volatile signed __int64 **)v56, 0LL);
          }
          v58 = *(_QWORD *)(v56 + 16);
          if ( v58 )
          {
            PiDmListRemoveObject(1, v58, *(volatile signed __int64 **)v56, 0LL);
          }
          v59 = *(_QWORD *)(v56 + 24);
          if ( v59 )
          {
            PiDmListRemoveObject(2, v59, *(volatile signed __int64 **)v56, 0LL);
          }
        }
        PiPnpRtlFreeInterfaceDeleteInfo((char **)v56);
      }
      return 0;
    }
    v49 = *(WCHAR **)(a6 + 8);
    DestinationString = 0LL;
    *(_OWORD *)Size = 0LL;
    RtlInitUnicodeString(&DestinationString, v49 + 2);
    if ( RtlGUIDFromString(&DestinationString, (GUID *)Size) < 0 )
    {
      *(_OWORD *)Size = 0LL;
    }
    if ( *(int *)a6 < 0 )
    {
      if ( (byte_140EF02C2 & 0x20) != 0 )
      {
        IsNullGuid = PnpIsNullGuid(Size);
        v52 = KMPnPEvt_DeviceDelete_Failure;
        goto LABEL_130;
      }
    }
    else if ( (byte_140EF02C2 & 0x10) != 0 )
    {
      IsNullGuid = PnpIsNullGuid(Size);
      v52 = KMPnPEvt_DeviceDelete_Success;
LABEL_130:
      v53 = Size;
      if ( IsNullGuid )
      {
        v53 = 0LL;
      }
      McTemplateK0zjdd_EtwWriteTransfer(
        (__int64)v53,
        (const EVENT_DESCRIPTOR *)v52,
        v51,
        v7,
        (__int64)v53,
        *(_DWORD *)v49,
        *(_DWORD *)a6);
    }
    if ( *(int *)a6 >= 0 )
    {
      if ( v49[2] )
      {
        P = *(PVOID *)&SharedUserData.SystemTime.LowPart;
        PnpSetObjectProperty(
          (__int64)v8,
          (__int64)(v49 + 2),
          2,
          0LL,
          0LL,
          (__int64)DEVPKEY_DeviceClass_LastDeleteDate,
          16,
          (__int64)&P,
          8u,
          0);
      }
      if ( CmIsRootEnumeratedDevice(v7) )
      {
        RtlInitUnicodeString(&DestinationString, v7);
        if ( DestinationString.Length >= 2u )
        {
          if ( *DestinationString.Buffer )
          {
            v54 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
            if ( v54 )
            {
              v55 = (_DWORD *)v54[8];
              if ( v55 )
              {
                *v55 |= 1u;
              }
              ObfDereferenceObject(v54);
            }
          }
        }
      }
    }
    PiPnpRtlFreeDeviceDeleteInfo(v49);
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( a5 != 1 || (*(_DWORD *)(a6 + 56) & 0x10000) != 0 )
    {
      return v9;
    }
    FilteredDeviceInterfaceList = PiDmGetCmObjectListFromCache(
                                    (int)a3,
                                    *(_QWORD *)(a6 + 16),
                                    *(_QWORD *)(a6 + 24),
                                    *(_QWORD *)(a6 + 32),
                                    *(_DWORD *)(a6 + 40),
                                    *(_DWORD **)(a6 + 48));
    goto LABEL_27;
  }
  v13 = v12 - 5;
  if ( !v13 )
  {
    if ( a5 == 1 )
    {
      if ( (*(_DWORD *)(a6 + 56) & 0x10000) != 0 )
      {
        goto LABEL_14;
      }
      FilteredDeviceInterfaceList = PiDmObjectGetCachedCmProperty(
                                      (int)a3,
                                      (__int64)a2,
                                      (__int64)a3,
                                      *(_DWORD *)(a6 + 24),
                                      *(_DWORD **)(a6 + 32),
                                      *(_QWORD *)(a6 + 40),
                                      *(_DWORD **)(a6 + 48));
      if ( FilteredDeviceInterfaceList < 0
        && FilteredDeviceInterfaceList != -1073741275
        && FilteredDeviceInterfaceList != -1073741789
        && FilteredDeviceInterfaceList != -1073741772 )
      {
        v8 = P;
        v9 = 0;
LABEL_14:
        if ( !*(_QWORD *)(a6 + 16) )
        {
          v15 = CmMapCmObjectTypeToPnpObjectType(v6);
          PiPnpRtlCacheObjectBaseKey((__int64)v8, v7, v15, v16);
        }
        return v9;
      }
      goto LABEL_28;
    }
    if ( *(int *)a6 < 0 )
    {
      if ( *(_DWORD *)a6 == -1073741275 )
      {
        PiDmObjectUpdateCachedCmProperty((int)a3, a2, (__int64)a3, *(_DWORD *)(a6 + 24), 0, 0LL, 0);
      }
    }
    else
    {
      PiDmObjectUpdateCachedCmProperty(
        (int)a3,
        a2,
        (__int64)a3,
        *(_DWORD *)(a6 + 24),
        **(_DWORD **)(a6 + 32),
        *(const WCHAR **)(a6 + 40),
        **(_DWORD **)(a6 + 48));
    }
    return 0;
  }
  if ( v13 != 1 )
  {
    return v9;
  }
  if ( a5 == 1 )
  {
    v9 = 0;
    if ( (*(_DWORD *)(a6 + 44) & 0x20000) != 0 )
    {
LABEL_52:
      if ( *(_QWORD *)(a6 + 16) )
      {
LABEL_53:
        if ( v6 != 1 || *(_DWORD *)(a6 + 24) != 9 )
        {
          return v9;
        }
        v25 = 0LL;
        P = 0LL;
        if ( *(_DWORD *)(a6 + 28) == 1 && *(_DWORD *)(a6 + 40) == 78 && PnpIsValidGuidString(*(PCWSTR *)(a6 + 32)) )
        {
          v25 = *(_WORD **)(a6 + 32);
        }
        FilteredDeviceInterfaceList = PiPnpRtlGatherInstallerClassChangeInfo(v7, v25, (char ***)&P);
        v9 = FilteredDeviceInterfaceList;
        if ( FilteredDeviceInterfaceList >= 0 )
        {
          *(_QWORD *)(a6 + 8) = P;
          return v9;
        }
        goto LABEL_28;
      }
      v42 = CmMapCmObjectTypeToPnpObjectType(v6);
      PiPnpRtlCacheObjectBaseKey((__int64)v8, v7, v42, v43);
      v33 = (v9 & 0x80000000) != 0;
LABEL_78:
      if ( v33 )
      {
        return v9;
      }
      goto LABEL_53;
    }
    v23 = *(unsigned int *)(a6 + 40);
    Pool2 = 0LL;
    v76 = 0;
    if ( !(_DWORD)v23 || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v23, 'GpnP')) == 0LL )
    {
      if ( *(_DWORD *)(a6 + 40) )
      {
LABEL_51:
        v8 = P;
        goto LABEL_52;
      }
    }
    v29 = *(_DWORD *)(a6 + 40);
    v74[0] = 1;
    LODWORD(Size[0]) = v29;
    if ( v6 == 1 )
    {
      if ( (int)CmIsDeviceRegPropWritable((unsigned int)(v6 - 1), *(_DWORD *)(a6 + 24), (__int64)v74) >= 0 && !v74[0] )
      {
LABEL_99:
        v32 = -1073741790;
        goto LABEL_74;
      }
      DeviceRegProp = CmGetDeviceRegProp(
                        PiPnpRtlCtx,
                        (_DWORD)v7,
                        *(_QWORD *)(a6 + 16),
                        v30,
                        (__int64)&v76,
                        (__int64)Pool2,
                        (__int64)Size,
                        0);
    }
    else
    {
      if ( v6 != 2 )
      {
LABEL_64:
        v9 = 0;
        goto LABEL_75;
      }
      v41 = *(_DWORD *)(a6 + 24);
      if ( (unsigned int)(v41 - 1) <= 0x24 && CmClassPropertyRead(v41) && !CmClassPropertyWrite(v41) )
      {
        goto LABEL_99;
      }
      DeviceRegProp = CmGetInstallerClassRegProp(
                        *(__int64 *)&PiPnpRtlCtx,
                        (__int64)v7,
                        *(char **)(a6 + 16),
                        v41,
                        &v76,
                        Pool2,
                        (int *)Size);
    }
    v32 = DeviceRegProp;
    if ( DeviceRegProp >= 0 )
    {
      if ( v76 != *(_DWORD *)(a6 + 28) || LODWORD(Size[0]) != *(_DWORD *)(a6 + 40) )
      {
        goto LABEL_100;
      }
      if ( !memcmp(Pool2, *(const void **)(a6 + 32), LODWORD(Size[0])) )
      {
        goto LABEL_74;
      }
    }
    if ( v32 == -1073741275 )
    {
      if ( *(_DWORD *)(a6 + 40) )
      {
        goto LABEL_64;
      }
LABEL_74:
      *(_DWORD *)a6 = v32;
      v9 = -1073741536;
LABEL_75:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'GpnP');
      }
      v33 = (v9 & 0x80000000) != 0;
      if ( v9 )
      {
        goto LABEL_78;
      }
      goto LABEL_51;
    }
LABEL_100:
    if ( v32 != -1073741790 )
    {
      goto LABEL_64;
    }
    goto LABEL_74;
  }
  if ( *(int *)a6 >= 0 )
  {
    PiDmObjectUpdateCachedCmProperty(
      (int)a3,
      a2,
      (__int64)a3,
      *(_DWORD *)(a6 + 24),
      *(_DWORD *)(a6 + 28),
      *(const WCHAR **)(a6 + 32),
      *(_DWORD *)(a6 + 40));
    v9 = 0;
  }
  if ( v6 == 1 && *(_DWORD *)(a6 + 24) == 9 )
  {
    v21 = *(_QWORD *)(a6 + 8);
    if ( *(int *)a6 >= 0 )
    {
      a3 = *(volatile signed __int64 **)v21;
      if ( *(_QWORD *)v21 )
      {
        v22 = *(_QWORD *)(v21 + 8);
        if ( v22 )
        {
          PiDmListRemoveObject(4, v22, a3, 0LL);
        }
        a2 = *(unsigned __int16 **)(v21 + 16);
        if ( a2 )
        {
          PiDmListAddObject(4, (__int64)a2, *(volatile signed __int64 **)v21, 0LL);
        }
      }
    }
    PiPnpRtlFreeInstallerClassChangeInfo((char **)v21, (__int64)a2, (char *)a3);
  }
  return v9;
}
