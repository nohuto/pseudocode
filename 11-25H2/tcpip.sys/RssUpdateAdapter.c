/*
 * XREFs of RssUpdateAdapter
 * Callers:
 *     RssWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssCheckAllBindings
 *     RssCleanupStaticAdapter
 *     RssGetControlHandleFromBinding
 *     RssInitializeIndirectionTable
 *     RssPrepareReceiveScaleParameters
 *     RssReleaseControlHandle
 *     WPP_SF_lDDd
 */

void __fastcall RssUpdateAdapter(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v5; // si
  int v6; // eax
  KSPIN_LOCK *v7; // r15
  KIRQL v8; // r12
  char v9; // cl
  unsigned __int8 v10; // r14
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rax
  int v20; // ebx
  int v21; // r9d
  int v22; // r9d
  int v23; // r9d
  __int64 v24; // [rsp+20h] [rbp-60h]
  __int64 v25; // [rsp+28h] [rbp-58h]
  __int64 v26; // [rsp+30h] [rbp-50h]
  int v27; // [rsp+40h] [rbp-40h] BYREF
  int v28; // [rsp+44h] [rbp-3Ch] BYREF
  int v29; // [rsp+48h] [rbp-38h]
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  __int64 v31; // [rsp+58h] [rbp-28h]
  GUID v32; // [rsp+60h] [rbp-20h] BYREF

  v2 = RssGloballyEnabled;
  v30 = 0LL;
  v5 = 0;
  v28 = 0;
  v6 = *(_DWORD *)(a1 + 128) & 6;
  v27 = 0;
  v29 = v6;
  v7 = (KSPIN_LOCK *)(a1 + 16);
  v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel(v7);
  v9 = *(_DWORD *)(a1 + 128) & 0x10;
  v31 = *(_QWORD *)(a1 + 80);
  v10 = v9 != 0 ? v2 : 0;
  if ( RssGetControlHandleFromBinding(v31, &v30, &v28) )
  {
    v11 = *(_DWORD *)(a1 + 128);
    if ( v10 || (v11 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 128) = v11 & 0xFFFFFFFB;
      if ( !*(_DWORD *)(a1 + 56) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 124) |= 4u;
      }
      while ( 1 )
      {
        RssPrepareReceiveScaleParameters(a1, v10, a2, &v27);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
        KeReleaseSpinLock(&RssReassignmentLock, v8);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
                v30,
                *(unsigned int *)(a1 + 100),
                7LL,
                66052LL,
                a2,
                v27);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
        {
          LODWORD(v26) = v13;
          LODWORD(v25) = *(_DWORD *)(a1 + 96);
          LODWORD(v24) = *(_DWORD *)(a1 + 100);
          WPP_SF_lDDd(WPP_GLOBAL_Control->Logger, v12, v14, v10, v24, v25, v26);
        }
        v8 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
        if ( v13 >= 0 )
        {
          break;
        }
        v15 = *(_DWORD *)(a1 + 128);
        if ( (v15 & 0x20) == 0 || *(_WORD *)(a1 + 136) >= 0x61Eu )
        {
          if ( dword_140229424 == 1 && (unk_1402338A7 & 0x10) != 0 )
          {
            *(_DWORD *)v32.Data4 = *(_DWORD *)(a1 + 96);
            *(_DWORD *)&v32.Data4[4] = 0;
            *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &v32,
              *(int *)v32.Data4,
              10,
              v13);
          }
          v5 = (*(_DWORD *)(a1 + 128) & 2) != 0;
          *(_DWORD *)(a1 + 128) &= ~2u;
          RssCleanupStaticAdapter(a1, 1);
          goto LABEL_26;
        }
        *(_WORD *)(a1 + 72) = 64;
        *(_DWORD *)(a1 + 128) = v15 & 0xFFFFFFDF;
      }
      if ( v10 )
      {
        if ( dword_140229424 == 1 && (unk_1402338A7 & 8) != 0 )
        {
          *(_DWORD *)v32.Data4 = *(_DWORD *)(a1 + 96);
          *(_DWORD *)&v32.Data4[4] = 0;
          *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v32,
            *(int *)v32.Data4,
            1,
            234);
        }
        v16 = *(_DWORD *)(a1 + 128) | 2;
        LOBYTE(v17) = ~(unsigned __int8)(*(_DWORD *)(a1 + 128) >> 1);
      }
      else
      {
        v16 = *(_DWORD *)(a1 + 128) & 0xFFFFFFFD;
        v17 = *(_DWORD *)(a1 + 128) >> 1;
      }
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 128) = v16;
      v5 = v17 & 1;
    }
LABEL_26:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    v18 = *(_DWORD *)(a1 + 128);
    if ( (v18 & 6) == 0 )
    {
      *(_DWORD *)a2 = 1311104;
      *(_DWORD *)(a2 + 4) = 1;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 120);
      v19 = RssToeplitzHashKey;
      *(_DWORD *)(a2 + 16) = 20;
      *(_WORD *)(a2 + 12) = 40;
      *(_OWORD *)(a2 + 20) = *(_OWORD *)v19;
      *(_OWORD *)(a2 + 36) = *(_OWORD *)(v19 + 16);
      *(_QWORD *)(a2 + 52) = *(_QWORD *)(v19 + 32);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int))(RssControl + 16))(
              v30,
              *(unsigned int *)(a1 + 100),
              7LL,
              66079LL,
              a2,
              60);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
      if ( v20 < 0 )
      {
        if ( dword_140229424 == 1 && (unk_1402338A7 & 0x10) != 0 )
        {
          v22 = *(_DWORD *)(a1 + 96);
          *(_DWORD *)&v32.Data4[4] = 0;
          *(_DWORD *)v32.Data4 = v22;
          *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v32, v22, 11, v20);
        }
        *(_DWORD *)(a1 + 128) &= ~4u;
      }
      else
      {
        if ( dword_140229424 == 1 && (unk_1402338A7 & 8) != 0 )
        {
          v21 = *(_DWORD *)(a1 + 96);
          *(_DWORD *)&v32.Data4[4] = 0;
          *(_DWORD *)v32.Data4 = v21;
          *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &v32,
            v21,
            1,
            233);
        }
        *(_DWORD *)(a1 + 128) |= 4u;
      }
      v18 = *(_DWORD *)(a1 + 128);
    }
    if ( v29 && (v18 & 6) == 0 && dword_140229424 == 1 && (unk_1402338A7 & 8) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 96);
      *(_DWORD *)&v32.Data4[4] = 0;
      *(_DWORD *)v32.Data4 = v23;
      *(_QWORD *)&v32.Data1 = (char *)&RssStartedModules + 1;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_CONFIGURATION_CHANGE, &v32, v23, 1, 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v8);
    RssReleaseControlHandle(v31, v28);
    if ( v5 )
    {
      RssCheckAllBindings();
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
    KeReleaseSpinLock(&RssReassignmentLock, v8);
  }
}
