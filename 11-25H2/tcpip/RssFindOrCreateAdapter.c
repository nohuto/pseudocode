/*
 * XREFs of RssFindOrCreateAdapter @ 0x14025E538
 * Callers:
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     WPP_SF_DDd @ 0x140171DE8 (WPP_SF_DDd.c)
 *     McTemplateK0qqqu_EtwWriteTransfer @ 0x1401ABA8C (McTemplateK0qqqu_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssQueryPortIndex @ 0x1402617BC (RssQueryPortIndex.c)
 *     RssUpdateAdapterLinkSpeed @ 0x140286000 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x140286440 (RssStartStaticAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v10; // esi
  int v11; // r9d
  unsigned __int8 *v12; // rdx
  int *v13; // rax
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64, __int64, __int128 *, int *); // rax
  int v15; // esi
  int v16; // r9d
  __int64 i; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  GUID v28; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  char v32[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+CCh] [rbp-34h]
  int *v36; // [rsp+D0h] [rbp-30h]
  int v37; // [rsp+D8h] [rbp-28h]
  int v38; // [rsp+DCh] [rbp-24h]
  int *v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]

  v26 = 0LL;
  v31 = 0LL;
  v22 = 0;
  v29 = 0LL;
  v30 = 0LL;
  if ( a2 )
  {
    v8 = *(_DWORD *)(a2 + 4);
    DWORD1(v29) = *(_DWORD *)(a2 + 16);
    *((_QWORD *)&v30 + 1) = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v27 = 40;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *))(RssControl + 8);
    DWORD1(v29) = 2;
    v8 = 0;
    v15 = v14(a1, 0LL, 7LL, 66055LL, &v29, &v27);
    if ( v15 < 0 )
    {
      if ( dword_140229424 == 1 && (byte_1402338A7 & 0x10) != 0 )
      {
        v16 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v28.Data1 = &RssStartedModules;
        *(_DWORD *)&v28.Data4[4] = 0;
        *(_DWORD *)v28.Data4 = v16;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v28, v16, 3, v15);
      }
      if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
        return 0;
      v12 = (unsigned __int8 *)&unk_1401F9ED8;
      v23 = *(_DWORD *)(a3 + 52);
      v24 = 3;
      v33 = &v23;
      v36 = &v24;
      v13 = &v25;
      v25 = v15;
      goto LABEL_10;
    }
  }
  v10 = RssQueryPortIndex(a1, v8, &v22);
  if ( v10 < 0 )
  {
    if ( dword_140229424 == 1 && (byte_1402338A7 & 0x10) != 0 )
    {
      v11 = *(_DWORD *)(a3 + 52);
      *(_DWORD *)&v28.Data4[4] = 0;
      *(_QWORD *)&v28.Data1 = &RssStartedModules;
      *(_DWORD *)v28.Data4 = v11;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v28, v11, 4, v10);
    }
    if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
      return 0;
    v12 = (unsigned __int8 *)&unk_1401F9F1B;
    v25 = *(_DWORD *)(a3 + 52);
    v33 = &v25;
    v36 = &v24;
    v13 = &v23;
    v24 = 4;
    v23 = v10;
LABEL_10:
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v39 = v13;
    v40 = 4;
    v37 = 4;
    v34 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, v12, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v32);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(v21) = DWORD1(v29);
    LODWORD(v20) = v22;
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_5cedaece91603d6ea2ff43036110d5e2_Traceguids,
      v8,
      v20,
      v21);
  }
  for ( i = RssAdapterList; (__int64 *)i != &RssAdapterList; i = *(_QWORD *)i )
  {
    v26 = i;
    if ( *(_DWORD *)(i + 96) == v22 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(i + 112)) <= 1 )
        __fastfail(0xEu);
      if ( dword_140229424 == 1 && (byte_1402338A7 & 4) != 0 )
      {
        *(_DWORD *)&v28.Data4[4] = 0;
        *(_QWORD *)&v28.Data1 = (char *)&RssStartedModules + 1;
        *(_DWORD *)v28.Data4 = v22;
        McTemplateK0qqqu_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v9,
          &v28,
          v22,
          *(_DWORD *)(*(_QWORD *)(v26 + 80) + 52LL),
          *(_DWORD *)(v26 + 100),
          1);
      }
      goto LABEL_31;
    }
  }
  if ( (int)RssCreateAdapter(a1, a3, v22, v8, a4, (__int64)&v26) < 0 )
    return 0;
LABEL_31:
  v18 = v26;
  *(_QWORD *)(a5 + 8) = v26;
  *(_DWORD *)a5 = v8;
  RssUpdateAdapterLinkSpeed(v18, &v29);
  if ( DWORD1(v29) == 1 )
    RssStartStaticAdapter(v26);
  return 1;
}
