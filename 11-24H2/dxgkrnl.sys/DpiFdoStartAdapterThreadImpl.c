/*
 * XREFs of DpiFdoStartAdapterThreadImpl
 * Callers:
 *     DpiFdoStartAdapterThread
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiCheckForOutstandingD3Requests
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableD3Requests
 *     DpiEnableMsBddFallbackDriver
 *     DpiFdoStartNonLdaAdapter
 *     DpiIndirectFindDeviceFromInstanceId
 *     DpiLdaStartAdapterInChain
 *     DpiPnpEnableVga
 *     DpiPnpNotifyGdi
 *     DxgkCompletePnPTransition
 *     DxgkStartPnPTransition
 */

__int64 __fastcall DpiFdoStartAdapterThreadImpl(_DWORD *a1, char a2, _BYTE *a3)
{
  char *v3; // r15
  char v5; // al
  __int128 *v6; // r12
  unsigned int v7; // esi
  _DWORD *v8; // rdi
  PVOID v9; // r14
  int v10; // eax
  unsigned int v11; // r15d
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  int DeviceFromInstanceId; // eax
  __int64 v15; // rdi
  ULONG TimeIncrement; // eax
  ULONG64 v17; // r12
  NTSTATUS v18; // eax
  struct _DXGK_DIAG_HEADER *v19; // rcx
  ULONG v20; // eax
  struct _PNP_TRANS_TOKEN *started; // r13
  unsigned int v22; // r12d
  __int64 v23; // r15
  __int64 v24; // rdi
  char v25; // cl
  char v26; // al
  __int64 v27; // rbx
  __int64 v28; // rcx
  unsigned int v29; // edx
  struct _DEVICE_OBJECT *v30; // rcx
  int v31; // eax
  bool v32; // al
  char v33; // cl
  _DEVICE_OBJECT *v34; // rcx
  char v35; // r15
  __int128 *v36; // r12
  __int64 v37; // rdi
  __int64 *v38; // rbx
  int v39; // ecx
  __int64 v41; // [rsp+28h] [rbp-D8h]
  char v42; // [rsp+40h] [rbp-C0h]
  char v44; // [rsp+42h] [rbp-BEh]
  char v45; // [rsp+43h] [rbp-BDh]
  char v46; // [rsp+44h] [rbp-BCh]
  char v47; // [rsp+45h] [rbp-BBh]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  int v49; // [rsp+50h] [rbp-B0h]
  __int128 *v50; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v52; // [rsp+68h] [rbp-98h]
  _BYTE v53[8]; // [rsp+70h] [rbp-90h] BYREF
  __int128 *v54; // [rsp+78h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  int v57; // [rsp+98h] [rbp-68h]
  _DWORD v58[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-58h]
  __int128 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+C8h] [rbp-38h]
  int v63; // [rsp+D0h] [rbp-30h]
  unsigned int v64; // [rsp+D4h] [rbp-2Ch]
  __int64 v65; // [rsp+D8h] [rbp-28h]
  _DWORD v66[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-18h]
  __int128 v68; // [rsp+F0h] [rbp-10h]
  __int64 v69; // [rsp+100h] [rbp+0h]
  __int64 v70; // [rsp+108h] [rbp+8h]
  int v71; // [rsp+110h] [rbp+10h]
  unsigned int v72; // [rsp+114h] [rbp+14h]
  int v73; // [rsp+118h] [rbp+18h]
  int v74; // [rsp+11Ch] [rbp+1Ch]

  v52 = a3;
  v3 = a3;
  v53[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v53, 0LL, 7u, 0);
  v5 = 0;
  v6 = v54;
  v7 = 0;
  v42 = 0;
  v8 = 0LL;
  v47 = *v3;
  v9 = 0LL;
  v50 = v54;
  v56 = 0LL;
  Object = 0LL;
  v45 = 0;
  v44 = 0;
  v46 = 0;
  if ( !a1 )
  {
    LOBYTE(v3) = 1;
LABEL_6:
    v49 = (int)v3;
    goto LABEL_7;
  }
  v10 = *a1;
  v8 = a1;
  v11 = *a1;
  v56 = (__int64)a1;
  LODWORD(v3) = v11 >> 1;
  LOBYTE(v3) = (unsigned __int8)v3 & 1;
  v49 = (int)v3;
  if ( (v10 & 4) == 0 )
  {
    v5 = 0;
    v42 = 0;
    goto LABEL_6;
  }
  v5 = 1;
  v42 = 1;
