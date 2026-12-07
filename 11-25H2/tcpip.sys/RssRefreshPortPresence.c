/*
 * XREFs of RssRefreshPortPresence
 * Callers:
 *     RssBindingWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qhq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssCheckBindingUnderLock
 *     RssFindOrCreateAdapter
 *     RssGetControlHandleFromBinding
 *     RssLockBindingList
 *     RssLockBindingPortList
 *     RssQueryInterfacePortInformation
 *     RssReleaseControlHandle
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssUnlockBindingList
 *     RssUnlockBindingPortList
 *     WPP_SF_DDd
 */

void __fastcall RssRefreshPortPresence(__int64 a1)
{
  unsigned int v1; // r14d
  int v2; // r12d
  __int64 v3; // r15
  char v5; // al
  int v6; // r9d
  int v7; // ebx
  _DWORD *v8; // rsi
  int v9; // eax
  unsigned int v10; // eax
  char *Pool2; // r13
  unsigned int v12; // eax
  int v13; // r9d
  unsigned int v14; // ebx
  bool v15; // cl
  __int64 v16; // rax
  unsigned int v17; // edx
  char *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  void *v24; // rcx
  int v25; // r9d
  __int64 v26; // [rsp+20h] [rbp-50h]
  __int64 v27; // [rsp+28h] [rbp-48h]
  unsigned int v28; // [rsp+30h] [rbp-40h]
  unsigned int v29; // [rsp+34h] [rbp-3Ch]
  int v30; // [rsp+38h] [rbp-38h] BYREF
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  PVOID P; // [rsp+48h] [rbp-28h] BYREF
  GUID v33; // [rsp+50h] [rbp-20h] BYREF

  v30 = 0;
  v31 = 0LL;
  v1 = 0;
  P = 0LL;
  v2 = 0;
  v29 = 0;
  v3 = 0LL;
  v28 = 0;
  if ( RssGetControlHandleFromBinding(a1, &v31, &v30) )
  {
    if ( dword_140229424 == 1 && (unk_1402338A7 & 2) != 0 )
    {
      if ( v30 )
      {
        v5 = 23;
      }
      else
      {
        v5 = 2;
      }
      v6 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v33.Data4[4] = 0;
      *(_QWORD *)&v33.Data1 = &RssStartedModules;
      *(_DWORD *)v33.Data4 = v6;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&RssStartedModules, &v33, v6, v5, 2);
    }
    v7 = RssQueryInterfacePortInformation(v31, *(_DWORD *)(a1 + 52), &P);
    v8 = P;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
    {
      if ( P )
      {
        v9 = *((_DWORD *)P + 1);
      }
      else
      {
        v9 = 0;
      }
      LODWORD(v27) = v7;
      LODWORD(v26) = v9;
      WPP_SF_DDd(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_5cedaece91603d6ea2ff43036110d5e2_Traceguids,
        *(_DWORD *)(a1 + 52),
        v26,
        v27);
    }
    if ( v7 >= 0 )
    {
      v10 = v8[1];
      if ( v10 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v10, 'BssR');
        if ( Pool2 )
        {
          v12 = v8[1];
          v3 = (__int64)v8 + (unsigned int)v8[2];
          v28 = v12;
        }
        else if ( dword_140229424 == 1 && (unk_1402338A7 & 0x10) != 0 )
        {
          *(_DWORD *)&v33.Data4[4] = 0;
          v13 = *(_DWORD *)(a1 + 52);
          *(_QWORD *)&v33.Data1 = &RssStartedModules;
          *(_DWORD *)v33.Data4 = v13;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v33, v13, 12, 23);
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
              v24 = *(void **)(a1 + 56);
              if ( v24 )
              {
                ExFreePoolWithTag(v24, 'BssR');
              }
              *(_DWORD *)(a1 + 128) &= ~0x80u;
              *(_QWORD *)(a1 + 56) = Pool2;
              *(_DWORD *)(a1 + 48) = v2;
              RssCheckBindingUnderLock(a1);
              RssUnlockBindingPortList(a1);
              goto LABEL_43;
            }
            if ( v14 == v12 )
            {
              goto LABEL_36;
            }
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
            RssRemoveAdapterFromBindingAndDereference(v21, a1, v22, v23);
            RssUnlockBindingList();
            v14 = v29;
            v12 = v28;
            ++v1;
          }
          else
          {
            v15 = v17 < *(_DWORD *)(v16 + 16LL * v1);
LABEL_31:
            v18 = &Pool2[16 * v2];
            if ( v15 )
            {
              if ( RssFindOrCreateAdapter(v31, v3, a1, 0LL, (__int64)&Pool2[16 * v2]) )
              {
                ++v2;
              }
            }
            else
            {
              ++v2;
              v19 = 2LL * v1++;
              *(_OWORD *)v18 = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 8 * v19);
            }
            ++v14;
            v3 += (unsigned int)v8[3];
            v29 = v14;
            v12 = v28;
          }
        }
      }
    }
    if ( dword_140229424 == 1 && (unk_1402338A7 & 0x10) != 0 )
    {
      v25 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v33.Data1 = &RssStartedModules;
      *(_DWORD *)&v33.Data4[4] = 0;
      *(_DWORD *)v33.Data4 = v25;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v33, v25, 12, v7);
    }
LABEL_43:
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 'gssR');
    }
    RssReleaseControlHandle(a1, v30);
  }
}
