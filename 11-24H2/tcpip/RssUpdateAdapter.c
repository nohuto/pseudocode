/*
 * XREFs of RssUpdateAdapter @ 0x140285A74
 * Callers:
 *     RssWorkQueueRoutine @ 0x140286700 (RssWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssGetControlHandleFromBinding @ 0x140121CD8 (RssGetControlHandleFromBinding.c)
 *     RssReleaseControlHandle @ 0x140127E68 (RssReleaseControlHandle.c)
 *     WPP_SF_lDDd @ 0x1401ABD54 (WPP_SF_lDDd.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     RssCheckAllBindings @ 0x14025E09C (RssCheckAllBindings.c)
 *     RssCleanupStaticAdapter @ 0x14028528C (RssCleanupStaticAdapter.c)
 *     RssPrepareReceiveScaleParameters @ 0x1402860A0 (RssPrepareReceiveScaleParameters.c)
 *     RssInitializeIndirectionTable @ 0x1402864E0 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v5; // si
  int v6; // eax
  KSPIN_LOCK *v7; // r15
  KIRQL v8; // r12
  char v9; // cl
  char v10; // r14
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rax
  int v19; // ebx
  int v20; // r9d
  int v21; // r9d
  int v22; // r9d
  int v23; // [rsp+30h] [rbp-50h]
  int v24; // [rsp+40h] [rbp-40h] BYREF
  int v25; // [rsp+44h] [rbp-3Ch] BYREF
  int v26; // [rsp+48h] [rbp-38h]
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h]
  GUID v29; // [rsp+60h] [rbp-20h] BYREF

  v2 = RssGloballyEnabled;
  v27 = 0LL;
  v5 = 0;
  v25 = 0;
  v6 = *(_DWORD *)(a1 + 128) & 6;
  v24 = 0;
  v26 = v6;
  v7 = (KSPIN_LOCK *)(a1 + 16);
  v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel(v7);
  v9 = *(_DWORD *)(a1 + 128) & 0x10;
  v28 = *(_QWORD *)(a1 + 80);
  v10 = v9 != 0 ? v2 : 0;
  if ( RssGetControlHandleFromBinding(v28, &v27, &v25) )
  {
    v12 = *(_DWORD *)(a1 + 128);
    if ( v10 || (v12 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 128) = v12 & 0xFFFFFFFB;
      if ( !*(_DWORD *)(a1 + 56) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 124) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v11) = v10;
        RssPrepareReceiveScaleParameters(a1, v11, a2, &v24);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
        KeReleaseSpinLock(&RssReassignmentLock, v8);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
                v27,
                *(unsigned int *)(a1 + 100),
                7LL,
                66052LL,
                a2,
                v24);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v23 = v13;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
        if ( v13 >= 0 )
          break;
        v14 = *(_DWORD *)(a1 + 128);
        if ( (v14 & 0x20) == 0 || *(_WORD *)(a1 + 136) >= 0x61Eu )
        {
          if ( dword_140229424 == 1 && (byte_1402339C7 & 0x10) != 0 )
          {
            *(_DWORD *)v29.Data4 = *(_DWORD *)(a1 + 96);
            *(_DWORD *)&v29.Data4[4] = 0;
            *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &v29,
              *(int *)v29.Data4,
              10,
              v13);
          }
          v5 = (*(_DWORD *)(a1 + 128) & 2) != 0;
          *(_DWORD *)(a1 + 128) &= ~2u;
          RssCleanupStaticAdapter(a1, 1);
          goto LABEL_26;
        }
        *(_WORD *)(a1 + 72) = 64;
        *(_DWORD *)(a1 + 128) = v14 & 0xFFFFFFDF;
      }
      if ( v10 )
      {
        if ( dword_140229424 == 1 && (byte_1402339C7 & 8) != 0 )
        {
          *(_DWORD *)v29.Data4 = *(_DWORD *)(a1 + 96);
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v29,
            *(int *)v29.Data4,
            1,
            234);
        }
        v15 = *(_DWORD *)(a1 + 128) | 2;
        LOBYTE(v16) = ~(unsigned __int8)(*(_DWORD *)(a1 + 128) >> 1);
      }
      else
      {
        v15 = *(_DWORD *)(a1 + 128) & 0xFFFFFFFD;
        v16 = *(_DWORD *)(a1 + 128) >> 1;
      }
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 128) = v15;
      v5 = v16 & 1;
    }
LABEL_26:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    v17 = *(_DWORD *)(a1 + 128);
    if ( (v17 & 6) == 0 )
    {
      *(_DWORD *)a2 = 1311104;
      *(_DWORD *)(a2 + 4) = 1;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 120);
      v18 = RssToeplitzHashKey;
      *(_DWORD *)(a2 + 16) = 20;
      *(_WORD *)(a2 + 12) = 40;
      *(_OWORD *)(a2 + 20) = *(_OWORD *)v18;
      *(_OWORD *)(a2 + 36) = *(_OWORD *)(v18 + 16);
      *(_QWORD *)(a2 + 52) = *(_QWORD *)(v18 + 32);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int, int))(RssControl + 16))(
              v27,
              *(unsigned int *)(a1 + 100),
              7LL,
              66079LL,
              a2,
              60,
              v23);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
      if ( v19 < 0 )
      {
        if ( dword_140229424 == 1 && (byte_1402339C7 & 0x10) != 0 )
        {
          v21 = *(_DWORD *)(a1 + 96);
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_DWORD *)v29.Data4 = v21;
          *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v29, v21, 11, v19);
        }
        *(_DWORD *)(a1 + 128) &= ~4u;
      }
      else
      {
        if ( dword_140229424 == 1 && (byte_1402339C7 & 8) != 0 )
        {
          v20 = *(_DWORD *)(a1 + 96);
          *(_DWORD *)&v29.Data4[4] = 0;
          *(_DWORD *)v29.Data4 = v20;
          *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v29,
            v20,
            1,
            233);
        }
        *(_DWORD *)(a1 + 128) |= 4u;
      }
      v17 = *(_DWORD *)(a1 + 128);
    }
    if ( v26 && (v17 & 6) == 0 && dword_140229424 == 1 && (byte_1402339C7 & 8) != 0 )
    {
      v22 = *(_DWORD *)(a1 + 96);
      *(_DWORD *)&v29.Data4[4] = 0;
      *(_DWORD *)v29.Data4 = v22;
      *(_QWORD *)&v29.Data1 = (char *)&RssStartedModules + 1;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v29, v22, 1, 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
    RssReleaseControlHandle(v28, v25);
    if ( v5 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
    KeReleaseSpinLock(&RssReassignmentLock, v8);
  }
}
