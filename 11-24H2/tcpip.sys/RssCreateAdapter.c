/*
 * XREFs of RssCreateAdapter
 * Callers:
 *     RssFindOrCreateAdapter
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0qhqxqbr4_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     RssAllocateBitMap
 *     RssDereferenceAdapter
 *     RssInsertAdapter
 *     RssQueryPortDriverVersion
 *     RssQueryPortProcessorInfo
 *     RssQueryPortRssInfo
 *     RssTraceAdapterActivityStart
 *     RssTraceAdapterActivityStop
 */

__int64 __fastcall RssCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int128 *a5, __int64 *a6)
{
  __int128 *v7; // rbx
  unsigned int v8; // r12d
  __int64 v9; // rdi
  _DWORD *v10; // r14
  int v11; // esi
  unsigned int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r13d
  int v17; // r12d
  int v18; // ebx
  int v19; // r13d
  unsigned __int16 v20; // r12
  int v21; // eax
  int PortRssInfo; // ebx
  PVOID Pool2; // rax
  unsigned int v24; // eax
  PVOID v25; // rax
  PVOID v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // ebx
  char *i; // r13
  unsigned int v31; // ecx
  unsigned int v32; // eax
  int v33; // r9d
  unsigned __int16 v35; // ax
  ULONG ProcessorIndexFromNumber; // eax
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h]
  __int64 v45; // [rsp+70h] [rbp-90h]
  __int64 *v46; // [rsp+78h] [rbp-88h]
  GUID v47; // [rsp+80h] [rbp-80h] BYREF
  __int128 v48; // [rsp+90h] [rbp-70h] BYREF
  int v49; // [rsp+A0h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  int *v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  PVOID *p_P; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]

  v7 = a5;
  v44 = a1;
  v8 = a4;
  v46 = a6;
  v9 = 0LL;
  P = 0LL;
  v41 = a4;
  v10 = 0LL;
  v45 = a2;
  v11 = 14;
  v43 = a5;
  v49 = 0;
  v12 = a3;
  v48 = 0LL;
  RssTraceAdapterActivityStart((unsigned int)a3, a2, a3, a4);
  if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
  {
    *(_QWORD *)&v47.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)&v47.Data4[4] = 0;
    *(_DWORD *)v47.Data4 = v12;
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_PORT_CHANGE,
      &v47,
      v12,
      *(_DWORD *)(v45 + 52),
      v8,
      1);
  }
  if ( !a5 )
  {
    PortRssInfo = RssQueryPortRssInfo(a1, v8, v12, 0, (__int64)&v48);
    if ( PortRssInfo < 0 )
    {
      goto LABEL_59;
    }
    v7 = &v48;
    v43 = &v48;
  }
  v16 = *((_DWORD *)v7 + 1);
  v40 = v16 & 1;
  v17 = (v16 & 0x100) != 0 ? 0x300 : 0;
  if ( (v16 & 0x600) != 0 )
  {
    v17 |= 0x1400u;
    if ( (v16 & 0x200) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
    }
  }
  v18 = v17 | 0x4100;
  if ( (v16 & 0x800) == 0 )
  {
    v18 = v17;
  }
  if ( (v16 & 0x3000) != 0 )
  {
    v18 |= 0x8400u;
    if ( (v16 & 0x1000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
    }
  }
  if ( !v40 || !v18 )
  {
    if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
    {
      *(_QWORD *)&v47.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)&v47.Data4[4] = 0;
      *(_DWORD *)v47.Data4 = v12;
      McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v47, v12);
    }
    PortRssInfo = -1073741637;
    goto LABEL_32;
  }
  v19 = 1;
  v40 |= v18;
  if ( *((_BYTE *)v43 + 1) >= 2u )
  {
    v35 = *((_WORD *)v43 + 8);
    if ( !v35 )
    {
      PortRssInfo = -1073741811;
      goto LABEL_35;
    }
    v20 = 128;
    if ( v35 < 0x80u )
    {
      v20 = *((_WORD *)v43 + 8);
    }
    if ( ((unsigned __int16)(v20 - 1) & v20) != 0 )
    {
      v20 = 1 << (RtlFindMostSignificantBit(v20) - 1);
    }
    v19 = 0;
  }
  else
  {
    v20 = 128;
  }
  v21 = RssQueryPortProcessorInfo(v44, v41, &P);
  v10 = P;
  PortRssInfo = v21;
  if ( v21 < 0 )
  {
    v11 = 9;
  }
  else if ( *((_DWORD *)P + 6) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'AssR');
    v9 = (__int64)Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 24) = v12;
      *((_QWORD *)Pool2 + 10) = v45;
      *((_DWORD *)Pool2 + 25) = v41;
      *((_QWORD *)Pool2 + 14) = 1LL;
      KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 2);
      *(_DWORD *)(v9 + 120) = v40;
      v24 = *(_DWORD *)(v9 + 128) & 0xFFFFFFDF;
      *(_DWORD *)(v9 + 104) = 0;
      *(_DWORD *)(v9 + 128) = v24 | (32 * v19);
      *(_WORD *)(v9 + 72) = v20;
      v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)v10[6], 'AssR');
      *(_QWORD *)(v9 + 24) = v25;
      if ( v25 )
      {
        PortRssInfo = RssAllocateBitMap((RTL_BITMAP *)(v9 + 40), v13, 0x41737352u);
        if ( PortRssInfo < 0 )
        {
LABEL_52:
          v11 = 1;
LABEL_37:
          RssDereferenceAdapter(v9, v13, v14, v15);
          v9 = 0LL;
          goto LABEL_32;
        }
        v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * *(unsigned __int16 *)(v9 + 72), 'AssR');
        *(_QWORD *)(v9 + 64) = v26;
        if ( v26 )
        {
          v27 = v41;
          v28 = v44;
          *(_DWORD *)(v9 + 124) = 11;
          PortRssInfo = RssQueryPortDriverVersion(v28, v27, v9);
          if ( PortRssInfo >= 0 )
          {
            v29 = 0;
            for ( i = (char *)v10 + (unsigned int)v10[5]; v29 < v10[6]; ++v29 )
            {
              ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)&i[8 * v29]);
              if ( ProcessorIndexFromNumber == -1 )
              {
                __int2c();
              }
              if ( ProcessorIndexFromNumber < RssActiveProcessorCount )
              {
                *(_DWORD *)(*(_QWORD *)(v9 + 24) + 4LL * (unsigned int)(*(_DWORD *)(v9 + 32))++) = ProcessorIndexFromNumber;
              }
            }
            v13 = *(unsigned int *)(v9 + 32);
            PortRssInfo = 0;
            if ( (_DWORD)v13 )
            {
              v31 = *((_DWORD *)v43 + 3);
              if ( v31 >= v20 )
              {
                v31 = v20;
              }
              *(_DWORD *)(v9 + 140) = v31;
              v32 = v10[3];
              if ( v31 < v32 )
              {
                v32 = v31;
              }
              *(_DWORD *)(v9 + 140) = v32;
              *(_DWORD *)(v9 + 132) = v10[9];
              if ( dword_140229424 == 1 && (unk_1402339C7 & 8) != 0 )
              {
                v33 = *(_DWORD *)(v9 + 96);
                v39 = *(_QWORD *)(v9 + 24);
                *(_DWORD *)&v47.Data4[4] = 0;
                *(_QWORD *)&v47.Data1 = (char *)&RssStartedModules + 1;
                *(_DWORD *)v47.Data4 = v33;
                McTemplateK0qhqxqbr4_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  v13,
                  &v47,
                  v33,
                  v37,
                  v10[3],
                  v38,
                  4 * v13,
                  v39);
              }
              if ( *(_DWORD *)(v9 + 132) != 1 )
              {
                if ( *(_DWORD *)(v9 + 132) == 3 )
                {
                  goto LABEL_55;
                }
                if ( *(_DWORD *)(v9 + 132) != 5 )
                {
                  if ( *(_DWORD *)(v9 + 132) != 6 )
                  {
LABEL_31:
                    RssInsertAdapter((_QWORD *)v9);
                    if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
                    {
                      *(_QWORD *)&v47.Data1 = (char *)&RssStartedModules + 1;
                      *(_DWORD *)&v47.Data4[4] = 0;
                      *(_DWORD *)v47.Data4 = v12;
                      McTemplateK0d_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &RSS_PORT_BIND_COMPLETE,
                        &v47,
                        v12);
                    }
                    goto LABEL_32;
                  }
LABEL_55:
                  *(_DWORD *)(v9 + 132) = 4;
                  goto LABEL_31;
                }
              }
              *(_DWORD *)(v9 + 132) = 2;
              goto LABEL_31;
            }
            PortRssInfo = -1073741637;
            v11 = 13;
            goto LABEL_37;
          }
LABEL_59:
          if ( !v9 )
          {
            goto LABEL_32;
          }
          goto LABEL_37;
        }
      }
      PortRssInfo = -1073741801;
      goto LABEL_52;
    }
    PortRssInfo = -1073741801;
    v11 = 1;
  }
  else
  {
    PortRssInfo = -1073741637;
    v11 = 7;
  }
LABEL_32:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'gssR');
  }
  if ( v11 != 14 )
  {
    if ( dword_140229424 == 1 && (unk_1402339C7 & 0x10) != 0 )
    {
      *(_DWORD *)&v47.Data4[4] = 0;
      *(_QWORD *)&v47.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v47.Data4 = v12;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v47, v12, v11, PortRssInfo);
    }
    if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
    {
      v41 = v12;
      v51 = &v41;
      v52 = 4LL;
      v53 = &v40;
      v40 = v11;
      p_P = &P;
      v54 = 4LL;
      LODWORD(P) = PortRssInfo;
      v56 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F9EC2, 0LL, 0LL, 5u, &v50);
    }
  }
LABEL_35:
  RssTraceAdapterActivityStop(v12, v13, v14, v15);
  *v46 = v9;
  return (unsigned int)PortRssInfo;
}
