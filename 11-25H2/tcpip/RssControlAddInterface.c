/*
 * XREFs of RssControlAddInterface @ 0x1402614A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     RssLockBindingList @ 0x140113400 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140117010 (RssUnlockBindingList.c)
 *     RssTraceBindingActivityStop @ 0x140129770 (RssTraceBindingActivityStop.c)
 *     RssTraceBindingActivityStart @ 0x140130B58 (RssTraceBindingActivityStart.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x140147E28 (McTemplateK0qh_EtwWriteTransfer.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1401AB90C (McTemplateK0qhq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     RssFindOrCreateAdapter @ 0x14025E538 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x14025E90C (RssQueryInterfacePortInformation.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1402609B8 (RssQueueBindingWorkItemUnderLock.c)
 *     RssQueryPortIndex @ 0x1402617BC (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x140261870 (RssQueryPortRssInfo.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, __int64 a3)
{
  __int16 v5; // r14
  _DWORD *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  PVOID *v10; // rax
  unsigned int *v11; // rbx
  __int64 v12; // rdx
  int v13; // r9d
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r14d
  __int64 v17; // rdx
  PVOID *v18; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  int v20; // eax
  void *v21; // rcx
  __int64 Pool2; // rax
  unsigned __int8 *v23; // rdx
  GUID *v24; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v26; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  unsigned int i; // r14d
  __int128 *v29; // r9
  __int64 v30; // rdx
  _QWORD *v31; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v32; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-99h]
  int v35; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-85h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-81h] BYREF
  GUID v38; // [rsp+40h] [rbp-79h] BYREF
  GUID v39; // [rsp+50h] [rbp-69h] BYREF
  __int128 v40; // [rsp+60h] [rbp-59h] BYREF
  int v41; // [rsp+70h] [rbp-49h]
  _BYTE v42[32]; // [rsp+80h] [rbp-39h] BYREF
  GUID *v43; // [rsp+A0h] [rbp-19h]
  __int64 v44; // [rsp+A8h] [rbp-11h]
  unsigned int *v45; // [rsp+B0h] [rbp-9h]
  __int64 v46; // [rsp+B8h] [rbp-1h]
  GUID *v47; // [rsp+C0h] [rbp+7h]
  __int64 v48; // [rsp+C8h] [rbp+Fh]

  LOWORD(v35) = a1;
  *(_QWORD *)&v39.Data1 = 0LL;
  v41 = 0;
  v37 = 0;
  v5 = a1;
  v6 = 0LL;
  v40 = 0LL;
  if ( a1 == 2 || a1 == 23 )
  {
    RssLockBindingList();
    v10 = (PVOID *)RssBindingList;
    while ( v10 != &RssBindingList )
    {
      v18 = v10;
      v10 = (PVOID *)*v10;
      if ( *((_DWORD *)v18 + 13) == a2 )
      {
        if ( dword_140229424 == 1 && (byte_1402338A7 & 2) != 0 )
        {
          *(_DWORD *)&v39.Data4[4] = 0;
          *(_QWORD *)&v39.Data1 = &RssStartedModules;
          *(_DWORD *)v39.Data4 = a2;
          McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v39, a2, v5, 1);
        }
        if ( v5 == 2 )
        {
          v19 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v18[5];
          v18[4] = (PVOID)a3;
        }
        else
        {
          v19 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v18[3];
          v18[2] = (PVOID)a3;
        }
        ExReInitializeRundownProtectionCacheAware(v19);
        goto LABEL_23;
      }
    }
    v11 = 0LL;
    RssTraceBindingActivityStart(a2, v7, v8, v9);
    if ( dword_140229424 == 1 && (byte_1402338A7 & 2) != 0 )
    {
      *(_DWORD *)&v38.Data4[4] = 0;
      *(_QWORD *)&v38.Data1 = &RssStartedModules;
      *(_DWORD *)v38.Data4 = a2;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v38, a2, v5, 1);
    }
    v37 = a2;
    RssQueryPortIndex(a3, 0LL, &v37);
    LOBYTE(v13) = 1;
    if ( (int)RssQueryPortRssInfo(a3, 0, v37, v13, (__int64)&v40) >= 0 )
      v16 = ((DWORD1(v40) & 0x10000000) != 0) + 1;
    else
      v16 = 0;
    v17 = 2LL;
    if ( dword_140229424 == 1 && (byte_1402338A7 & 2) != 0 )
    {
      *(_DWORD *)&v38.Data4[4] = 0;
      *(_QWORD *)&v38.Data1 = &RssStartedModules;
      *(_DWORD *)v38.Data4 = a2;
      LODWORD(v34) = v16;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_CAPABILITY, &v38, a2, v34);
      v17 = 2LL;
    }
    if ( !v16 )
    {
LABEL_9:
      RssTraceBindingActivityStop(a2, v17, v14, v15);
      goto LABEL_10;
    }
    if ( v16 == 2 )
    {
      v20 = RssQueryInterfacePortInformation(a3, a2, &v39);
      v6 = *(_DWORD **)&v39.Data1;
      if ( v20 < 0 )
        goto LABEL_9;
      v36 = *(_DWORD *)(*(_QWORD *)&v39.Data1 + 4LL);
    }
    else
    {
      v36 = 1;
    }
    Pool2 = ExAllocatePool2(64LL, 144LL, 1114862418LL);
    v14 = 0LL;
    v11 = (unsigned int *)Pool2;
    if ( !Pool2 )
    {
      if ( dword_140229424 == 1 && (byte_1402338A7 & 0x10) != 0 )
      {
        *(_DWORD *)&v38.Data4[4] = 0;
        *(_QWORD *)&v38.Data1 = &RssStartedModules;
        *(_DWORD *)v38.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v38, a2, 0, 23);
        v14 = 0LL;
      }
      if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
        goto LABEL_9;
      v36 = a2;
      v43 = (GUID *)&v36;
      v23 = (unsigned __int8 *)&unk_1401F9E52;
      v35 = v14;
      v45 = (unsigned int *)&v35;
      v24 = &v39;
      v39.Data1 = -1073741801;
      goto LABEL_70;
    }
    *(_DWORD *)(Pool2 + 128) = 0;
    *(_DWORD *)(Pool2 + 48) = 0;
    *(_QWORD *)(Pool2 + 32) = 0LL;
    *(_QWORD *)(Pool2 + 16) = 0LL;
    *(_QWORD *)(Pool2 + 136) = 1LL;
    KeInitializeMutex((PRKMUTEX)(Pool2 + 64), 1u);
    *((_QWORD *)v11 + 7) = ExAllocatePool2(64LL, 16LL * v36, 1114862418LL);
    *((_QWORD *)v11 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
    v14 = 0LL;
    *((_QWORD *)v11 + 3) = CacheAwareRundownProtection;
    if ( !*((_QWORD *)v11 + 7)
      || (v26 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5)) == 0LL
      || !CacheAwareRundownProtection )
    {
      if ( dword_140229424 == 1 && (byte_1402338A7 & 0x10) != 0 )
      {
        *(_DWORD *)&v38.Data4[4] = 0;
        *(_QWORD *)&v38.Data1 = &RssStartedModules;
        *(_DWORD *)v38.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v38, a2, 0, 23);
        v14 = 0LL;
      }
      if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
        goto LABEL_9;
      v39.Data1 = a2;
      v43 = &v39;
      v23 = (unsigned __int8 *)&unk_1401F9E95;
      v36 = v14;
      v45 = &v36;
      v24 = (GUID *)&v35;
      v35 = -1073741801;
LABEL_70:
      v47 = v24;
      v44 = 4LL;
      v46 = 4LL;
      v48 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, v23, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v42);
      goto LABEL_9;
    }
    ExWaitForRundownProtectionReleaseCacheAware(v26);
    ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v11 + 3));
    v11[13] = a2;
    if ( (_WORD)v35 == 2 )
    {
      v27 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
      *((_QWORD *)v11 + 4) = a3;
    }
    else
    {
      v27 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
      *((_QWORD *)v11 + 2) = a3;
    }
    ExReInitializeRundownProtectionCacheAware(v27);
    if ( v16 == 1 )
    {
      if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v11, (__int64)&v40, *((_QWORD *)v11 + 7)) )
        ++v11[12];
    }
    else
    {
      for ( i = 0; i < v6[1]; ++i )
      {
        v29 = &v40;
        v30 = (__int64)v6 + v6[3] * i + v6[2];
        if ( *(_DWORD *)(v30 + 4) )
          v29 = 0LL;
        if ( RssFindOrCreateAdapter(a3, v30, (__int64)v11, (__int64)v29, *((_QWORD *)v11 + 7) + 16LL * v11[12]) )
          ++v11[12];
      }
    }
    v11[32] |= 0x18u;
    RssQueueBindingWorkItemUnderLock((__int64)v11);
    v31 = (_QWORD *)qword_14022EF28;
    if ( *(PVOID **)qword_14022EF28 != &RssBindingList )
      __fastfail(3u);
    v5 = v35;
    *(_QWORD *)v11 = &RssBindingList;
    *((_QWORD *)v11 + 1) = v31;
    *v31 = v11;
    qword_14022EF28 = (__int64)v11;
LABEL_23:
    if ( dword_140229424 == 1 && (byte_1402338A7 & 4) != 0 )
    {
      *(_QWORD *)&v38.Data1 = &RssStartedModules;
      *(_DWORD *)&v38.Data4[4] = 0;
      *(_DWORD *)v38.Data4 = a2;
      LOWORD(v34) = v5;
      McTemplateK0qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_BIND_COMPLETE, &v38, a2, v34);
    }
    v11 = 0LL;
LABEL_10:
    RssUnlockBindingList();
    if ( v6 )
      ExFreePoolWithTag(v6, 0x67737352u);
    if ( v11 )
    {
      v21 = (void *)*((_QWORD *)v11 + 7);
      if ( v21 )
        ExFreePoolWithTag(v21, 0x42737352u);
      v32 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
      if ( v32 )
        ExFreeCacheAwareRundownProtection(v32);
      v33 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
      if ( v33 )
        ExFreeCacheAwareRundownProtection(v33);
      ExFreePoolWithTag(v11, 0x42737352u);
    }
  }
}
