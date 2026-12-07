/*
 * XREFs of _CmGetDeviceMappedPropertyFromComposite
 * Callers:
 *     _CmGetDeviceMappedPropertyKeys
 *     _PnpDispatchDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceChildren
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceParent
 *     _CmGetDeviceRegProp
 *     _CmGetDeviceRelationsList
 *     _CmGetDeviceSiblings
 *     _CmGetDeviceStatus
 *     _CmIsDeviceSafeRemovalRequired
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     _PnpMultiSzGetLen
 *     memcmp
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 *     RtlStringCbCopyExW
 *     wcscmp
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceMappedPropertyFromComposite(
        _QWORD *a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        int *a5,
        GUID *a6,
        unsigned int a7,
        unsigned int *a8,
        int a9)
{
  int v9; // r10d
  GUID *v10; // r14
  unsigned int *v12; // rsi
  int v14; // r9d
  WCHAR *v15; // r11
  unsigned int DeviceStatus; // ebx
  unsigned int v17; // r12d
  unsigned int v18; // edx
  unsigned int v19; // eax
  int v20; // r12d
  __int64 v21; // rax
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // r9
  NTSTATUS v26; // eax
  int *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // edi
  char v31; // cl
  __int64 v32; // rax
  unsigned int ObjectProperty; // eax
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int DeviceParent; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rax
  int v42; // r8d
  unsigned int v43; // ecx
  __int64 v44; // rax
  int v45; // r9d
  int *v46; // rax
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // eax
  int v57; // eax
  bool v58; // zf
  __int64 v59; // rax
  int v60; // eax
  int v61; // eax
  __int64 v62; // rax
  int DeviceChildren; // eax
  bool v64; // zf
  int DeviceRelationsList; // eax
  unsigned int Len; // eax
  __int64 v67; // rax
  int v68; // eax
  int v69; // eax
  __int64 v70; // rax
  int v71; // eax
  bool v72; // zf
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rax
  unsigned int DeviceSiblings; // eax
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  unsigned int v81; // eax
  int v82; // r8d
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rax
  int *v87; // rax
  unsigned int v88; // [rsp+30h] [rbp-D0h]
  unsigned int v89; // [rsp+50h] [rbp-B0h]
  char v90[8]; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v91; // [rsp+68h] [rbp-98h]
  int v92; // [rsp+70h] [rbp-90h] BYREF
  int v93; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v94; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v95; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v96; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v97; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v98; // [rsp+88h] [rbp-78h]
  void *v99; // [rsp+90h] [rbp-70h]
  int *v100; // [rsp+98h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  int v102; // [rsp+B0h] [rbp-50h] BYREF
  int v103; // [rsp+B4h] [rbp-4Ch] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-48h] BYREF
  __int128 Buf2; // [rsp+C0h] [rbp-40h] BYREF
  __int128 Buf1; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t Str2[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR SourceString[40]; // [rsp+130h] [rbp+30h] BYREF

  v9 = a9;
  v10 = a6;
  v12 = a8;
  v99 = a3;
  v91 = a2;
  v14 = (int)a3;
  v100 = a5;
  v15 = (WCHAR *)a2;
  v97 = 0;
  DeviceStatus = 0;
  v92 = 0;
  v94 = 0;
  v95 = 0;
  v96 = 0;
  v102 = 0;
  Handle = 0LL;
  v93 = 0;
  v103 = 0;
  v90[0] = 0;
  DestinationString = 0LL;
  Buf2 = 0LL;
  Buf1 = 0LL;
  if ( (_WORD)a9 )
  {
    return (unsigned int)-1073741811;
  }
  *a5 = 0;
  v17 = v9 & 0xFFFF0000;
  *v12 = 0;
  v98 = v9 & 0xFFFF0000;
  if ( a6 )
  {
    v18 = a7;
    v10 = (GUID *)(-(__int64)(a7 != 0) & (unsigned __int64)a6);
  }
  else
  {
    v18 = 0;
    a7 = 0;
  }
  v19 = *(_DWORD *)(a4 + 16);
  if ( v19 < 2 )
  {
    return (unsigned int)-1073741264;
  }
  if ( v19 == 10 )
  {
    v32 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
    {
      v32 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    }
    if ( !v32 )
    {
      ObjectProperty = PnpGetObjectProperty(
                         (_DWORD)a1,
                         (_DWORD)v15,
                         1,
                         (_DWORD)a3,
                         0LL,
                         (__int64)&DEVPKEY_Device_FriendlyName,
                         (__int64)a5,
                         (__int64)v10,
                         v18,
                         (__int64)&v92,
                         v9 & 0xFFFF0000);
      DeviceStatus = ObjectProperty;
      if ( ObjectProperty && ObjectProperty != -1073741789 )
      {
        if ( ObjectProperty != -1073741275 )
        {
          goto LABEL_30;
        }
        v34 = PnpGetObjectProperty(
                (_DWORD)a1,
                (_DWORD)v91,
                1,
                (_DWORD)v99,
                0LL,
                (__int64)&DEVPKEY_Device_DeviceDesc,
                (__int64)v100,
                (__int64)v10,
                a7,
                (__int64)&v92,
                v17);
        DeviceStatus = v34;
        if ( v34 && v34 != -1073741789 )
        {
          if ( v34 == -1073741275 )
          {
            return DeviceStatus;
          }
          goto LABEL_30;
        }
      }
      goto LABEL_63;
    }
    v76 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_Siblings.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_Siblings.fmtid.Data1 )
    {
      v76 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_Siblings.fmtid.Data4;
    }
    if ( v76 )
    {
      return DeviceStatus;
    }
    v94 = v18 >> 1;
    DeviceSiblings = CmGetDeviceSiblings((__int64)a1, v15, v10, &v94);
    DeviceStatus = DeviceSiblings;
    if ( !DeviceSiblings )
    {
      goto LABEL_220;
    }
    v64 = DeviceSiblings == -1073741789;
    goto LABEL_167;
  }
  if ( v19 != 256 )
  {
    if ( v19 == 2 )
    {
      v41 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_DevNodeStatus.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_DevNodeStatus.fmtid.Data1 )
      {
        v41 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_DevNodeStatus.fmtid.Data4;
      }
      if ( !v41 )
      {
LABEL_92:
        DeviceStatus = CmGetDeviceStatus((__int64)a1, v15, (int)v99, &v95, &v96, &v97, v88);
        if ( (DeviceStatus & 0x80000000) == 0 )
        {
          v42 = *(_DWORD *)(a4 + 16);
          v43 = v95;
          if ( v42 == 2 )
          {
            v44 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_DevNodeStatus.fmtid.Data1;
            if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_DevNodeStatus.fmtid.Data1 )
            {
              v44 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_DevNodeStatus.fmtid.Data4;
            }
            if ( !v44 )
            {
              goto LABEL_97;
            }
          }
          if ( v42 == 3 )
          {
            v73 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_ProblemCode.fmtid.Data1;
            if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_ProblemCode.fmtid.Data1 )
            {
              v73 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_ProblemCode.fmtid.Data4;
            }
            if ( !v73 )
            {
LABEL_97:
              v45 = 7;
              goto LABEL_98;
            }
          }
          if ( (v95 & 0x400) != 0 )
          {
            v45 = 24;
LABEL_98:
            v46 = v100;
            *v12 = 4;
            *v46 = v45;
            if ( a7 >= *v12 )
            {
              v47 = *(_DWORD *)(a4 + 16);
              if ( v47 == 2 )
              {
                v48 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_DevNodeStatus.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_DevNodeStatus.fmtid.Data1 )
                {
                  v48 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_DevNodeStatus.fmtid.Data4;
                }
                if ( !v48 )
                {
                  v10->Data1 = v43;
                  return DeviceStatus;
                }
              }
              else if ( v47 == 3 )
              {
                v80 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_ProblemCode.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_ProblemCode.fmtid.Data1 )
                {
                  v80 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_ProblemCode.fmtid.Data4;
                }
                if ( !v80 )
                {
                  v81 = (v43 & 0x400) != 0 ? v96 : 0;
LABEL_242:
                  v10->Data1 = v81;
                  return DeviceStatus;
                }
              }
              v81 = v97;
              goto LABEL_242;
            }
            return (unsigned int)-1073741789;
          }
          return (unsigned int)-1073741275;
        }
        goto LABEL_30;
      }
      v49 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_SafeRemovalRequired.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_SafeRemovalRequired.fmtid.Data1 )
      {
        v49 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_SafeRemovalRequired.fmtid.Data4;
      }
      if ( v49 )
      {
        v86 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
        {
          v86 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
        }
        if ( v86 )
        {
          return DeviceStatus;
        }
        v92 = 78;
        DeviceStatus = CmGetDeviceRegProp(
                         (_DWORD)a1,
                         (_DWORD)v15,
                         (_DWORD)v99,
                         37,
                         (__int64)&v103,
                         (__int64)Str2,
                         (__int64)&v92,
                         v9);
        if ( (DeviceStatus & 0x80000000) != 0 )
        {
          goto LABEL_30;
        }
        if ( !wcscmp(L"{00000000-0000-0000-0000-000000000000}", Str2) )
        {
          return (unsigned int)-1073741275;
        }
        v87 = v100;
        *v12 = 16;
        *v87 = 13;
        if ( a7 >= *v12 )
        {
          DeviceStatus = CmGetDeviceContainerIdFromBase(a1, v91, Str2, SourceString);
          if ( (DeviceStatus & 0x80000000) == 0 )
          {
            DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, SourceString);
            if ( (DeviceStatus & 0x80000000) == 0 )
            {
              DeviceStatus = RtlGUIDFromString(&DestinationString, v10);
            }
          }
          goto LABEL_30;
        }
        return (unsigned int)-1073741789;
      }
      *v12 = 1;
      *a5 = 17;
      if ( v18 < *v12 )
      {
        return (unsigned int)-1073741789;
      }
      v31 = -CmIsDeviceSafeRemovalRequired((__int64)a1, v15, (int)a3);
      goto LABEL_55;
    }
    if ( v19 == 3 )
    {
      v74 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_ProblemCode.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_ProblemCode.fmtid.Data1 )
      {
        v74 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_ProblemCode.fmtid.Data4;
      }
      if ( !v74 )
      {
        goto LABEL_92;
      }
    }
    if ( v19 != 12 )
    {
      v20 = 4;
      if ( v19 != 4 )
      {
        if ( v19 == 5 )
        {
          v38 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_RemovalRelations.fmtid.Data1;
          if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_RemovalRelations.fmtid.Data1 )
          {
            v38 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_RemovalRelations.fmtid.Data4;
          }
          if ( v38 )
          {
            v39 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_IsPresent.fmtid.Data1;
            if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_IsPresent.fmtid.Data1 )
            {
              v39 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_IsPresent.fmtid.Data4;
            }
            if ( v39 )
            {
              return DeviceStatus;
            }
            *v12 = 1;
            *a5 = 17;
            if ( v18 < *v12 )
            {
              return (unsigned int)-1073741789;
            }
            DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
            if ( (DeviceStatus & 0x80000000) != 0 )
            {
              goto LABEL_30;
            }
            LOBYTE(v10->Data1) = 0;
            if ( !a1[33] )
            {
              return (unsigned int)-1073741822;
            }
            v40 = guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, &v95, &v96, &v97, 0);
            if ( v40 == -2147483643 )
            {
              return (unsigned int)-1073741789;
            }
            if ( v40 == -1073741810 )
            {
              return 0;
            }
            DeviceStatus = v40;
            if ( v40 < 0 )
            {
              return DeviceStatus;
            }
            goto LABEL_146;
          }
          v20 = 8;
        }
        else
        {
          if ( v19 != 6 )
          {
            switch ( v19 )
            {
              case 7u:
                v75 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_BusRelations.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_BusRelations.fmtid.Data1 )
                {
                  v75 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_BusRelations.fmtid.Data4;
                }
                if ( !v75 )
                {
                  v20 = 32;
                  goto LABEL_169;
                }
                break;
              case 0xBu:
                v79 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_TransportRelations.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_TransportRelations.fmtid.Data1 )
                {
                  v79 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_TransportRelations.fmtid.Data4;
                }
                if ( !v79 )
                {
                  v20 = 64;
                  goto LABEL_169;
                }
                break;
              case 8u:
                v36 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1 )
                {
                  v36 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                }
                if ( v36 )
                {
                  v53 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_ReportedDeviceIdsHash.fmtid.Data1;
                  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_ReportedDeviceIdsHash.fmtid.Data1 )
                  {
                    v53 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_ReportedDeviceIdsHash.fmtid.Data4;
                  }
                  if ( v53 )
                  {
                    return DeviceStatus;
                  }
                  *a5 = 7;
                  *v12 = 4;
                  DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
                  if ( (DeviceStatus & 0x80000000) != 0 )
                  {
                    goto LABEL_30;
                  }
                  if ( a1[32] )
                  {
                    v52 = guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, 13LL, v10, a7, &a7, 0);
                    DeviceStatus = v52;
                    if ( v52 == -1073741772 )
                    {
                      return (unsigned int)-1073741275;
                    }
                    if ( v52 == -2147483643 )
                    {
                      return (unsigned int)-1073741789;
                    }
LABEL_118:
                    if ( v52 >= 0 )
                    {
                      return DeviceStatus;
                    }
                    goto LABEL_30;
                  }
                  return (unsigned int)-1073741822;
                }
                v94 = v18 >> 1;
                DeviceParent = CmGetDeviceParent((__int64)a1, v15, (wchar_t *)v10, &v94);
                DeviceStatus = DeviceParent;
                if ( DeviceParent && DeviceParent != -1073741789 )
                {
                  goto LABEL_30;
                }
                *v12 = 2 * v94;
                *v100 = 18;
LABEL_74:
                if ( a7 >= *v12 )
                {
                  goto LABEL_30;
                }
                return (unsigned int)-1073741789;
              case 9u:
                v62 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_Children.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_Children.fmtid.Data1 )
                {
                  v62 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_Children.fmtid.Data4;
                }
                if ( v62 )
                {
                  return DeviceStatus;
                }
                v94 = v18 >> 1;
                DeviceChildren = CmGetDeviceChildren((__int64)a1, v15, (wchar_t *)v10, &v94);
                DeviceStatus = DeviceChildren;
                if ( DeviceChildren == -1073741789 )
                {
LABEL_220:
                  *v12 = 2 * v94;
                  *v100 = 8210;
                  goto LABEL_74;
                }
                v64 = DeviceChildren == 0;
LABEL_167:
                if ( !v64 )
                {
                  goto LABEL_30;
                }
                goto LABEL_220;
              case 0xFu:
                v67 = *(_QWORD *)a4 - DEVPKEY_Device_IsConnected;
                if ( *(_QWORD *)a4 == DEVPKEY_Device_IsConnected )
                {
                  v67 = *(_QWORD *)(a4 + 8) - 0x293B573F92A15394LL;
                }
                if ( v67 )
                {
                  return DeviceStatus;
                }
                *a5 = 17;
                *v12 = 1;
                if ( !v18 )
                {
                  return (unsigned int)-1073741789;
                }
                DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
                if ( (DeviceStatus & 0x80000000) != 0 )
                {
                  goto LABEL_30;
                }
                LOBYTE(v10->Data1) = 0;
                if ( !a1[33] )
                {
                  return (unsigned int)-1073741822;
                }
                v68 = guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, &v95, &v96, &v97, 0);
                if ( v68 == -2147483643 )
                {
                  return (unsigned int)-1073741789;
                }
                if ( v68 == -1073741810 )
                {
                  return 0;
                }
                DeviceStatus = v68;
                if ( v68 < 0 || (v95 & 0x2000000) != 0 )
                {
                  return DeviceStatus;
                }
                v69 = PnpGetObjectProperty(
                        (_DWORD)a1,
                        (_DWORD)v91,
                        1,
                        0,
                        0LL,
                        (__int64)&DEVPKEY_Device_PresenceNotForDevice,
                        (__int64)&v93,
                        (__int64)v90,
                        1,
                        (__int64)&v92,
                        v98);
                DeviceStatus = v69;
                if ( v69 >= 0 )
                {
                  if ( v93 != 17 )
                  {
                    goto LABEL_146;
                  }
                  v58 = v90[0] == -1;
                  goto LABEL_145;
                }
                if ( v69 != -1073741275 && v69 != -1073741789 )
                {
                  goto LABEL_30;
                }
                DeviceStatus = 0;
                goto LABEL_146;
              case 0x10u:
                v70 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_IsRebootRequired.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_IsRebootRequired.fmtid.Data1 )
                {
                  v70 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_IsRebootRequired.fmtid.Data4;
                }
                if ( v70 )
                {
                  return DeviceStatus;
                }
                *a5 = 17;
                *v12 = 1;
                if ( !v18 )
                {
                  return (unsigned int)-1073741789;
                }
                DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
                if ( (DeviceStatus & 0x80000000) != 0 )
                {
                  goto LABEL_30;
                }
                LOBYTE(v10->Data1) = 0;
                if ( a1[33] )
                {
                  v71 = guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, &v95, &v96, &v97, 0);
                  if ( v71 == -1073741810 )
                  {
                    return 0;
                  }
                  if ( v71 != -2147483643 )
                  {
                    DeviceStatus = v71;
                    if ( v71 < 0 )
                    {
                      return DeviceStatus;
                    }
                    if ( (v95 & 0x100) != 0 )
                    {
                      goto LABEL_146;
                    }
                    if ( (v95 & 0x400) == 0 )
                    {
                      return DeviceStatus;
                    }
                    v72 = v96 == 14;
                    goto LABEL_200;
                  }
                  return (unsigned int)-1073741789;
                }
                return (unsigned int)-1073741822;
              case 0xEu:
                v50 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_Stack.fmtid.Data1;
                if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_Stack.fmtid.Data1 )
                {
                  v50 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_Stack.fmtid.Data4;
                }
                if ( v50 )
                {
                  return DeviceStatus;
                }
                *a5 = 8210;
                DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
                if ( (DeviceStatus & 0x80000000) != 0 )
                {
                  goto LABEL_30;
                }
                if ( a1[32] )
                {
                  v51 = 14LL;
LABEL_115:
                  v52 = guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, v51, v10, a7, v12, 0);
                  if ( v52 == -2147483643 )
                  {
                    return (unsigned int)-1073741789;
                  }
                  if ( v52 == -1073741772 )
                  {
                    return (unsigned int)-1073741275;
                  }
                  DeviceStatus = v52;
                  goto LABEL_118;
                }
                return (unsigned int)-1073741822;
              default:
                break;
            }
            v17 = v98;
            v14 = (int)v99;
            goto LABEL_21;
          }
          v54 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_PowerRelations.fmtid.Data1;
          if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_PowerRelations.fmtid.Data1 )
          {
            v54 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_PowerRelations.fmtid.Data4;
          }
          if ( v54 )
          {
            v55 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_HasProblem.fmtid.Data1;
            if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_HasProblem.fmtid.Data1 )
            {
              v55 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_HasProblem.fmtid.Data4;
            }
            if ( v55 )
            {
              return DeviceStatus;
            }
            *a5 = 17;
            *v12 = 1;
            if ( !v18 )
            {
              return (unsigned int)-1073741789;
            }
            DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
            if ( (DeviceStatus & 0x80000000) != 0 )
            {
              goto LABEL_30;
            }
            LOBYTE(v10->Data1) = 0;
            if ( !a1[33] )
            {
              return (unsigned int)-1073741822;
            }
            v56 = guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, &v95, &v96, &v97, 0);
            if ( v56 == -2147483643 )
            {
              return (unsigned int)-1073741789;
            }
            if ( v56 == -1073741810 )
            {
              return 0;
            }
            DeviceStatus = v56;
            if ( v56 < 0 )
            {
              return DeviceStatus;
            }
            if ( (v95 & 0x8000) == 0 )
            {
              if ( (v95 & 0x400) == 0 || v96 <= 0x1D && (v82 = 591396864, _bittest(&v82, v96)) )
              {
                if ( (v95 & 8) != 0 )
                {
                  return DeviceStatus;
                }
                v57 = PnpGetObjectProperty(
                        (_DWORD)a1,
                        (_DWORD)v91,
                        1,
                        (_DWORD)v99,
                        0LL,
                        (__int64)&DEVPKEY_Device_Capabilities,
                        (__int64)&v93,
                        (__int64)&v102,
                        4,
                        (__int64)&v92,
                        v98);
                DeviceStatus = v57;
                if ( v57 == -1073741275 )
                {
                  return 0;
                }
                if ( v57 < 0 )
                {
                  goto LABEL_30;
                }
                v58 = (v102 & 0x40) == 0;
LABEL_145:
                if ( v58 )
                {
                  return DeviceStatus;
                }
              }
            }
LABEL_146:
            LOBYTE(v10->Data1) = -1;
            return DeviceStatus;
          }
          v20 = 16;
        }
LABEL_169:
        DeviceRelationsList = CmGetDeviceRelationsList((__int64)a1, v15, v20, (__int64)v10, v18 >> 1, (__int64)&v94);
        DeviceStatus = DeviceRelationsList;
        if ( DeviceRelationsList == -1073741772 )
        {
          return (unsigned int)-1073741275;
        }
        if ( !DeviceRelationsList || DeviceRelationsList == -1073741789 )
        {
          *v100 = 8210;
          if ( DeviceRelationsList )
          {
            Len = v94;
          }
          else
          {
            Len = PnpMultiSzGetLen(v10);
          }
          *v12 = 2 * Len;
          return DeviceStatus;
        }
        goto LABEL_30;
      }
      v28 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_EjectionRelations.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_EjectionRelations.fmtid.Data1 )
      {
        v28 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_EjectionRelations.fmtid.Data4;
      }
      if ( !v28 )
      {
        goto LABEL_169;
      }
      v29 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_InLocalMachineContainer.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_InLocalMachineContainer.fmtid.Data1 )
      {
        v29 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_InLocalMachineContainer.fmtid.Data4;
      }
      if ( v29 )
      {
        return DeviceStatus;
      }
      v30 = v98;
      v89 = v98;
      *a5 = 17;
      *v12 = 1;
      DeviceStatus = PnpGetObjectProperty(
                       (_DWORD)a1,
                       (_DWORD)v15,
                       1,
                       (_DWORD)a3,
                       0LL,
                       (__int64)&DEVPKEY_Device_ContainerId,
                       (__int64)&v93,
                       (__int64)&Buf2,
                       16,
                       (__int64)&v92,
                       v89);
      if ( (DeviceStatus & 0x80000000) != 0 )
      {
        goto LABEL_30;
      }
      DeviceStatus = PnpGetObjectProperty(
                       (_DWORD)a1,
                       (unsigned int)L"HTREE\\ROOT\\0",
                       1,
                       0,
                       0LL,
                       (__int64)&DEVPKEY_Device_BaseContainerId,
                       (__int64)&v93,
                       (__int64)&Buf1,
                       16,
                       (__int64)&v92,
                       v30);
      if ( (DeviceStatus & 0x80000000) != 0 )
      {
        goto LABEL_30;
      }
      if ( a7 < *v12 )
      {
        return (unsigned int)-1073741789;
      }
      v31 = (memcmp(&Buf1, &Buf2, 0x10uLL) != 0) - 1;
LABEL_55:
      LOBYTE(v10->Data1) = v31;
      return DeviceStatus;
    }
    v85 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_ProblemStatus.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_ProblemStatus.fmtid.Data1 )
    {
      v85 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_ProblemStatus.fmtid.Data4;
    }
    if ( !v85 )
    {
      goto LABEL_92;
    }
LABEL_21:
    if ( v19 == 20 )
    {
      v84 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_DependencyProviders.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_DependencyProviders.fmtid.Data1 )
      {
        v84 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_DependencyProviders.fmtid.Data4;
      }
      if ( v84 )
      {
        return DeviceStatus;
      }
      *a5 = 8210;
      DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
      if ( (DeviceStatus & 0x80000000) != 0 )
      {
        goto LABEL_30;
      }
      if ( a1[32] )
      {
        v51 = 15LL;
        goto LABEL_115;
      }
    }
    else
    {
      if ( v19 != 21 )
      {
        if ( v19 != 26 )
        {
          if ( v19 == 22 )
          {
            v35 = *(_QWORD *)a4 - DEVPKEY_Device_CompoundUpperFilters;
            if ( *(_QWORD *)a4 == DEVPKEY_Device_CompoundUpperFilters )
            {
              v35 = *(_QWORD *)(a4 + 8) - 0x293B573F92A15394LL;
            }
            if ( !v35 )
            {
LABEL_29:
              DeviceStatus = CmGetDeviceCompoundFilters(
                               (__int64)a1,
                               (__int64)v15,
                               v99,
                               a4,
                               a5,
                               (wchar_t *)v10,
                               v18,
                               v12);
LABEL_30:
              LODWORD(v15) = (_DWORD)v91;
              goto LABEL_31;
            }
          }
          if ( v19 == 23 )
          {
            v21 = *(_QWORD *)a4 - DEVPKEY_Device_CompoundLowerFilters;
            if ( *(_QWORD *)a4 == DEVPKEY_Device_CompoundLowerFilters )
            {
              v21 = *(_QWORD *)(a4 + 8) - 0x293B573F92A15394LL;
            }
            if ( v21 )
            {
              return DeviceStatus;
            }
            goto LABEL_29;
          }
          if ( v19 != 102 )
          {
            return DeviceStatus;
          }
          v83 = *(_QWORD *)a4 - DEVPKEY_Device_EffectiveRestrictedSD;
          if ( *(_QWORD *)a4 == DEVPKEY_Device_EffectiveRestrictedSD )
          {
            v83 = *(_QWORD *)(a4 + 8) - 0x57C1C6A499921E96LL;
          }
          if ( v83 )
          {
            return DeviceStatus;
          }
          DeviceStatus = PnpGetObjectProperty(
                           (_DWORD)a1,
                           (_DWORD)v15,
                           1,
                           v14,
                           0LL,
                           (__int64)&DEVPKEY_Device_RestrictedSD,
                           (__int64)&v93,
                           (__int64)v10,
                           v18,
                           (__int64)&v92,
                           v17);
          if ( (int)(DeviceStatus + 0x80000000) >= 0 && DeviceStatus != -1073741789 )
          {
            if ( DeviceStatus != -1073741275 )
            {
              goto LABEL_30;
            }
            goto LABEL_270;
          }
          if ( v93 != 19 )
          {
LABEL_270:
            DeviceStatus = PnpGetObjectProperty(
                             (_DWORD)a1,
                             (_DWORD)v91,
                             1,
                             (_DWORD)v99,
                             0LL,
                             (__int64)&DEVPKEY_Device_InheritedRestrictedSD,
                             (__int64)&v93,
                             (__int64)v10,
                             a7,
                             (__int64)&v92,
                             v17);
            if ( (int)(DeviceStatus + 0x80000000) >= 0 && DeviceStatus != -1073741789 )
            {
              goto LABEL_30;
            }
            LODWORD(v15) = (_DWORD)v91;
            if ( v93 == 19 )
            {
              *v100 = 19;
              *v12 = v92;
            }
            else
            {
              DeviceStatus = -1073741275;
            }
            goto LABEL_31;
          }
          *v100 = 19;
LABEL_63:
          *v12 = v92;
          goto LABEL_30;
        }
        v59 = *(_QWORD *)a4 - DEVPKEY_Device_OmitFromSystemSpec;
        if ( *(_QWORD *)a4 == DEVPKEY_Device_OmitFromSystemSpec )
        {
          v59 = *(_QWORD *)(a4 + 8) + 0x298AF3586C1A6853LL;
        }
        if ( v59 )
        {
          return DeviceStatus;
        }
        *a5 = 17;
        *v12 = 1;
        if ( v18 )
        {
          LOBYTE(v10->Data1) = 0;
          v60 = PnpGetObjectProperty(
                  (_DWORD)a1,
                  (_DWORD)v15,
                  1,
                  v14,
                  0LL,
                  (__int64)DEVPKEY_Device_UpdateWithUngroupedDrivers,
                  (__int64)&v93,
                  (__int64)v90,
                  1,
                  (__int64)&v92,
                  v17);
          DeviceStatus = v60;
          if ( v60 >= 0 )
          {
            if ( v93 == 17 && v92 == 1 )
            {
              v72 = v90[0] == 0;
LABEL_200:
              if ( !v72 )
              {
                return DeviceStatus;
              }
              goto LABEL_146;
            }
          }
          else if ( v60 != -1073741275 && v60 != -1073741789 )
          {
            goto LABEL_30;
          }
          v61 = PnpGetObjectProperty(
                  (_DWORD)a1,
                  (_DWORD)v91,
                  1,
                  (_DWORD)v99,
                  0LL,
                  (__int64)DEVPKEY_Device_DriverNeedsGroupUpdate,
                  (__int64)&v93,
                  (__int64)v90,
                  1,
                  (__int64)&v92,
                  v17);
          DeviceStatus = v61;
          if ( v61 < 0 )
          {
            if ( v61 != -1073741275 && v61 != -1073741789 )
            {
              goto LABEL_30;
            }
            return 0;
          }
          if ( v93 != 17 || v92 != 1 )
          {
            return DeviceStatus;
          }
          v72 = v90[0] == -1;
          goto LABEL_200;
        }
        return (unsigned int)-1073741789;
      }
      v78 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_DependencyDependents.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_DependencyDependents.fmtid.Data1 )
      {
        v78 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_DependencyDependents.fmtid.Data4;
      }
      if ( v78 )
      {
        return DeviceStatus;
      }
      *a5 = 8210;
      DeviceStatus = RtlInitUnicodeStringEx(&DestinationString, v15);
      if ( (DeviceStatus & 0x80000000) != 0 )
      {
        goto LABEL_30;
      }
      if ( a1[32] )
      {
        v51 = 16LL;
        goto LABEL_115;
      }
    }
    return (unsigned int)-1073741822;
  }
  v23 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
  {
    v23 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
  }
  if ( v23 )
  {
    goto LABEL_21;
  }
  if ( !v15 )
  {
    DeviceStatus = -1073741811;
    goto LABEL_31;
  }
  v24 = v15;
  v25 = 200LL;
  do
  {
    if ( !*v24 )
    {
      break;
    }
    ++v24;
    --v25;
  }
  while ( v25 );
  DeviceStatus = v25 == 0 ? 0xC000000D : 0;
  if ( v25 )
  {
    *v12 = 2 * (v25 != 0 ? 200 - v25 : 0) + 2;
    *a5 = 18;
    if ( v18 >= *v12 )
    {
      v26 = RtlStringCbCopyExW((NTSTRSAFE_PWSTR)v10, *v12, v15, 0LL, 0LL, 0x900u);
      LODWORD(v15) = (_DWORD)v91;
      DeviceStatus = v26;
      if ( v26 < 0 )
      {
        v27 = v100;
        *v12 = 0;
        *v27 = 0;
      }
      goto LABEL_31;
    }
    return (unsigned int)-1073741789;
  }
LABEL_31:
  if ( DeviceStatus == -1073741810 )
  {
    DeviceStatus = CmOpenDeviceRegKey((_DWORD)a1, (_DWORD)v15, 16, 0, 1, 0, (__int64)&Handle, 0LL);
    if ( !DeviceStatus )
    {
      ZwClose(Handle);
      return (unsigned int)-1073741275;
    }
    if ( DeviceStatus != -1073741810 && DeviceStatus != -1073741632 )
    {
      return (unsigned int)-1073741823;
    }
  }
  return DeviceStatus;
}
