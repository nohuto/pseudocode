/*
 * XREFs of RssControlAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0qh_EtwWriteTransfer
 *     McTemplateK0qhq_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssFindOrCreateAdapter
 *     RssLockBindingList
 *     RssQueryInterfacePortInformation
 *     RssQueryPortIndex
 *     RssQueryPortRssInfo
 *     RssQueueBindingWorkItemUnderLock
 *     RssTraceBindingActivityStart
 *     RssTraceBindingActivityStop
 *     RssUnlockBindingList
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
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r14d
  __int64 v16; // rdx
  PVOID *v17; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  int v19; // eax
  void *v20; // rcx
  char *Pool2; // rax
  unsigned __int8 *v22; // rdx
  GUID *v23; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v25; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v26; // rcx
  unsigned int i; // r14d
  __int128 *v28; // r9
  __int64 v29; // rdx
  _QWORD *v30; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v31; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-99h]
  int v34; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v35; // [rsp+34h] [rbp-85h] BYREF
  unsigned int v36; // [rsp+38h] [rbp-81h] BYREF
  GUID v37; // [rsp+40h] [rbp-79h] BYREF
  GUID v38; // [rsp+50h] [rbp-69h] BYREF
  __int128 v39; // [rsp+60h] [rbp-59h] BYREF
  int v40; // [rsp+70h] [rbp-49h]
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+80h] [rbp-39h] BYREF
  GUID *v42; // [rsp+A0h] [rbp-19h]
  __int64 v43; // [rsp+A8h] [rbp-11h]
  unsigned int *v44; // [rsp+B0h] [rbp-9h]
  __int64 v45; // [rsp+B8h] [rbp-1h]
  GUID *v46; // [rsp+C0h] [rbp+7h]
  __int64 v47; // [rsp+C8h] [rbp+Fh]

  LOWORD(v34) = a1;
  *(_QWORD *)&v38.Data1 = 0LL;
  v40 = 0;
  v36 = 0;
  v5 = a1;
  v6 = 0LL;
  v39 = 0LL;
  if ( a1 == 2 || a1 == 23 )
  {
    RssLockBindingList();
    v10 = (PVOID *)RssBindingList;
    while ( v10 != &RssBindingList )
    {
      v17 = v10;
      v10 = (PVOID *)*v10;
      if ( *((_DWORD *)v17 + 13) == a2 )
      {
        if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
        {
          *(_DWORD *)&v38.Data4[4] = 0;
          *(_QWORD *)&v38.Data1 = &RssStartedModules;
          *(_DWORD *)v38.Data4 = a2;
          McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v38, a2, v5, 1);
        }
        if ( v5 == 2 )
        {
          v18 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v17[5];
          v17[4] = (PVOID)a3;
        }
        else
        {
          v18 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v17[3];
          v17[2] = (PVOID)a3;
        }
        ExReInitializeRundownProtectionCacheAware(v18);
        goto LABEL_23;
      }
    }
    v11 = 0LL;
    RssTraceBindingActivityStart(a2, v7, v8, v9);
    if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
    {
      *(_DWORD *)&v37.Data4[4] = 0;
      *(_QWORD *)&v37.Data1 = &RssStartedModules;
      *(_DWORD *)v37.Data4 = a2;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v37, a2, v5, 1);
    }
    v36 = a2;
    RssQueryPortIndex(a3, 0LL, &v36);
    if ( (int)RssQueryPortRssInfo(a3, 0LL, v36, 1, (__int64)&v39) >= 0 )
    {
      v15 = ((DWORD1(v39) & 0x10000000) != 0) + 1;
    }
    else
    {
      v15 = 0;
    }
    v16 = 2LL;
    if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
    {
      *(_DWORD *)&v37.Data4[4] = 0;
      *(_QWORD *)&v37.Data1 = &RssStartedModules;
      *(_DWORD *)v37.Data4 = a2;
      LODWORD(v33) = v15;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_CAPABILITY, &v37, a2, v33);
      v16 = 2LL;
    }
    if ( !v15 )
    {
LABEL_9:
      RssTraceBindingActivityStop(a2, v16, v13, v14);
      goto LABEL_10;
    }
    if ( v15 == 2 )
    {
      v19 = RssQueryInterfacePortInformation(a3, a2, &v38);
      v6 = *(_DWORD **)&v38.Data1;
      if ( v19 < 0 )
      {
        goto LABEL_9;
      }
      v35 = *(_DWORD *)(*(_QWORD *)&v38.Data1 + 4LL);
    }
    else
    {
      v35 = 1;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'BssR');
    v13 = 0LL;
    v11 = (unsigned int *)Pool2;
    if ( !Pool2 )
    {
      if ( dword_140229424 == 1 && (unk_1402339C7 & 0x10) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = &RssStartedModules;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
        v13 = 0LL;
      }
      if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
      {
        goto LABEL_9;
      }
      v35 = a2;
      v42 = (GUID *)&v35;
      v22 = (unsigned __int8 *)&unk_1401F9E7F;
      v34 = v13;
      v44 = (unsigned int *)&v34;
      v23 = &v38;
      v38.Data1 = -1073741801;
      goto LABEL_70;
    }
    *((_DWORD *)Pool2 + 32) = 0;
    *((_DWORD *)Pool2 + 12) = 0;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 2) = 0LL;
    *((_QWORD *)Pool2 + 17) = 1LL;
    KeInitializeMutex((PRKMUTEX)(Pool2 + 64), 1u);
    *((_QWORD *)v11 + 7) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v35, 'BssR');
    *((_QWORD *)v11 + 5) = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'BssR');
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'BssR');
    v13 = 0LL;
    *((_QWORD *)v11 + 3) = CacheAwareRundownProtection;
    if ( !*((_QWORD *)v11 + 7)
      || (v25 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5)) == 0LL
      || !CacheAwareRundownProtection )
    {
      if ( dword_140229424 == 1 && (unk_1402339C7 & 0x10) != 0 )
      {
        *(_DWORD *)&v37.Data4[4] = 0;
        *(_QWORD *)&v37.Data1 = &RssStartedModules;
        *(_DWORD *)v37.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v37, a2, 0, 23);
        v13 = 0LL;
      }
      if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
      {
        goto LABEL_9;
      }
      v38.Data1 = a2;
      v42 = &v38;
      v22 = (unsigned __int8 *)&unk_1401F9E3C;
      v35 = v13;
      v44 = &v35;
      v23 = (GUID *)&v34;
      v34 = -1073741801;
LABEL_70:
      v46 = v23;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, v22, 0LL, 0LL, 5u, &v41);
      goto LABEL_9;
    }
    ExWaitForRundownProtectionReleaseCacheAware(v25);
    ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v11 + 3));
    v11[13] = a2;
    if ( (_WORD)v34 == 2 )
    {
      v26 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
      *((_QWORD *)v11 + 4) = a3;
    }
    else
    {
      v26 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
      *((_QWORD *)v11 + 2) = a3;
    }
    ExReInitializeRundownProtectionCacheAware(v26);
    if ( v15 == 1 )
    {
      if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v11, &v39, *((_QWORD *)v11 + 7)) )
      {
        ++v11[12];
      }
    }
    else
    {
      for ( i = 0; i < v6[1]; ++i )
      {
        v28 = &v39;
        v29 = (__int64)v6 + v6[3] * i + v6[2];
        if ( *(_DWORD *)(v29 + 4) )
        {
          v28 = 0LL;
        }
        if ( RssFindOrCreateAdapter(a3, v29, (__int64)v11, v28, *((_QWORD *)v11 + 7) + 16LL * v11[12]) )
        {
          ++v11[12];
        }
      }
    }
    v11[32] |= 0x18u;
    RssQueueBindingWorkItemUnderLock((__int64)v11);
    v30 = (_QWORD *)qword_14022EFA8;
    if ( *(PVOID **)qword_14022EFA8 != &RssBindingList )
    {
      __fastfail(3u);
    }
    v5 = v34;
    *(_QWORD *)v11 = &RssBindingList;
    *((_QWORD *)v11 + 1) = v30;
    *v30 = v11;
    qword_14022EFA8 = (__int64)v11;
LABEL_23:
    if ( dword_140229424 == 1 && (unk_1402339C7 & 4) != 0 )
    {
      *(_QWORD *)&v37.Data1 = &RssStartedModules;
      *(_DWORD *)&v37.Data4[4] = 0;
      *(_DWORD *)v37.Data4 = a2;
      LOWORD(v33) = v5;
      McTemplateK0qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_BIND_COMPLETE, &v37, a2, v33);
    }
    v11 = 0LL;
LABEL_10:
    RssUnlockBindingList();
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'gssR');
    }
    if ( v11 )
    {
      v20 = (void *)*((_QWORD *)v11 + 7);
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 'BssR');
      }
      v31 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
      if ( v31 )
      {
        ExFreeCacheAwareRundownProtection(v31);
      }
      v32 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
      if ( v32 )
      {
        ExFreeCacheAwareRundownProtection(v32);
      }
      ExFreePoolWithTag(v11, 'BssR');
    }
  }
}
