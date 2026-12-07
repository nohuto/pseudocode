/*
 * XREFs of PiDmGetObject
 * Callers:
 *     PiDmCacheDataEncode
 *     PiDmGetObjectConstraintList
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventCreate
 *     PiUEventGetDmObjectFromUserHandle
 *     PiUEventHandleRegistration
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     PsGetCurrentServerSiloGlobals
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDmGetObject(int a1, unsigned __int16 *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _ERESOURCE *v6; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int Flink; // r8d
  __int64 v9; // rcx
  _WORD *v10; // rax
  int v11; // eax
  unsigned __int16 v12; // dx
  _QWORD *CurrentServerSiloGlobals; // rax
  int v14; // r9d
  unsigned __int16 v15; // dx
  int v16; // r10d
  __int64 v17; // r11
  unsigned __int64 v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  __int64 *Buffer; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-98h] BYREF
  __int128 v28; // [rsp+48h] [rbp-90h]
  __int128 v29; // [rsp+58h] [rbp-80h]
  __int128 v30; // [rsp+68h] [rbp-70h]
  __int128 v31; // [rsp+78h] [rbp-60h]
  __int128 v32; // [rsp+88h] [rbp-50h]
  __int128 v33; // [rsp+98h] [rbp-40h]
  __int64 v34; // [rsp+A8h] [rbp-30h]

  v3 = 0;
  v6 = 0LL;
  if ( a1 == 3 )
  {
    v6 = &PiDmDeviceInterfaceManager;
  }
  else
  {
    v22 = a1 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            if ( v25 == 1 )
            {
              v6 = (_ERESOURCE *)&PiDmDevicePanelManager;
            }
          }
          else
          {
            v6 = (_ERESOURCE *)&PiDmDeviceContainerManager;
          }
        }
        else
        {
          v6 = (_ERESOURCE *)&PiDmDeviceInterfaceClassManager;
        }
      }
      else
      {
        v6 = (_ERESOURCE *)&PiDmDeviceInstallerClassManager;
      }
    }
    else
    {
      v6 = (_ERESOURCE *)&PiDmDeviceManager;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(v6, 1u);
  v27 = 0LL;
  v34 = 0LL;
  Buffer = &v27;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !a2 )
  {
    goto LABEL_23;
  }
  Flink = (int)v6[2].SystemResourcesList.Flink;
  v9 = 0x7FFFLL;
  *((_QWORD *)&v28 + 1) = a2;
  DWORD1(v29) = Flink;
  v10 = a2;
  do
  {
    if ( !*v10 )
    {
      break;
    }
    ++v10;
    --v9;
  }
  while ( v9 );
  v11 = -1073741811;
  if ( v9 )
  {
    v11 = 0;
    v12 = 2 * (0x7FFF - v9);
  }
  else
  {
    a2 = 0LL;
    v12 = 0;
  }
  if ( v11 < 0 )
  {
    goto LABEL_23;
  }
  if ( Flink == 3 )
  {
    if ( v12 <= 8u )
    {
LABEL_23:
      *a3 = 0LL;
      goto LABEL_24;
    }
    a2 += 4;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v16 = v15 >> 1;
  v17 = CurrentServerSiloGlobals[150];
  for ( LODWORD(v29) = 0; v16; v14 = (unsigned __int16)v18 + 65599 * v14 )
  {
    v18 = *a2++;
    --v16;
    if ( (unsigned int)v18 >= 0x61 )
    {
      if ( (unsigned int)v18 > 0x7A )
      {
        if ( v17 && (unsigned __int16)v18 >= 0xC0u )
        {
          LOWORD(v18) = *(_WORD *)(v17
                                 + 2
                                 * ((v18 & 0xF)
                                  + *(unsigned __int16 *)(v17
                                                        + 2LL
                                                        * (((unsigned __int8)v18 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(v17 + 2 * (v18 >> 8))))))
                      + v18;
        }
      }
      else
      {
        LOWORD(v18) = v18 - 32;
      }
    }
  }
  LODWORD(v29) = v14;
  v19 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&v6[1], &Buffer);
  if ( !v19 )
  {
    goto LABEL_23;
  }
  v20 = *v19;
  *a3 = v20;
  if ( !v20 )
  {
LABEL_24:
    v3 = -1073741772;
    goto LABEL_19;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
LABEL_19:
  ExReleaseResourceLite(v6);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v3;
}
