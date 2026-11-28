/*
 * XREFs of RssCreateAdapter @ 0x14026022C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x14025E538 (RssFindOrCreateAdapter.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 *     RssDereferenceAdapter @ 0x140126B68 (RssDereferenceAdapter.c)
 *     RssAllocateBitMap @ 0x140131474 (RssAllocateBitMap.c)
 *     RssTraceAdapterActivityStop @ 0x140136C78 (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x140136CE8 (RssTraceAdapterActivityStart.c)
 *     McTemplateK0qhqxqbr4_EtwWriteTransfer @ 0x14013E120 (McTemplateK0qhqxqbr4_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1401403BC (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     RssQueryPortDriverVersion @ 0x1402607E8 (RssQueryPortDriverVersion.c)
 *     RssQueryPortProcessorInfo @ 0x140260838 (RssQueryPortProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x140261870 (RssQueryPortRssInfo.c)
 *     RssInsertAdapter @ 0x140285008 (RssInsertAdapter.c)
 */

__int64 __fastcall RssCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int128 *a5, __int64 *a6)
{
  int v6; // r13d
  __int128 *v7; // rbx
  int v8; // r12d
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
  __int64 Pool2; // rax
  unsigned int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  char *i; // r13
  __int64 v32; // rdx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  int v35; // r9d
  unsigned __int16 v37; // ax
  ULONG ProcessorIndexFromNumber; // eax
  int v39; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+40h] [rbp-C0h]
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  __int64 *v48; // [rsp+78h] [rbp-88h]
  GUID v49; // [rsp+80h] [rbp-80h] BYREF
  __int128 v50; // [rsp+90h] [rbp-70h] BYREF
  int v51; // [rsp+A0h] [rbp-60h]
  char v52[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]
  int *v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  PVOID *p_P; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+F8h] [rbp-8h]

  v6 = a1;
  v7 = a5;
  v46 = a1;
  v8 = a4;
  v48 = a6;
  v9 = 0LL;
  P = 0LL;
  v43 = a4;
  v10 = 0LL;
  v47 = a2;
  v11 = 14;
  v45 = a5;
  v51 = 0;
  v12 = a3;
  v50 = 0LL;
  RssTraceAdapterActivityStart((unsigned int)a3, a2, a3, a4);
  if ( dword_140229424 == 1 && (byte_1402339C7 & 2) != 0 )
  {
    *(_QWORD *)&v49.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)&v49.Data4[4] = 0;
    *(_DWORD *)v49.Data4 = v12;
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&RSS_PORT_CHANGE,
      (__int64)&v49,
      v12,
      *(_DWORD *)(v47 + 52),
      v8,
      1);
  }
  if ( !a5 )
  {
    PortRssInfo = RssQueryPortRssInfo(v6, v8, v12, 0, (__int64)&v50);
    if ( PortRssInfo < 0 )
      goto LABEL_59;
    v7 = &v50;
    v45 = &v50;
  }
  v16 = *((_DWORD *)v7 + 1);
  v42 = v16 & 1;
  v17 = (v16 & 0x100) != 0 ? 0x300 : 0;
  if ( (v16 & 0x600) != 0 )
  {
    v17 |= 0x1400u;
    if ( (v16 & 0x200) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
  }
  v18 = v17 | 0x4100;
  if ( (v16 & 0x800) == 0 )
    v18 = v17;
  if ( (v16 & 0x3000) != 0 )
  {
    v18 |= 0x8400u;
    if ( (v16 & 0x1000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
  }
  if ( !v42 || !v18 )
  {
    if ( dword_140229424 == 1 && (byte_1402339C7 & 2) != 0 )
    {
      *(_QWORD *)&v49.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)&v49.Data4[4] = 0;
      *(_DWORD *)v49.Data4 = v12;
      McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v49, v12);
    }
    PortRssInfo = -1073741637;
    goto LABEL_32;
  }
  v19 = 1;
  v42 |= v18;
  if ( *((_BYTE *)v45 + 1) >= 2u )
  {
    v37 = *((_WORD *)v45 + 8);
    if ( !v37 )
    {
      PortRssInfo = -1073741811;
      goto LABEL_35;
    }
    v20 = 128;
    if ( v37 < 0x80u )
      v20 = *((_WORD *)v45 + 8);
    if ( ((v20 - 1) & v20) != 0 )
      v20 = 1 << (RtlFindMostSignificantBit(v20) - 1);
    v19 = 0;
  }
  else
  {
    v20 = 128;
  }
  v21 = RssQueryPortProcessorInfo(v46, v43, &P);
  v10 = P;
  PortRssInfo = v21;
  if ( v21 < 0 )
  {
    v11 = 9;
  }
  else if ( *((_DWORD *)P + 6) )
  {
    Pool2 = ExAllocatePool2(64LL, 152LL, 1098085202LL);
    v9 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 96) = v12;
      *(_QWORD *)(Pool2 + 80) = v47;
      *(_DWORD *)(Pool2 + 100) = v43;
      *(_QWORD *)(Pool2 + 112) = 1LL;
      KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 16));
      *(_DWORD *)(v9 + 120) = v42;
      v24 = *(_DWORD *)(v9 + 128) & 0xFFFFFFDF;
      *(_DWORD *)(v9 + 104) = 0;
      *(_DWORD *)(v9 + 128) = v24 | (32 * v19);
      *(_WORD *)(v9 + 72) = v20;
      v25 = ExAllocatePool2(64LL, 4LL * (unsigned int)v10[6], 1098085202LL);
      *(_QWORD *)(v9 + 24) = v25;
      if ( v25 )
      {
        PortRssInfo = RssAllocateBitMap(v9 + 40, v26, 1098085202LL);
        if ( PortRssInfo < 0 )
        {
LABEL_52:
          v11 = 1;
LABEL_37:
          RssDereferenceAdapter((volatile signed __int64 *)v9);
          v9 = 0LL;
          goto LABEL_32;
        }
        v27 = ExAllocatePool2(64LL, 4LL * *(unsigned __int16 *)(v9 + 72), 1098085202LL);
        *(_QWORD *)(v9 + 64) = v27;
        if ( v27 )
        {
          v28 = v43;
          v29 = v46;
          *(_DWORD *)(v9 + 124) = 11;
          PortRssInfo = RssQueryPortDriverVersion(v29, v28, v9);
          if ( PortRssInfo >= 0 )
          {
            v30 = 0;
            for ( i = (char *)v10 + (unsigned int)v10[5]; v30 < v10[6]; ++v30 )
            {
              ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)&i[8 * v30]);
              if ( ProcessorIndexFromNumber == -1 )
                __int2c();
              if ( ProcessorIndexFromNumber < RssActiveProcessorCount )
                *(_DWORD *)(*(_QWORD *)(v9 + 24) + 4LL * (unsigned int)(*(_DWORD *)(v9 + 32))++) = ProcessorIndexFromNumber;
            }
            v32 = *(unsigned int *)(v9 + 32);
            PortRssInfo = 0;
            if ( (_DWORD)v32 )
            {
              v33 = *((_DWORD *)v45 + 3);
              if ( v33 >= v20 )
                v33 = v20;
              *(_DWORD *)(v9 + 140) = v33;
              v34 = v10[3];
              if ( v33 < v34 )
                v34 = v33;
              *(_DWORD *)(v9 + 140) = v34;
              *(_DWORD *)(v9 + 132) = v10[9];
              if ( dword_140229424 == 1 && (byte_1402339C7 & 8) != 0 )
              {
                v35 = *(_DWORD *)(v9 + 96);
                v41 = *(_QWORD *)(v9 + 24);
                *(_DWORD *)&v49.Data4[4] = 0;
                *(_QWORD *)&v49.Data1 = (char *)&RssStartedModules + 1;
                *(_DWORD *)v49.Data4 = v35;
                McTemplateK0qhqxqbr4_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  v32,
                  &v49,
                  v35,
                  v39,
                  v10[3],
                  v40,
                  4 * v32,
                  v41);
              }
              if ( *(_DWORD *)(v9 + 132) != 1 )
              {
                if ( *(_DWORD *)(v9 + 132) == 3 )
                  goto LABEL_55;
                if ( *(_DWORD *)(v9 + 132) != 5 )
                {
                  if ( *(_DWORD *)(v9 + 132) != 6 )
                  {
LABEL_31:
                    RssInsertAdapter(v9);
                    if ( dword_140229424 == 1 && (byte_1402339C7 & 2) != 0 )
                    {
                      *(_QWORD *)&v49.Data1 = (char *)&RssStartedModules + 1;
                      *(_DWORD *)&v49.Data4[4] = 0;
                      *(_DWORD *)v49.Data4 = v12;
                      McTemplateK0d_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &RSS_PORT_BIND_COMPLETE,
                        &v49,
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
            goto LABEL_32;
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
    ExFreePoolWithTag(v10, 0x67737352u);
  if ( v11 != 14 )
  {
    if ( dword_140229424 == 1 && (byte_1402339C7 & 0x10) != 0 )
    {
      *(_DWORD *)&v49.Data4[4] = 0;
      *(_QWORD *)&v49.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v49.Data4 = v12;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v49, v12, v11, PortRssInfo);
    }
    if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
    {
      v43 = v12;
      v53 = &v43;
      v54 = 4LL;
      v55 = &v42;
      v42 = v11;
      p_P = &P;
      v56 = 4LL;
      LODWORD(P) = PortRssInfo;
      v58 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140229448,
        byte_1401F9EC2,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v52);
    }
  }
LABEL_35:
  RssTraceAdapterActivityStop(v12, v13, v14, v15);
  *v48 = v9;
  return (unsigned int)PortRssInfo;
}
