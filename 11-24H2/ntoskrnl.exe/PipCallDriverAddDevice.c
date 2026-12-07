/*
 * XREFs of PipCallDriverAddDevice
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessAddBootDevices
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     _CmOpenInstallerClassRegKey
 *     _CmSetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetAttachedDeviceReferenceWithTag
 *     IopBootLog
 *     IopInsertLegacyBusDeviceNode
 *     IopQueryLegacyBusInformation
 *     IopSafebootDriverLoad
 *     IovUtilMarkStack
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PiDmaGuardProcessPreAddDevice
 *     PipChangeDeviceObjectFromRegistryProperties
 *     PipClearDevNodeProblem
 *     PipDmgEnforceEnumerationPolicy
 *     PiProcessDriversLoadedOnSecureDevice
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCallAddDevice
 *     PnpCallDriverQueryServiceHelper
 *     PnpGetStableSystemBootTime
 *     PnpRequestDeviceRemoval
 *     PnpUnloadAttachedDriver
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PipCallDriverAddDevice(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  char v4; // r12
  char v5; // r13
  __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rax
  int ObjectProperty; // ebx
  unsigned __int16 *v12; // rdx
  unsigned __int16 *v13; // rdx
  __int64 v14; // r14
  unsigned __int8 i; // bl
  _QWORD *v16; // r12
  __int64 *v17; // r15
  __int64 *j; // rsi
  BOOL v19; // r9d
  int v20; // eax
  __int64 v21; // rdx
  int v22; // r9d
  int v23; // r8d
  int v24; // eax
  unsigned int *v25; // rbx
  int *v26; // rsi
  __int64 v27; // rcx
  PVOID v28; // r15
  int v30; // eax
  __int64 v31; // rdx
  int v32; // r11d
  __int64 v33; // r8
  __int64 v34; // r9
  wchar_t *Pool2; // rbx
  int DeviceRegProp; // eax
  int v37; // eax
  PVOID v38; // rsi
  int v39; // eax
  unsigned __int16 *v40; // rdx
  WCHAR *v41; // rdx
  int v42; // eax
  const _WNF_STATE_NAME *v43; // rbx
  int v44; // esi
  int v45; // eax
  int v46; // eax
  int v47; // eax
  unsigned __int16 *v48; // rdx
  WCHAR *v49; // rdx
  __int64 *v50; // rsi
  __int64 v51; // rdi
  PVOID *v52; // r14
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  char v54[4]; // [rsp+68h] [rbp-98h] BYREF
  int v55; // [rsp+6Ch] [rbp-94h] BYREF
  int v56; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v58; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v59; // [rsp+84h] [rbp-7Ch]
  int v60; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v62; // [rsp+98h] [rbp-68h] BYREF
  LOGICAL v63; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Object; // [rsp+A8h] [rbp-58h]
  __int64 v65; // [rsp+B0h] [rbp-50h] BYREF
  PVOID AttachedDeviceReferenceWithTag; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v69; // [rsp+D8h] [rbp-28h]
  __int64 *v70[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v71[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v72; // [rsp+108h] [rbp+8h]
  ACL SourceString[10]; // [rsp+120h] [rbp+20h] BYREF

  v54[0] = 0;
  v62 = 0LL;
  v55 = 0;
  v58 = 0;
  v4 = 0;
  Handle = 0LL;
  v5 = 0;
  v59 = 0;
  v68 = 0LL;
  NumberOfBytes = 0LL;
  v56 = 0;
  v63 = 0;
  memset_0(v70, 0, 0x40uLL);
  v6 = 6LL;
  DestinationString = 0LL;
  v69 = 6LL;
  v65 = 0LL;
  v60 = 0;
  *(_WORD *)&SourceString[0].AclRevision = 0;
  P = 0LL;
  Object = 0LL;
  AttachedDeviceReferenceWithTag = 0LL;
  if ( *(_BYTE *)(BugCheckParameter2 + 688) && !*(_BYTE *)(a2 + 4) )
  {
    v8 = -1073741823;
    goto LABEL_173;
  }
  v7 = *(unsigned __int16 **)(BugCheckParameter2 + 48);
  *(_BYTE *)(BugCheckParameter2 + 688) = 0;
  v8 = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v7, 16, 0, 131097, 0, (__int64)&Handle, 0LL);
  if ( v8 < 0 )
  {
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 48LL) & 0x2000000) != 0
    && ((int)PnpGetObjectProperty(
               *(_QWORD **)&PiPnpRtlCtx,
               *(unsigned __int16 **)(BugCheckParameter2 + 48),
               1u,
               (char *)Handle,
               0LL,
               (__int64)&DEVPKEY_Device_DebuggerSafe,
               &v60,
               &v58,
               4u,
               (__int64)&NumberOfBytes + 4,
               0) < 0
     || v60 != 7
     || HIDWORD(NumberOfBytes) != 4
     || !v58) )
  {
    v23 = 53;
LABEL_109:
    v22 = 0;
    goto LABEL_40;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 660) == -1 )
  {
    if ( PnpQueryProximityNode
      && (int)PnpGetObjectProperty(
                *(_QWORD **)&PiPnpRtlCtx,
                *(unsigned __int16 **)(BugCheckParameter2 + 48),
                1u,
                (char *)Handle,
                0LL,
                (__int64)&DEVPKEY_Device_Numa_Proximity_Domain,
                &v60,
                &v58,
                4u,
                (__int64)&NumberOfBytes + 4,
                0) >= 0
      && v58 <= 0xFF
      && (int)guard_dispatch_icall_no_overrides(v58) >= 0 )
    {
      *(_DWORD *)(BugCheckParameter2 + 660) = v59;
    }
    v9 = *(_DWORD *)(BugCheckParameter2 + 660);
    if ( v9 == -1 )
    {
      v10 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( !v10 )
      {
        *(_DWORD *)(BugCheckParameter2 + 660) = -2;
        goto LABEL_12;
      }
      v9 = *(_DWORD *)(v10 + 660);
      *(_DWORD *)(BugCheckParameter2 + 660) = v9;
    }
    if ( v9 != -2 )
    {
      v31 = *(_QWORD *)(BugCheckParameter2 + 48);
      v58 = v9;
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        v31,
        1,
        (__int64)Handle,
        0LL,
        (__int64)&DEVPKEY_Device_Numa_Node,
        7,
        (__int64)&v58,
        4u,
        0);
    }
  }
LABEL_12:
  ObjectProperty = PnpGetObjectProperty(
                     *(_QWORD **)&PiPnpRtlCtx,
                     *(unsigned __int16 **)(BugCheckParameter2 + 48),
                     1u,
                     (char *)Handle,
                     0LL,
                     (__int64)DEVPKEY_Device_PreventDriverLoad,
                     &v60,
                     &v68,
                     8u,
                     (__int64)&NumberOfBytes + 4,
                     0);
  if ( ((int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789)
    && (int)PnpGetStableSystemBootTime(&v65) >= 0 )
  {
    if ( ObjectProperty != -1073741789 && v60 == 16 && HIDWORD(NumberOfBytes) == 8 && !PnpBootMode && v65 == v68 )
    {
      goto LABEL_25;
    }
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(BugCheckParameter2 + 48),
      1,
      (__int64)Handle,
      0LL,
      (__int64)DEVPKEY_Device_PreventDriverLoad,
      0,
      0LL,
      0,
      0);
  }
  v12 = *(unsigned __int16 **)(BugCheckParameter2 + 48);
  LODWORD(NumberOfBytes) = 78;
  if ( (int)CmGetDeviceRegProp(
              *(_QWORD **)&PiPnpRtlCtx,
              v12,
              (char *)Handle,
              9,
              &v56,
              (wchar_t *)SourceString,
              (int *)&NumberOfBytes,
              0) >= 0
    && v56 == 1
    && (_DWORD)NumberOfBytes )
  {
    RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)SourceString);
    if ( InitSafeBootMode )
    {
      if ( !IopSafebootDriverLoad(&DestinationString, v54) )
      {
        LODWORD(NumberOfBytes) = 256;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'nepP');
        if ( Pool2 )
        {
          DeviceRegProp = CmGetDeviceRegProp(
                            *(_QWORD **)&PiPnpRtlCtx,
                            *(unsigned __int16 **)(BugCheckParameter2 + 48),
                            (char *)Handle,
                            1,
                            &v56,
                            Pool2,
                            (int *)&NumberOfBytes,
                            0);
          if ( DeviceRegProp == -1073741789 )
          {
            ExFreePoolWithTag(Pool2, 0);
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nepP');
          }
          else if ( DeviceRegProp >= 0 )
          {
            DestinationString = 0LL;
            RtlInitUnicodeString(&DestinationString, Pool2);
            IopBootLog(&DestinationString, 0);
            goto LABEL_118;
          }
        }
        IopBootLog(&DestinationString, 0);
        if ( Pool2 )
        {
LABEL_118:
          ExFreePoolWithTag(Pool2, 0);
        }
LABEL_25:
        v8 = -1073741823;
        goto LABEL_52;
      }
      v4 = v54[0];
    }
    CmOpenInstallerClassRegKey(*(__int64 *)&PiPnpRtlCtx, (const WCHAR *)SourceString, v33, v34, 0x20019u, 0, &v62, 0LL);
  }
  v13 = *(unsigned __int16 **)(BugCheckParameter2 + 48);
  LODWORD(NumberOfBytes) = 4;
  if ( (int)CmGetDeviceRegProp(
              *(_QWORD **)&PiPnpRtlCtx,
              v13,
              (char *)Handle,
              11,
              &v56,
              (wchar_t *)&v55,
              (int *)&NumberOfBytes,
              0) < 0
    || v56 != 4
    || (_DWORD)NumberOfBytes != 4 )
  {
    v55 = 0;
  }
  v70[0] = (__int64 *)BugCheckParameter2;
  v8 = 0;
  v70[1] = (__int64 *)a2;
  LODWORD(NumberOfBytes) = 512;
  P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nepP');
  if ( P )
  {
    if ( (v55 & 0x80000) != 0 )
    {
      if ( v62 )
      {
        v37 = PnpCallDriverQueryServiceHelper(
                &P,
                (ULONG *)&NumberOfBytes,
                0,
                (__int64)DEVPKEY_DeviceClass_ConfigFilters,
                (unsigned __int16 *)SourceString,
                (char *)v62,
                1,
                0,
                v4,
                (__int64 *)v70);
        v8 = v37;
        if ( v37 != -1073741772 && v37 != -1073741275 && v37 < 0 )
        {
          goto LABEL_73;
        }
        while ( 1 )
        {
          v38 = P;
          v39 = PnpGetObjectProperty(
                  *(_QWORD **)&PiPnpRtlCtx,
                  (unsigned __int16 *)SourceString,
                  2u,
                  (char *)v62,
                  0LL,
                  (__int64)&DEVPKEY_DeviceClass_ConfigNotifyWnfTriggers,
                  &v63,
                  P,
                  NumberOfBytes,
                  (__int64)&NumberOfBytes + 4,
                  0);
          if ( v39 != -1073741789 )
          {
            break;
          }
          if ( HIDWORD(NumberOfBytes) <= (unsigned int)NumberOfBytes )
          {
            v8 = -1073741823;
            goto LABEL_73;
          }
          ExFreePoolWithTag(v38, 0);
          LODWORD(NumberOfBytes) = HIDWORD(NumberOfBytes);
          P = ExAllocatePool2(POOL_FLAG_PAGED, HIDWORD(NumberOfBytes), 'nepP');
          if ( !P )
          {
            v8 = -1073741670;
            goto LABEL_137;
          }
        }
        v8 = v39;
        if ( v39 < 0 )
        {
          if ( v39 == -1073741772 || v39 == -1073741275 )
          {
            v8 = 0;
          }
LABEL_137:
          if ( v8 < 0 )
          {
            goto LABEL_73;
          }
          goto LABEL_138;
        }
        if ( v63 == 4099 && (NumberOfBytes & 0x700000000LL) == 0 && HIDWORD(NumberOfBytes) )
        {
          v43 = (const _WNF_STATE_NAME *)P;
          v44 = HIDWORD(NumberOfBytes) >> 3;
          do
          {
            ZwUpdateWnfStateData(v43++, 0LL, 0, 0LL, 0LL, 0, 0);
            --v44;
          }
          while ( v44 );
          v23 = 56;
          goto LABEL_109;
        }
      }
LABEL_138:
      if ( !v71[0] )
      {
        v40 = *(unsigned __int16 **)(BugCheckParameter2 + 48);
        HIDWORD(NumberOfBytes) = 4;
        if ( (int)CmGetDeviceRegProp(
                    *(_QWORD **)&PiPnpRtlCtx,
                    v40,
                    (char *)Handle,
                    11,
                    &v56,
                    (wchar_t *)&v55,
                    (int *)&NumberOfBytes + 1,
                    0) >= 0
          && v56 == 4
          && HIDWORD(NumberOfBytes) == 4
          && (v55 & 0x80000) != 0 )
        {
          v41 = *(WCHAR **)(BugCheckParameter2 + 48);
          v55 &= ~0x80000u;
          CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v41, Handle, 11, 4u, &v55, 4u, 0);
        }
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x4000000) == 0
      && ((v42 = PnpCallDriverQueryServiceHelper(
                   &P,
                   (ULONG *)&NumberOfBytes,
                   19,
                   (__int64)&DEVPKEY_Device_CompoundLowerFilters,
                   *(unsigned __int16 **)(BugCheckParameter2 + 48),
                   (char *)Handle,
                   0,
                   1,
                   v4,
                   (__int64 *)v70),
           v8 = v42,
           v42 == -1073741772)
       || v42 == -1073741275) )
    {
      PipSetDevNodeFlags(BugCheckParameter2, 0x4000000u);
    }
    else if ( v8 < 0 )
    {
      goto LABEL_73;
    }
    if ( v62 && (*(_DWORD *)(BugCheckParameter2 + 396) & 0x8000000) == 0 )
    {
      v30 = PnpCallDriverQueryServiceHelper(
              &P,
              (ULONG *)&NumberOfBytes,
              19,
              (__int64)&DEVPKEY_DeviceClass_CompoundLowerFilters,
              (unsigned __int16 *)SourceString,
              (char *)v62,
              1,
              2,
              v4,
              (__int64 *)v70);
      v8 = v30;
      if ( v30 == -1073741772 || v30 == -1073741275 )
      {
        PipSetDevNodeFlags(BugCheckParameter2, 0x8000000u);
      }
      else if ( v30 < 0 )
      {
        goto LABEL_73;
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x10000000) != 0 )
    {
      v8 = -1073741772;
    }
    else
    {
      v45 = PnpCallDriverQueryServiceHelper(
              &P,
              (ULONG *)&NumberOfBytes,
              5,
              0LL,
              *(unsigned __int16 **)(BugCheckParameter2 + 48),
              (char *)Handle,
              0,
              3,
              v4,
              (__int64 *)v70);
      v8 = v45;
      if ( v45 == -1073741772 || v45 == -1073741275 )
      {
        v8 = -1073741772;
        PipSetDevNodeFlags(BugCheckParameter2, 0x10000000u);
      }
    }
    goto LABEL_73;
  }
  v8 = -1073741670;
LABEL_73:
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x1000) != 0 )
  {
    goto LABEL_99;
  }
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)(v72 + 8) )
    {
      PipSetDevNodeProblem(BugCheckParameter2, 19, -1073741438);
      goto LABEL_25;
    }
  }
  else
  {
    if ( v8 != -1073741772 )
    {
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 560) & 0x100) == 0 )
    {
      goto LABEL_25;
    }
    PipClearDevNodeProblem(BugCheckParameter2);
    v5 = 1;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x20000000) == 0 )
  {
    v46 = PnpCallDriverQueryServiceHelper(
            &P,
            (ULONG *)&NumberOfBytes,
            18,
            (__int64)&DEVPKEY_Device_CompoundUpperFilters,
            *(unsigned __int16 **)(BugCheckParameter2 + 48),
            (char *)Handle,
            0,
            4,
            v4,
            (__int64 *)v70);
    v8 = v46;
    if ( v46 == -1073741772 || v46 == -1073741275 )
    {
      PipSetDevNodeFlags(BugCheckParameter2, 0x20000000u);
    }
    else if ( v46 < 0 )
    {
      goto LABEL_52;
    }
  }
  if ( v62 && (*(_DWORD *)(BugCheckParameter2 + 396) & 0x40000000) == 0 )
  {
    v47 = PnpCallDriverQueryServiceHelper(
            &P,
            (ULONG *)&NumberOfBytes,
            18,
            (__int64)&DEVPKEY_DeviceClass_CompoundUpperFilters,
            (unsigned __int16 *)SourceString,
            (char *)v62,
            1,
            5,
            v4,
            (__int64 *)v70);
    v8 = v47;
    if ( v47 == -1073741772 || v47 == -1073741275 )
    {
      PipSetDevNodeFlags(BugCheckParameter2, 0x40000000u);
    }
    else if ( v47 < 0 )
    {
      goto LABEL_52;
    }
  }
  v8 = PiDmaGuardProcessPreAddDevice(v70, (__int64)Handle);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    Object = IoGetAttachedDeviceReferenceWithTag(*(_QWORD **)(BugCheckParameter2 + 32), 'epnP');
    for ( i = 0; i < 6u; ++i )
    {
      if ( i == 3 )
      {
        AttachedDeviceReferenceWithTag = IoGetAttachedDeviceReferenceWithTag(
                                           *(_QWORD **)(BugCheckParameter2 + 32),
                                           'epnP');
        v16 = AttachedDeviceReferenceWithTag;
        if ( v5 && !v72 )
        {
          PipSetDevNodeState(BugCheckParameter2, 773);
        }
      }
      else
      {
        v16 = AttachedDeviceReferenceWithTag;
      }
      v17 = (__int64 *)v71[i];
      for ( j = v17; j; j = (__int64 *)j[1] )
      {
        v24 = PnpCallAddDevice(BugCheckParameter2, *j, *(_QWORD *)(*(_QWORD *)(*j + 48) + 8LL), i);
        *(_DWORD *)(*j + 16) |= 0x400u;
        if ( v24 >= 0 )
        {
          if ( i == 3 )
          {
            v14 = v16[3];
          }
          PipSetDevNodeState(BugCheckParameter2, 773);
        }
        else if ( i == 3 )
        {
          IovUtilMarkStack(*(_QWORD *)(BugCheckParameter2 + 32), *((_QWORD *)Object + 3), v14, 0);
          v23 = 31;
          *(_DWORD *)(BugCheckParameter2 + 392) = v32;
          v22 = v32;
          goto LABEL_40;
        }
      }
      if ( !i )
      {
        if ( v17 )
        {
          v48 = *(unsigned __int16 **)(BugCheckParameter2 + 48);
          HIDWORD(NumberOfBytes) = 4;
          if ( (int)CmGetDeviceRegProp(
                      *(_QWORD **)&PiPnpRtlCtx,
                      v48,
                      (char *)Handle,
                      11,
                      &v56,
                      (wchar_t *)&v55,
                      (int *)&NumberOfBytes + 1,
                      0) >= 0
            && v56 == 4
            && HIDWORD(NumberOfBytes) == 4
            && (v55 & 0x80000) != 0 )
          {
            v49 = *(WCHAR **)(BugCheckParameter2 + 48);
            v55 &= ~0x80000u;
            CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v49, Handle, 11, 4u, &v55, 4u, 0);
          }
        }
      }
    }
    v19 = !v14 || v5;
    IovUtilMarkStack(*(_QWORD *)(BugCheckParameter2 + 32), *((_QWORD *)Object + 3), v14, v19);
    v20 = PipChangeDeviceObjectFromRegistryProperties(
            *(_QWORD *)(BugCheckParameter2 + 32),
            (char *)Handle,
            SourceString,
            (char *)v62,
            v5);
    if ( v20 < 0 )
    {
      v22 = v20;
      v23 = 50;
LABEL_40:
      PnpRequestDeviceRemoval(BugCheckParameter2, 0, v23, v22);
      v8 = -1073741106;
      goto LABEL_52;
    }
    v25 = (unsigned int *)(BugCheckParameter2 + 452);
    v26 = (int *)(BugCheckParameter2 + 448);
    if ( (int)IopQueryLegacyBusInformation(
                *(_QWORD **)(BugCheckParameter2 + 32),
                v21,
                (_DWORD *)(BugCheckParameter2 + 448),
                (_DWORD *)(BugCheckParameter2 + 452)) < 0 )
    {
      *v26 = -1;
      *v25 = -16;
    }
    else
    {
      IopInsertLegacyBusDeviceNode(BugCheckParameter2, *v26, *v25);
    }
    PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v27, *(unsigned __int16 **)(BugCheckParameter2 + 48), 23);
    if ( (*(_DWORD *)(BugCheckParameter2 + 560) & 0x100000) != 0 )
    {
      v8 = PiProcessDriversLoadedOnSecureDevice(BugCheckParameter2);
      if ( v8 < 0 )
      {
        goto LABEL_52;
      }
    }
    if ( PipDmaGuardPolicy && *(_QWORD *)(BugCheckParameter2 + 720) )
    {
      v8 = PipDmgEnforceEnumerationPolicy(BugCheckParameter2);
      goto LABEL_52;
    }
LABEL_99:
    v8 = 0;
  }
LABEL_52:
  v6 = 6LL;
LABEL_173:
  v50 = v71;
  do
  {
    v51 = *v50;
    if ( *v50 )
    {
      do
      {
        v52 = (PVOID *)v51;
        v51 = *(_QWORD *)(v51 + 8);
        if ( PnpUnusedBootDriversCleanedUp )
        {
          PnpUnloadAttachedDriver(*v52);
        }
        ObfDereferenceObject(*v52);
        ExFreePoolWithTag(v52, 0);
      }
      while ( v51 );
      v6 = v69;
    }
    ++v50;
    v69 = --v6;
  }
  while ( v6 );
  v28 = Object;
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v62 )
  {
    ZwClose(v62);
  }
  if ( v28 )
  {
    ObfDereferenceObjectWithTag(v28, 'epnP');
  }
  if ( AttachedDeviceReferenceWithTag )
  {
    ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'epnP');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v8;
}