LABEL_7:
  if ( byte_14016BF1A )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 17050;
    goto LABEL_111;
  }
  if ( v5 )
  {
    v12 = KeWaitForSingleObject(&stru_14016C570, Executive, 0, 0, 0LL);
    v7 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 17090;
      goto LABEL_111;
    }
    *((_WORD *)v8 + 261) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)v8 + 2);
    DeviceFromInstanceId = DpiIndirectFindDeviceFromInstanceId(&DestinationString, v13, &Object);
    v7 = DeviceFromInstanceId;
    if ( DeviceFromInstanceId < 0 )
    {
      WdLogSingleEntry1(2LL, DeviceFromInstanceId);
      WdLogGlobalForLineNumber = 17108;
LABEL_14:
      v9 = Object;
      goto LABEL_109;
    }
    v15 = *((_QWORD *)Object + 8);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v15 + 152), PowerRelations);
    TimeIncrement = KeQueryTimeIncrement();
    Timeout.QuadPart = -600000000LL;
    v17 = SharedUserData.TickCountQuad * TimeIncrement;
    v18 = KeWaitForSingleObject((PVOID)(v15 + 1288), Executive, 0, 0, &Timeout);
    v7 = v18;
    if ( v18 == STATUS_TIMEOUT )
    {
      v9 = Object;
      v19 = (struct _DXGK_DIAG_HEADER *)v58;
      v58[0] = 6;
      v59 = 0LL;
      v62 = 0LL;
      v58[1] = 64;
      v64 = (unsigned int)Object & 0xFFFF00;
      v61 = 0LL;
      v60 = 0LL;
      v63 = 129;
      v65 = 60000LL;
    }
    else
    {
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 17161;
        goto LABEL_14;
      }
      v20 = KeQueryTimeIncrement();
      v9 = Object;
      v68 = 0LL;
      v67 = 0LL;
      v70 = 0LL;
      v66[0] = 6;
      v66[1] = 64;
      v72 = (unsigned int)Object & 0xFFFF00;
      v69 = 0LL;
      v19 = (struct _DXGK_DIAG_HEADER *)v66;
      v73 = (SharedUserData.TickCountQuad * v20 - v17) / 0x2710;
      v71 = 128;
      v74 = 0;
    }
    DxgkWriteDiagEntry(v19, 0x100000000LL);
    v6 = v50;
  }
  started = (struct _PNP_TRANS_TOKEN *)DxgkStartPnPTransition(0LL, (((unsigned __int8)v3 ^ 1LL) + 2) << 32);
  if ( !started )
  {
    v7 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 17179;
    goto LABEL_109;
  }
  if ( (_BYTE)v3 )
  {
    _InterlockedCompareExchange(&dword_14016C320, 5, 4);
    DpiPnpEnableVga(0, 1u, 0LL, (__int64)v6);
    v9 = Object;
  }
  AcquireMiniportListMutex();
  if ( !qword_14016C1C8 )
  {
    WdLogSingleEntry1(2LL, -1073741823LL);
    WdLogGlobalForLineNumber = 17309;
  }
  if ( a2 )
  {
    byte_14016BF62 = 1;
    DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_14016C1D8, 1, 1);
    dword_14016C36C = 1;
    *((_OWORD *)&DpGlobals + 56) = *(_OWORD *)((char *)&DpGlobals + 728);
    *((_OWORD *)&DpGlobals + 57) = *(_OWORD *)((char *)&DpGlobals + 744);
    *((_OWORD *)&DpGlobals + 58) = *(_OWORD *)((char *)&DpGlobals + 760);
    *((_OWORD *)&DpGlobals + 59) = *(_OWORD *)((char *)&DpGlobals + 776);
    *((_OWORD *)&DpGlobals + 60) = *(_OWORD *)((char *)&DpGlobals + 792);
    *((_OWORD *)&DpGlobals + 61) = *(_OWORD *)((char *)&DpGlobals + 808);
    *((_OWORD *)&DpGlobals + 62) = *(_OWORD *)((char *)&DpGlobals + 824);
    *((_OWORD *)&DpGlobals + 63) = *(_OWORD *)((char *)&DpGlobals + 840);
    *((_OWORD *)&DpGlobals + 64) = *(_OWORD *)((char *)&DpGlobals + 856);
    *((_OWORD *)&DpGlobals + 65) = *(_OWORD *)((char *)&DpGlobals + 872);
    if ( qword_14016C1C8 )
    {
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(qword_14016C1C8 + 64) + 976LL))(
        *(_QWORD *)(*(_QWORD *)(qword_14016C1C8 + 64) + 48LL),
        &xmmword_14016C280);
    }
    dword_14016C320 = 1;
    v22 = 0;
  }
  else
  {
    if ( (_BYTE)v3 && (unsigned int)(dword_14016C320 - 4) <= 1 )
    {
      DpiDisableMsBddFallbackDriver(v6);
    }
    v22 = 1;
  }
  v23 = v56;
  do
  {
    v24 = qword_14016BF48;
    if ( *(_QWORD *)v24 != v24 )
    {
      v25 = v42;
      do
      {
        v26 = *(_BYTE *)(v24 + 134);
        if ( v25 )
        {
          if ( v26 )
          {
            goto LABEL_42;
          }
        }
        else if ( !v26 )
        {
LABEL_42:
          KeWaitForSingleObject((PVOID)(v24 + 72), Executive, 0, 0, 0LL);
          v27 = *(_QWORD *)(v24 + 56);
          if ( *(_QWORD *)v27 != v27 )
          {
            do
            {
              if ( (*(_DWORD *)(v27 + 16) != 1953656900 || *(_DWORD *)(v27 + 20) != 4)
                && (!v9 || *(PVOID *)(v27 + 24) == v9) )
              {
                KeEnterCriticalRegion();
                if ( *(_BYTE *)(v27 + 484) )
                {
                  DpiCheckForOutstandingD3Requests(v27);
                }
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 168), 1u);
                if ( (v22 || *(_BYTE *)(*(_QWORD *)(v27 + 168) + 108LL))
                  && *(_DWORD *)(v27 + 236) == 1
                  && !*(_BYTE *)(v27 + 232) )
                {
                  if ( !*(_BYTE *)(v27 + 481) || v47 )
                  {
                    v28 = 0LL;
                    v56 = 0LL;
                    v29 = 0;
                    v57 = 0;
                    if ( v23 && *(_DWORD *)(v23 + 524) )
                    {
                      v28 = v23 + 528;
                      v29 = *(_DWORD *)(v23 + 524);
                    }
                    v41 = v28;
                    v30 = *(struct _DEVICE_OBJECT **)(v27 + 24);
                    if ( *(_DWORD *)(v27 + 504) )
                    {
                      v31 = DpiLdaStartAdapterInChain((__int64)v30, a2, started, v50, v29, v41, &v56);
                    }
                    else
                    {
                      v31 = DpiFdoStartNonLdaAdapter(v30, a2, started, v50, v29, v41, &v56);
                    }
                    v7 = v31;
                    if ( v31 != 1075708986 )
                    {
                      if ( v31 < 0 )
                      {
                        v34 = *(_DEVICE_OBJECT **)(v27 + 152);
                        *(_BYTE *)(v27 + 232) = 1;
                        IoInvalidateDeviceState(v34);
                      }
                      else
                      {
                        v32 = (v56 & 1) != 0 || (_BYTE)word_14016BF1C && (v56 & 0x40) != 0;
                        v45 |= v32;
                        if ( (v56 & 2) == 0 || (v33 = 1, (v56 & 0x2000) != 0) )
                        {
                          v33 = 0;
                        }
                        v44 |= v33;
                        v46 |= (v56 & 0x4000) != 0;
                      }
                    }
                  }
                  else
                  {
                    *v52 = 1;
                  }
                }
                if ( *(_BYTE *)(v27 + 484) )
                {
                  DpiEnableD3Requests(*(_QWORD *)(v27 + 24));
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v27 + 168));
                KeLeaveCriticalRegion();
              }
              v27 = *(_QWORD *)v27;
            }
            while ( *(_QWORD *)v27 != *(_QWORD *)(v24 + 56) );
          }
          KeReleaseMutex((PRKMUTEX)(v24 + 72), 0);
          v25 = v42;
        }
        v24 = *(_QWORD *)v24;
      }
      while ( *(_QWORD *)v24 != qword_14016BF48 );
    }
    ++v22;
  }
  while ( v22 < 2 );
  v35 = v49;
  v36 = v50;
  if ( (_BYTE)v49 && (unsigned int)(dword_14016C320 - 1) <= 1 )
  {
    DpiEnableMsBddFallbackDriver(started, v50);
  }
  if ( v44 )
  {
    v37 = qword_14016BF48;
    if ( *(_QWORD *)v37 != v37 )
    {
      do
      {
        if ( *(_BYTE *)(v37 + 133) )
        {
          KeWaitForSingleObject((PVOID)(v37 + 72), Executive, 0, 0, 0LL);
          v38 = *(__int64 **)(v37 + 56);
          if ( (__int64 *)*v38 != v38 )
          {
            do
            {
              KeEnterCriticalRegion();
              if ( *((_BYTE *)v38 + 484) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v38[3] + 64) + 4232LL));
              }
              ExAcquireResourceSharedLite((PERESOURCE)v38[21], 1u);
              if ( *((_DWORD *)v38 + 4) == 1953656900 && *((_DWORD *)v38 + 5) == 2 )
              {
                v39 = *((_DWORD *)v38 + 59);
                if ( v39 == 2 || *((_DWORD *)v38 + 60) == 2 && ((v39 - 3) & 0xFFFFFFFC) == 0 && v39 != 4 )
                {
                  IoInvalidateDeviceRelations((PDEVICE_OBJECT)v38[19], PowerRelations);
                }
              }
              if ( *((_BYTE *)v38 + 484) )
              {
                DpiEnableD3Requests(v38[3]);
              }
              ExReleaseResourceLite((PERESOURCE)v38[21]);
              KeLeaveCriticalRegion();
              v38 = (__int64 *)*v38;
            }
            while ( *v38 != *(_QWORD *)(v37 + 56) );
          }
          KeReleaseMutex((PRKMUTEX)(v37 + 72), 0);
        }
        v37 = *(_QWORD *)v37;
      }
      while ( *(_QWORD *)v37 != qword_14016BF48 );
      v9 = Object;
    }
  }
  ReleaseMiniportListMutex();
  if ( v45 || v46 )
  {
    DpiPnpNotifyGdi(0LL, 1u, (__int64)started, 0x100000000LL, v42, (__int64)v36);
  }
  else if ( v35 )
  {
    DpiPnpEnableVga(1u, 1u, (__int64)started, (__int64)v36);
  }
  else
  {
    DxgkCompletePnPTransition(started);
  }
LABEL_109:
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
LABEL_111:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v53);
  return v7;
}
