/*
 * XREFs of PiPnpRtlObjectActionCallback
 * Callers:
 *     _PnpGetObjectList
 *     _PnpGetObjectProperty
 *     _PnpOpenObjectRegKey
 *     PiCMHandleIoctl
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PiPnpRtlInterfaceFilterCallback
 *     PnpGetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KsepCacheLock
 *     memcmp
 *     memmove
 *     memset_0
 *     PiDmCacheDataEncode
 *     PiDmCacheDataFree
 *     PiDmGetObject
 *     PiDmGetObjectList
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDrvDbMountNode
 *     PiDrvDbUnmountNode
 *     PiPnpRtlCacheObjectBaseKey
 *     PnpGetObjectProperty
 *     PsGetCurrentServerSiloGlobals
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiPnpRtlObjectActionCallback(PVOID a1, unsigned __int16 *a2, __int64 a3, int a4, int a5, __int64 a6)
{
  int v6; // r11d
  unsigned int v8; // ebx
  _BYTE *v9; // rbx
  _DWORD *v10; // rsi
  int CachedObjectPropertyData; // r13d
  int v12; // edx
  int Object; // r12d
  _DWORD *v14; // r14
  __int64 v15; // r10
  __int64 v16; // rax
  unsigned int i; // ecx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r11
  bool v21; // zf
  __int64 *v22; // r15
  signed __int64 *v23; // rsi
  __int64 v24; // r12
  int v25; // eax
  GUID *v26; // r14
  ULONG_PTR v27; // r9
  unsigned int v28; // r12d
  __int64 v29; // rax
  int v30; // ecx
  _ERESOURCE *v32; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int Flink; // r8d
  __int64 v35; // rcx
  unsigned __int16 *v36; // rax
  int v37; // eax
  unsigned __int16 v38; // dx
  unsigned __int16 *v39; // r11
  _QWORD *CurrentServerSiloGlobals; // rax
  int v41; // r9d
  unsigned __int16 *v42; // r11
  unsigned __int16 v43; // dx
  int v44; // r10d
  __int64 v45; // rbx
  unsigned __int64 v46; // rax
  ULONG_PTR *v47; // rax
  ULONG_PTR v48; // r15
  unsigned int v49; // ebx
  unsigned int v50; // esi
  ULONG_PTR v51; // r8
  volatile signed __int64 *v52; // r12
  DEVPROPKEY **v53; // r14
  __int64 m; // rbx
  DEVPROPKEY *v55; // rdx
  __int64 v56; // rcx
  char v57; // si
  volatile signed __int64 *v58; // rdx
  unsigned int v59; // ecx
  int v60; // eax
  __int64 v61; // rax
  unsigned int v62; // eax
  signed __int64 v63; // rax
  signed __int64 v64; // rdx
  volatile signed __int64 v65; // rtt
  ULONG_PTR v66; // rbx
  int v67; // r9d
  int v68; // r9d
  int v69; // r9d
  unsigned int v70; // eax
  PVOID Pool2; // rsi
  int v72; // ebx
  unsigned int *v73; // rax
  int *v74; // r12
  __int64 v75; // r15
  unsigned int v76; // r13d
  _DWORD *v77; // rax
  DEVPROPKEY **v78; // r14
  unsigned int v79; // esi
  unsigned int n; // ebx
  DEVPROPKEY *v81; // rdx
  __int64 v82; // rax
  char *v83; // rbx
  __int64 v84; // r15
  bool v85; // r12
  DEVPROPKEY **v86; // r14
  unsigned int v87; // esi
  unsigned int ii; // ebx
  DEVPROPKEY *v89; // rdx
  char *v90; // rcx
  unsigned int v91; // edx
  _WORD *v92; // r9
  __int64 v93; // rcx
  signed __int64 *v94; // rsi
  unsigned int v95; // edi
  int v96; // r9d
  int v97; // eax
  int v98; // r14d
  bool v99; // di
  int v100; // eax
  PVOID v101; // rdi
  unsigned int v102; // eax
  unsigned int v103; // ecx
  __int64 v104; // rcx
  signed __int64 *v105; // rdi
  unsigned int v106; // eax
  int v107; // eax
  PVOID v108; // rsi
  int v109; // eax
  bool v110; // cf
  unsigned int v111; // ecx
  unsigned int v112; // eax
  unsigned int v113; // ecx
  unsigned int v114; // eax
  _QWORD **v115; // r13
  _QWORD *j; // r14
  int v117; // eax
  int ObjectList; // eax
  char *v119; // rdx
  int ObjectProperty; // eax
  GUID *Guid; // [rsp+28h] [rbp-D8h]
  __int64 v122; // [rsp+60h] [rbp-A0h] BYREF
  char v123[4]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v124; // [rsp+6Ch] [rbp-94h]
  __int64 v125; // [rsp+70h] [rbp-90h] BYREF
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v128; // [rsp+88h] [rbp-78h]
  __int64 v129; // [rsp+90h] [rbp-70h]
  __int64 v130; // [rsp+98h] [rbp-68h]
  PVOID v131[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v132; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v133; // [rsp+B8h] [rbp-48h]
  PVOID v134; // [rsp+C8h] [rbp-38h] BYREF
  PVOID v135; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *Buffer; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v138; // [rsp+F0h] [rbp-10h] BYREF
  char v139[8]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v140; // [rsp+100h] [rbp+0h]
  int k; // [rsp+108h] [rbp+8h]
  int v142; // [rsp+10Ch] [rbp+Ch]

  v6 = a3;
  v124 = a3;
  v128 = a2;
  v8 = -1073741822;
  v131[0] = a1;
  if ( a4 == 8 )
  {
    if ( a5 == 1 )
    {
      v9 = *(_BYTE **)(a6 + 48);
      v10 = *(_DWORD **)(a6 + 64);
      CachedObjectPropertyData = -1073741802;
      v12 = *(_DWORD *)(a6 + 56);
      Object = -1073741802;
      v14 = *(_DWORD **)(a6 + 40);
      v15 = *(_QWORD *)(a6 + 32);
      v16 = *(_QWORD *)(a6 + 24);
      v134 = 0LL;
      LODWORD(v125) = 0;
      v123[0] = 0;
      v132 = 0;
      LODWORD(v122) = 0;
      if ( v9 )
      {
        if ( !v12 )
        {
          v9 = 0LL;
        }
      }
      else
      {
        v12 = 0;
      }
      if ( (int)a3 < 7 && !v16 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= 3 )
          {
            goto LABEL_22;
          }
          v18 = 7LL * i;
          v19 = *(__int64 *)((char *)&off_140001CF0 + v18 * 8);
          if ( *(_DWORD *)(v19 + 16) == *(_DWORD *)(v15 + 16) )
          {
            v20 = *(_QWORD *)v19 - *(_QWORD *)v15;
            if ( *(_QWORD *)v19 == *(_QWORD *)v15 )
            {
              v20 = *(_QWORD *)(v19 + 8) - *(_QWORD *)(v15 + 8);
            }
            v21 = v20 == 0;
            v6 = v124;
            if ( v21 && v124 == *(_DWORD *)&byte_140001CE8[v18 * 8] )
            {
              break;
            }
          }
        }
        v22 = &PiDmAggregatedBooleanDefs[v18];
        if ( &PiDmAggregatedBooleanDefs[v18] )
        {
          *v14 = 17;
          *v10 = 1;
          if ( v12 )
          {
            Object = PiDmGetObject(v6, v128, &v134);
            if ( Object < 0 )
            {
              v6 = v124;
              goto LABEL_22;
            }
            v23 = (signed __int64 *)v134;
            v24 = v22[6];
            KsepCacheLock((unsigned __int64 *)v134);
            v25 = *(_DWORD *)((char *)v23 + v24);
            if ( v25 != 0x80000000 )
            {
LABEL_20:
              *v9 = (v25 <= 0) - 1;
              Object = 0;
              goto LABEL_21;
            }
            v25 = v122;
            v115 = (_QWORD **)((char *)v23 + qword_1400017B8[5 * *((int *)v22 + 10)]);
            for ( j = *v115; ; j = (_QWORD *)*j )
            {
              if ( j == v115 )
              {
                *(_DWORD *)((char *)v23 + v24) = v25;
                CachedObjectPropertyData = -1073741802;
                goto LABEL_20;
              }
              v119 = (char *)j - qword_1400017C8[5 * *((int *)v22 + 10)];
              ObjectProperty = PnpGetObjectProperty(
                                 PiPnpRtlCtx,
                                 *((_QWORD *)v119 + 2),
                                 *((_DWORD *)v119 + 7),
                                 0,
                                 0LL,
                                 v22[1],
                                 (__int64)&v125,
                                 (__int64)v123,
                                 1,
                                 (__int64)&v132,
                                 0);
              if ( ObjectProperty < 0 )
              {
                if ( ObjectProperty != -1073741275 )
                {
                  CachedObjectPropertyData = -1073741802;
                  Object = ObjectProperty;
LABEL_21:
                  PiDmObjectReleaseLock(v23);
                  PiDmObjectRelease((char *)v23);
                  v6 = v124;
                  goto LABEL_22;
                }
                v25 = v122;
              }
              else
              {
                v25 = v122;
                if ( (_DWORD)v125 == 17 && v123[0] == -1 )
                {
                  v25 = v122 + 1;
                  LODWORD(v122) = v122 + 1;
                }
              }
            }
          }
          Object = -1073741789;
          goto LABEL_32;
        }
      }
LABEL_22:
      if ( Object != -1073741802 )
      {
LABEL_32:
        v8 = -1073741536;
        *(_DWORD *)a6 = Object;
        return v8;
      }
      v8 = 0;
      if ( (*(_DWORD *)(a6 + 72) & 0x10000) != 0 )
      {
        goto LABEL_110;
      }
      v26 = *(GUID **)(a6 + 48);
      v27 = *(_QWORD *)(a6 + 32);
      v28 = *(_DWORD *)(a6 + 56);
      v130 = *(_QWORD *)(a6 + 64);
      v129 = *(_QWORD *)(a6 + 40);
      v29 = *(_QWORD *)(a6 + 24);
      LODWORD(v122) = v28;
      P = v26;
      BugCheckParameter2 = v27;
      v135 = 0LL;
      if ( v26 )
      {
        if ( !v28 )
        {
          v26 = 0LL;
        }
        P = v26;
      }
      else
      {
        v28 = 0;
        LODWORD(v122) = 0;
      }
      v30 = -1073741789;
      HIDWORD(v122) = -1073741789;
      if ( v6 >= 7 || v29 )
      {
        goto LABEL_29;
      }
      v32 = 0LL;
      switch ( v6 )
      {
        case 3:
          v32 = &PiDmDeviceInterfaceManager;
          break;
        case 1:
          v32 = (_ERESOURCE *)&PiDmDeviceManager;
          break;
        case 2:
          v32 = (_ERESOURCE *)&PiDmDeviceInstallerClassManager;
          break;
        case 4:
          v32 = (_ERESOURCE *)&PiDmDeviceInterfaceClassManager;
          break;
        case 5:
          v32 = (_ERESOURCE *)&PiDmDeviceContainerManager;
          break;
        case 6:
          v32 = (_ERESOURCE *)&PiDmDevicePanelManager;
          break;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(v32, 1u);
      v138 = 0LL;
      memset_0(v139, 0, 0x68uLL);
      Buffer = &v138;
      if ( v128 )
      {
        Flink = (int)v32[2].SystemResourcesList.Flink;
        v140 = v128;
        v133 = 0LL;
        v35 = 0x7FFFLL;
        v142 = Flink;
        v36 = v128;
        do
        {
          if ( !*v36 )
          {
            break;
          }
          ++v36;
          --v35;
        }
        while ( v35 );
        v37 = -1073741811;
        if ( v35 )
        {
          v37 = 0;
          *((_QWORD *)&v133 + 1) = v128;
          v38 = 2 * (0x7FFF - v35);
          v39 = v128;
          LOWORD(v133) = v38;
        }
        else
        {
          v39 = (unsigned __int16 *)*((_QWORD *)&v133 + 1);
          v38 = v133;
        }
        if ( v37 >= 0 )
        {
          if ( Flink == 3 )
          {
            if ( v38 <= 8u )
            {
              goto LABEL_112;
            }
            LOWORD(v133) = v38 - 8;
            *((_QWORD *)&v133 + 1) = v39 + 4;
          }
          CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
          v44 = v43 >> 1;
          v45 = CurrentServerSiloGlobals[150];
          for ( k = 0; v44; v41 = (unsigned __int16)v46 + 65599 * v41 )
          {
            v46 = *v42++;
            --v44;
            if ( (unsigned int)v46 >= 0x61 )
            {
              if ( (unsigned int)v46 > 0x7A )
              {
                if ( v45 && (unsigned __int16)v46 >= 0xC0u )
                {
                  LOWORD(v46) = *(_WORD *)(v45
                                         + 2
                                         * ((v46 & 0xF)
                                          + *(unsigned __int16 *)(v45
                                                                + 2LL
                                                                * (((unsigned __int8)v46 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(v45 + 2 * (v46 >> 8))))))
                              + v46;
                }
              }
              else
              {
                LOWORD(v46) = v46 - 32;
              }
            }
          }
          k = v41;
          v47 = (ULONG_PTR *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&v32[1], &Buffer);
          if ( v47 )
          {
            v48 = *v47;
            if ( *v47 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v48 + 8));
              ExReleaseResourceLite(v32);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              v49 = v124;
              v50 = 3;
              v51 = BugCheckParameter2;
              if ( v124 == 3 && *(_DWORD *)(BugCheckParameter2 + 16) == 2 )
              {
                v82 = *(_QWORD *)BugCheckParameter2 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
                if ( *(_QWORD *)BugCheckParameter2 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
                {
                  v82 = *(_QWORD *)(BugCheckParameter2 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
                }
                if ( !v82 )
                {
                  if ( (int)PiDmObjectGetCachedObjectReference(
                              3,
                              v128,
                              (void *)v48,
                              (__int64)&DEVPKEY_Device_InstanceId,
                              (volatile signed __int64 *)&v135) >= 0 )
                  {
                    v83 = (char *)v135;
                    CachedObjectPropertyData = PiDmObjectGetCachedObjectPropertyData(
                                                 *((_DWORD *)v135 + 7),
                                                 *((unsigned __int16 **)v135 + 2),
                                                 (ULONG_PTR)v135,
                                                 BugCheckParameter2,
                                                 (_DWORD *)v129,
                                                 v26,
                                                 v28,
                                                 (unsigned int *)v130);
                    PiDmObjectRelease(v83);
LABEL_81:
                    PiDmObjectRelease((char *)v48);
                    v30 = HIDWORD(v122);
                    v6 = v124;
LABEL_29:
                    if ( CachedObjectPropertyData < 0
                      && CachedObjectPropertyData != -1073741772
                      && CachedObjectPropertyData != -1073741275
                      && CachedObjectPropertyData != v30 )
                    {
                      v8 = 0;
LABEL_110:
                      if ( !*(_QWORD *)(a6 + 16) )
                      {
                        PiPnpRtlCacheObjectBaseKey((__int64)v131[0], v128, v6, (_QWORD *)(a6 + 16));
                      }
                      return v8;
                    }
                    goto LABEL_31;
                  }
                  v51 = BugCheckParameter2;
                }
              }
              BugCheckParameter2 = v48;
              v52 = (volatile signed __int64 *)v48;
              switch ( v49 )
              {
                case 1u:
                  v53 = &PiDmCachedDeviceKeys;
                  v50 = 10;
                  break;
                case 3u:
                  v53 = &PiDmCachedDeviceInterfaceKeys;
                  v50 = 1;
                  break;
                case 5u:
                  v53 = &PiDmCachedDeviceContainerKeys;
                  break;
                default:
                  goto LABEL_81;
              }
              for ( m = 0LL; ; m = (unsigned int)(m + 1) )
              {
                if ( (unsigned int)m >= v50 )
                {
                  goto LABEL_81;
                }
                v55 = v53[3 * m];
                if ( *(_DWORD *)(v51 + 16) == v55->pid )
                {
                  v56 = *(_QWORD *)v51 - *(_QWORD *)&v55->fmtid.Data1;
                  if ( *(_QWORD *)v51 == *(_QWORD *)&v55->fmtid.Data1 )
                  {
                    v56 = *(_QWORD *)(v51 + 8) - *(_QWORD *)v55->fmtid.Data4;
                  }
                  if ( !v56 )
                  {
                    break;
                  }
                }
              }
              if ( v48 )
              {
                v57 = 0;
              }
              else
              {
                CachedObjectPropertyData = PiDmGetObject(v124, v128, &BugCheckParameter2);
                if ( CachedObjectPropertyData < 0 )
                {
                  goto LABEL_81;
                }
                v52 = (volatile signed __int64 *)BugCheckParameter2;
                v57 = 1;
              }
              PiDmObjectAcquireSharedLock(v52);
              v58 = &v52[3 * m];
              v59 = *((_DWORD *)v58 + 28);
              if ( v59 <= 1 )
              {
                CachedObjectPropertyData = -1073741802;
                goto LABEL_74;
              }
              CachedObjectPropertyData = 0;
              DestinationString = 0LL;
              if ( v59 == 6 )
              {
                v60 = *((_DWORD *)v58 + 30);
                if ( v60 == 18 )
                {
                  *(_DWORD *)v129 = 18;
                  v61 = -1LL;
                  do
                  {
                    v21 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)v58 + 16) + 16LL) + 2 * v61++ + 2) == 0;
                  }
                  while ( !v21 );
                  v62 = 2 * v61 + 2;
                  *(_DWORD *)v130 = v62;
                  if ( (unsigned int)v122 >= v62 )
                  {
                    memmove(P, *(const void **)(*((_QWORD *)v58 + 16) + 16LL), v62);
                    goto LABEL_74;
                  }
                }
                else
                {
                  if ( v60 != 13 )
                  {
                    CachedObjectPropertyData = -1073741595;
                    goto LABEL_74;
                  }
                  v110 = (unsigned int)v122 < 0x10;
                  *(_DWORD *)v129 = 13;
                  *(_DWORD *)v130 = 16;
                  if ( !v110 )
                  {
                    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(*((_QWORD *)v58 + 16) + 16LL));
                    CachedObjectPropertyData = RtlGUIDFromString(&DestinationString, (GUID *)P);
                    goto LABEL_74;
                  }
                }
              }
              else
              {
                v103 = v59 - 2;
                if ( !v103 )
                {
                  CachedObjectPropertyData = -1073741275;
                  goto LABEL_74;
                }
                v111 = v103 - 1;
                if ( v111 )
                {
                  v113 = v111 - 1;
                  if ( v113 )
                  {
                    if ( v113 != 1 )
                    {
                      CachedObjectPropertyData = -1073741595;
                      goto LABEL_74;
                    }
                    *(_DWORD *)v129 = *((_DWORD *)v58 + 30);
                    v114 = *((_DWORD *)v58 + 31);
                    *(_DWORD *)v130 = v114;
                    if ( (unsigned int)v122 >= v114 )
                    {
                      memmove(P, *((const void **)v58 + 16), v114);
                      goto LABEL_74;
                    }
                  }
                  else
                  {
                    v110 = (unsigned int)v122 < 0x10;
                    *(_DWORD *)v129 = 13;
                    *(_DWORD *)v130 = 16;
                    if ( !v110 )
                    {
                      *(_OWORD *)P = *(_OWORD *)(v58 + 15);
                      goto LABEL_74;
                    }
                  }
                }
                else
                {
                  *(_DWORD *)v129 = *((_DWORD *)v58 + 30);
                  v112 = *((_DWORD *)v58 + 31);
                  *(_DWORD *)v130 = v112;
                  if ( (unsigned int)v122 >= v112 )
                  {
                    memmove(P, (const void *)(v58 + 16), v112);
                    goto LABEL_74;
                  }
                }
              }
              CachedObjectPropertyData = HIDWORD(v122);
LABEL_74:
              _m_prefetchw((const void *)v52);
              v63 = *v52;
              v64 = *v52 - 16;
              if ( (*v52 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v64 = 0LL;
              }
              if ( (v63 & 2) != 0
                || (v65 = *v52,
                    v65 != _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v64, v63)) )
              {
                v66 = BugCheckParameter2;
                ExfReleasePushLock((_QWORD *)BugCheckParameter2);
              }
              else
              {
                v66 = BugCheckParameter2;
              }
              KeAbPostRelease(v66);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              if ( v57 )
              {
                PiDmObjectRelease((char *)BugCheckParameter2);
              }
              goto LABEL_81;
            }
          }
        }
      }
LABEL_112:
      ExReleaseResourceLite(v32);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      CachedObjectPropertyData = -1073741772;
LABEL_31:
      Object = CachedObjectPropertyData;
      goto LABEL_32;
    }
    if ( (*(_DWORD *)(a6 + 72) & 0x10000) != 0 )
    {
      return v8;
    }
    if ( *(int *)a6 >= 0 )
    {
      v73 = *(unsigned int **)(a6 + 64);
      v74 = *(int **)(a6 + 48);
      v75 = *(_QWORD *)(a6 + 32);
      v131[0] = 0LL;
      v76 = *v73;
      v77 = *(_DWORD **)(a6 + 40);
      v122 = 0LL;
      P = 0LL;
      LODWORD(v125) = *v77;
      if ( !*(_QWORD *)(a6 + 24) )
      {
        switch ( (_DWORD)a3 )
        {
          case 1:
            v78 = &PiDmCachedDeviceKeys;
            v79 = 10;
            break;
          case 3:
            v78 = &PiDmCachedDeviceInterfaceKeys;
            v79 = 1;
            break;
          case 5:
            v78 = &PiDmCachedDeviceContainerKeys;
            v79 = 3;
            break;
          default:
            return 0;
        }
        for ( n = 0; ; ++n )
        {
          if ( n >= v79 )
          {
            return 0;
          }
          v81 = v78[3 * n];
          if ( *(_DWORD *)(v75 + 16) == v81->pid )
          {
            v93 = *(_QWORD *)v75 - *(_QWORD *)&v81->fmtid.Data1;
            if ( *(_QWORD *)v75 == *(_QWORD *)&v81->fmtid.Data1 )
            {
              v93 = *(_QWORD *)(v75 + 8) - *(_QWORD *)v81->fmtid.Data4;
            }
            if ( !v93 )
            {
              break;
            }
          }
        }
        if ( (int)PiDmGetObject(a3, v128, v131) >= 0 )
        {
          v94 = (signed __int64 *)v131[0];
          KsepCacheLock((unsigned __int64 *)v131[0]);
          v95 = v94[3 * n + 14];
          if ( v95 > 1 )
          {
            v98 = v125;
            v99 = 0;
          }
          else
          {
            v96 = (int)v78[3 * n + 1];
            v97 = HIDWORD(v78[3 * n + 1]);
            v98 = v125;
            PiDmCacheDataEncode(v125, v74, v76, v96, v97, (__int64)&v94[3 * n + 14]);
            v99 = v95 == 0;
          }
          PiDmObjectReleaseLock(v94);
          if ( !v99 )
          {
            goto LABEL_132;
          }
          v100 = PnpGetObjectProperty(
                   'ZpnP',
                   v76,
                   v128,
                   v124,
                   0LL,
                   0LL,
                   v75,
                   (int *)&v122,
                   &P,
                   (_DWORD *)&v122 + 1,
                   0x10000);
          v101 = P;
          if ( v100 == -1073741275 )
          {
            LODWORD(v122) = 0;
            if ( P )
            {
              ExFreePoolWithTag(P, 'ZpnP');
              v101 = 0LL;
            }
            v102 = 0;
          }
          else
          {
            if ( v100 < 0 )
            {
              goto LABEL_129;
            }
            v102 = HIDWORD(v122);
          }
          if ( v102 != v76 || (_DWORD)v122 != v98 )
          {
            goto LABEL_129;
          }
          if ( v101 )
          {
            if ( v74 )
            {
LABEL_155:
              if ( !v102 )
              {
                goto LABEL_130;
              }
              if ( v101 )
              {
                if ( memcmp(v101, v74, v102) )
                {
                  goto LABEL_129;
                }
LABEL_130:
                if ( v101 )
                {
                  ExFreePoolWithTag(v101, 'ZpnP');
                }
              }
LABEL_132:
              v90 = (char *)v94;
              goto LABEL_133;
            }
          }
          else if ( !v74 )
          {
            goto LABEL_155;
          }
LABEL_129:
          KsepCacheLock((unsigned __int64 *)v94);
          PiDmCacheDataFree((__int64)&v94[2 * n + 14 + n]);
          PiDmObjectReleaseLock(v94);
          goto LABEL_130;
        }
      }
      return 0;
    }
    if ( *(_DWORD *)a6 != -1073741275 )
    {
      return 0;
    }
    v84 = *(_QWORD *)(a6 + 32);
    v85 = 0;
    v131[0] = 0LL;
    LODWORD(v122) = 0;
    P = 0LL;
    LODWORD(v125) = 0;
    if ( *(_QWORD *)(a6 + 24) )
    {
      return 0;
    }
    switch ( (_DWORD)a3 )
    {
      case 1:
        v86 = &PiDmCachedDeviceKeys;
        v87 = 10;
        break;
      case 3:
        v86 = &PiDmCachedDeviceInterfaceKeys;
        v87 = 1;
        break;
      case 5:
        v86 = &PiDmCachedDeviceContainerKeys;
        v87 = 3;
        break;
      default:
        return 0;
    }
    for ( ii = 0; ; ++ii )
    {
      if ( ii >= v87 )
      {
        return 0;
      }
      v89 = v86[3 * ii];
      if ( *(_DWORD *)(v84 + 16) == v89->pid )
      {
        v104 = *(_QWORD *)v84 - *(_QWORD *)&v89->fmtid.Data1;
        if ( *(_QWORD *)v84 == *(_QWORD *)&v89->fmtid.Data1 )
        {
          v104 = *(_QWORD *)(v84 + 8) - *(_QWORD *)v89->fmtid.Data4;
        }
        if ( !v104 )
        {
          break;
        }
      }
    }
    if ( (int)PiDmGetObject(a3, a2, v131) < 0 )
    {
      return 0;
    }
    v105 = (signed __int64 *)v131[0];
    KsepCacheLock((unsigned __int64 *)v131[0]);
    v106 = v105[3 * ii + 14];
    if ( v106 <= 1 )
    {
      LODWORD(v105[3 * ii + 14]) = 2;
      v85 = v106 == 0;
    }
    PiDmObjectReleaseLock(v105);
    if ( !v85 )
    {
LABEL_175:
      v90 = (char *)v105;
LABEL_133:
      PiDmObjectRelease(v90);
      return 0;
    }
    v107 = PnpGetObjectProperty('ZpnP', 0, a2, v124, 0LL, 0LL, v84, (int *)&v122, &P, &v125, 0x10000);
    v108 = P;
    if ( v107 == -1073741275 )
    {
      LODWORD(v122) = 0;
      if ( P )
      {
        ExFreePoolWithTag(P, 'ZpnP');
        v108 = 0LL;
      }
      v109 = 0;
    }
    else
    {
      if ( v107 < 0 )
      {
LABEL_173:
        KsepCacheLock((unsigned __int64 *)v105);
        PiDmCacheDataFree((__int64)&v105[2 * ii + 14 + ii]);
        PiDmObjectReleaseLock(v105);
        if ( v108 )
        {
          ExFreePoolWithTag(v108, 'ZpnP');
        }
        goto LABEL_175;
      }
      v109 = v125;
    }
    if ( !(_DWORD)v122 && !v109 && !v108 )
    {
      goto LABEL_175;
    }
    goto LABEL_173;
  }
  v67 = a4 - 3;
  if ( !v67 )
  {
    if ( (_DWORD)a3 != 7 )
    {
      return v8;
    }
    if ( a5 != 1 )
    {
      if ( *(_QWORD *)(a6 + 8) == 1LL )
      {
        if ( *(int *)a6 >= 0 )
        {
          *(_BYTE *)(a6 + 32) = 1;
        }
        else
        {
          PiDrvDbUnmountNode(a2);
        }
        *(_QWORD *)(a6 + 8) = 0LL;
      }
      return v8;
    }
    ObjectList = PiDrvDbMountNode(a2);
    v8 = ObjectList;
    if ( ObjectList >= 0 )
    {
      *(_QWORD *)(a6 + 8) = 1LL;
      return v8;
    }
    goto LABEL_232;
  }
  v68 = v67 - 1;
  if ( !v68 )
  {
    if ( (_DWORD)a3 == 7 )
    {
      if ( a5 == 1 )
      {
        v117 = PiDrvDbUnmountNode(a2);
        v8 = v117;
        if ( v117 < 0 )
        {
          *(_DWORD *)a6 = v117;
          return (unsigned int)-1073741536;
        }
      }
      else if ( *(_DWORD *)a6 == -1073741772 )
      {
        *(_DWORD *)a6 = 0;
        return (unsigned int)-1073741536;
      }
    }
    return v8;
  }
  v69 = v68 - 1;
  if ( !v69 )
  {
    if ( a5 != 1 || (*(_DWORD *)(a6 + 56) & 0x10000) != 0 )
    {
      return v8;
    }
    v91 = *(_DWORD *)(a6 + 40);
    v92 = *(_WORD **)(a6 + 32);
    if ( (int)a3 >= 7 )
    {
      return 0;
    }
    Guid = *(GUID **)(a6 + 48);
    v131[0] = *(PVOID *)(a6 + 16);
    v131[1] = *(PVOID *)(a6 + 24);
    ObjectList = PiDmGetObjectList(a3, PiDmPnpObjectMatchCallback, (__int64)v131, v92, v91, Guid);
    if ( ObjectList == -1073741802 )
    {
      return 0;
    }
LABEL_232:
    *(_DWORD *)a6 = ObjectList;
    return (unsigned int)-1073741536;
  }
  if ( v69 != 4 )
  {
    return v8;
  }
  if ( a5 != 1 )
  {
    if ( *(int *)a6 < 0 )
    {
      return v8;
    }
    PiDmObjectUpdateCachedObjectProperty(
      a3,
      a2,
      a3,
      *(_QWORD *)(a6 + 24),
      *(_QWORD *)(a6 + 32),
      *(_DWORD *)(a6 + 40),
      *(int **)(a6 + 48),
      *(_DWORD *)(a6 + 56));
    return 0;
  }
  v8 = 0;
  if ( (*(_DWORD *)(a6 + 60) & 0x20000) != 0 )
  {
    goto LABEL_199;
  }
  v70 = *(_DWORD *)(a6 + 56);
  Pool2 = 0LL;
  v122 = 0LL;
  if ( v70 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v70, 'GpnP');
    if ( !Pool2 )
    {
      return v8;
    }
    v6 = v124;
  }
  v72 = PnpGetObjectProperty(
          PiPnpRtlCtx,
          (_DWORD)a2,
          v6,
          *(_QWORD *)(a6 + 16),
          *(_QWORD *)(a6 + 24),
          *(_QWORD *)(a6 + 32),
          (__int64)&v122,
          (__int64)Pool2,
          *(_DWORD *)(a6 + 56),
          (__int64)&v122 + 4,
          0);
  if ( v72 < 0 )
  {
    goto LABEL_272;
  }
  if ( v122 != __PAIR64__(*(_DWORD *)(a6 + 56), *(_DWORD *)(a6 + 40)) )
  {
LABEL_95:
    v8 = 0;
    goto LABEL_195;
  }
  if ( memcmp(Pool2, *(const void **)(a6 + 48), HIDWORD(v122)) )
  {
LABEL_272:
    if ( v72 != -1073741275 || *(_DWORD *)(a6 + 40) || *(_DWORD *)(a6 + 56) )
    {
      goto LABEL_95;
    }
  }
  *(_DWORD *)a6 = v72;
  v8 = -1073741536;
LABEL_195:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  if ( !v8 )
  {
    v6 = v124;
    a1 = v131[0];
LABEL_199:
    if ( !*(_QWORD *)(a6 + 16) )
    {
      PiPnpRtlCacheObjectBaseKey((__int64)a1, a2, v6, (_QWORD *)(a6 + 16));
    }
  }
  return v8;
}
