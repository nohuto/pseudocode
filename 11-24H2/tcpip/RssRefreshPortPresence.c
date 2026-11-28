/*
 * XREFs of RssRefreshPortPresence @ 0x14025EB54
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x140260AE0 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssLockBindingList @ 0x140113160 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140116D70 (RssUnlockBindingList.c)
 *     RssGetControlHandleFromBinding @ 0x140121CD8 (RssGetControlHandleFromBinding.c)
 *     RssLockBindingPortList @ 0x1401246F4 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x140126074 (RssUnlockBindingPortList.c)
 *     RssReleaseControlHandle @ 0x140127E68 (RssReleaseControlHandle.c)
 *     WPP_SF_DDd @ 0x140171FF8 (WPP_SF_DDd.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1401ABABC (McTemplateK0qhq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     RssCheckBindingUnderLock @ 0x14025E10C (RssCheckBindingUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x14025E538 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x14025E90C (RssQueryInterfacePortInformation.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04 (RssRemoveAdapterFromBindingAndDereference.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1)
{
  unsigned int v1; // r14d
  unsigned int v2; // r12d
  __int64 v3; // r15
  char v5; // al
  int v6; // r9d
  int v7; // ebx
  _DWORD *v8; // rsi
  int v9; // eax
  unsigned int v10; // eax
  __int64 Pool2; // r13
  unsigned int v12; // eax
  int v13; // r9d
  unsigned int v14; // ebx
  bool v15; // cl
  __int64 v16; // rax
  unsigned int v17; // edx
  _OWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  void *v22; // rcx
  int v23; // r9d
  __int64 v24; // [rsp+20h] [rbp-50h]
  __int64 v25; // [rsp+28h] [rbp-48h]
  unsigned int v26; // [rsp+30h] [rbp-40h]
  unsigned int v27; // [rsp+34h] [rbp-3Ch]
  int v28; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  PVOID P; // [rsp+48h] [rbp-28h] BYREF
  GUID v31; // [rsp+50h] [rbp-20h] BYREF

  v28 = 0;
  v29 = 0LL;
  v1 = 0;
  P = 0LL;
  v2 = 0;
  v27 = 0;
  v3 = 0LL;
  v26 = 0;
  if ( RssGetControlHandleFromBinding(a1, &v29, &v28) )
  {
    if ( dword_140229424 == 1 && (byte_1402339C7 & 2) != 0 )
    {
      if ( v28 )
        v5 = 23;
      else
        v5 = 2;
      v6 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v31.Data4[4] = 0;
      *(_QWORD *)&v31.Data1 = &RssStartedModules;
      *(_DWORD *)v31.Data4 = v6;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&RssStartedModules, &v31, v6, v5, 2);
    }
    v7 = RssQueryInterfacePortInformation(v29, *(_DWORD *)(a1 + 52), &P);
    v8 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      if ( P )
        v9 = *((_DWORD *)P + 1);
      else
        v9 = 0;
      LODWORD(v25) = v7;
      LODWORD(v24) = v9;
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_5cedaece91603d6ea2ff43036110d5e2_Traceguids,
        *(_DWORD *)(a1 + 52),
        v24,
        v25);
    }
    if ( v7 >= 0 )
    {
      v10 = v8[1];
      if ( v10 )
      {
        Pool2 = ExAllocatePool2(64LL, 16LL * v10, 1114862418LL);
        if ( Pool2 )
        {
          v12 = v8[1];
          v3 = (__int64)v8 + (unsigned int)v8[2];
          v26 = v12;
        }
        else if ( dword_140229424 == 1 && (byte_1402339C7 & 0x10) != 0 )
        {
          *(_DWORD *)&v31.Data4[4] = 0;
          v13 = *(_DWORD *)(a1 + 52);
          *(_QWORD *)&v31.Data1 = &RssStartedModules;
          *(_DWORD *)v31.Data4 = v13;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v31, v13, 12, 23);
          v12 = 0;
        }
        else
        {
          v12 = 0;
        }
        v14 = 0;
        while ( 1 )
        {
          if ( v14 >= v12 )
          {
            if ( v1 >= *(_DWORD *)(a1 + 48) )
            {
              RssLockBindingPortList(a1);
              v22 = *(void **)(a1 + 56);
              if ( v22 )
                ExFreePoolWithTag(v22, 0x42737352u);
              *(_DWORD *)(a1 + 128) &= ~0x80u;
              *(_QWORD *)(a1 + 56) = Pool2;
              *(_DWORD *)(a1 + 48) = v2;
              RssCheckBindingUnderLock(a1);
              RssUnlockBindingPortList(a1);
              goto LABEL_43;
            }
            if ( v14 == v12 )
              goto LABEL_36;
          }
          if ( v1 == *(_DWORD *)(a1 + 48) )
          {
            v15 = 1;
            goto LABEL_31;
          }
          v16 = *(_QWORD *)(a1 + 56);
          v17 = *(_DWORD *)(v3 + 4);
          if ( v17 > *(_DWORD *)(v16 + 16LL * v1) )
          {
LABEL_36:
            RssLockBindingList();
            RssLockBindingPortList(a1);
            v20 = *(_QWORD *)(a1 + 56);
            *(_DWORD *)(a1 + 128) |= 0x80u;
            v21 = *(_QWORD *)(v20 + 16LL * v1 + 8);
            *(_QWORD *)(v20 + 16LL * v1 + 8) = 0LL;
            RssUnlockBindingPortList(a1);
            RssRemoveAdapterFromBindingAndDereference(v21, a1);
            RssUnlockBindingList();
            v14 = v27;
            v12 = v26;
            ++v1;
          }
          else
          {
            v15 = v17 < *(_DWORD *)(v16 + 16LL * v1);
LABEL_31:
            v18 = (_OWORD *)(Pool2 + 16LL * v2);
            if ( v15 )
            {
              if ( RssFindOrCreateAdapter(v29, v3, a1, 0LL, Pool2 + 16LL * v2) )
                ++v2;
            }
            else
            {
              ++v2;
              v19 = 2LL * v1++;
              *v18 = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 8 * v19);
            }
            ++v14;
            v3 += (unsigned int)v8[3];
            v27 = v14;
            v12 = v26;
          }
        }
      }
    }
    if ( dword_140229424 == 1 && (byte_1402339C7 & 0x10) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v31.Data1 = &RssStartedModules;
      *(_DWORD *)&v31.Data4[4] = 0;
      *(_DWORD *)v31.Data4 = v23;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v31, v23, 12, v7);
    }
LABEL_43:
    if ( v8 )
      ExFreePoolWithTag(v8, 0x67737352u);
    RssReleaseControlHandle(a1, v28);
  }
}
