/*
 * XREFs of OlmProcessRscStateChange @ 0x140037FE0
 * Callers:
 *     OlmUpdateInterface @ 0x140037D24 (OlmUpdateInterface.c)
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1400388B4 (OlmQueryIsRscAllowedOnInterface.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x14011F19C (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  int v2; // r12d
  int v3; // r15d
  int v6; // r14d
  int v7; // ebp
  KIRQL v8; // al
  int v9; // r8d
  int v10; // ecx
  KIRQL v11; // r14
  unsigned int v12; // r8d
  KIRQL v13; // r13
  unsigned int v14; // edx
  unsigned int v15; // r8d
  _DWORD *v16; // rax
  _DWORD *v17; // rcx
  int v18; // r8d
  __int64 v19; // rcx
  unsigned int v20; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 144);
  v3 = *(unsigned __int8 *)(a2 + 145);
  v6 = (*(_DWORD *)(a1 + 176) >> 6) & 1;
  v7 = (*(_DWORD *)(a1 + 176) >> 7) & 1;
  if ( (byte_1402339C2 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_INTERFACE_RSC_STATUS_INDICATION,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 176) & 0x40) != 0,
      v2,
      (*(_DWORD *)(a1 + 176) >> 7) & 1,
      *(unsigned __int8 *)(a2 + 145));
  if ( v6 == v2 && v7 == v3 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v10 = *(_DWORD *)(a1 + 176);
    v11 = v8;
    if ( (v10 & 0x40) == 0 && !*(_DWORD *)(a1 + 112) )
    {
      *(_DWORD *)(a1 + 112) = 9;
      if ( (byte_1402339C2 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          v9,
          *(_DWORD *)(a1 + 100),
          0,
          9,
          (v10 & 0x80) != 0,
          *(_DWORD *)(a1 + 116),
          1);
    }
    v12 = *(_DWORD *)(a1 + 176);
    if ( (v12 & 0x80u) == 0 && !*(_DWORD *)(a1 + 116) )
    {
      *(_DWORD *)(a1 + 116) = 9;
      if ( (byte_1402339C2 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (v12 >> 6) & 1,
          *(_DWORD *)(a1 + 100),
          (v12 & 0x40) != 0,
          *(_DWORD *)(a1 + 112),
          0,
          9,
          1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v11);
  }
  else
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v14 = *(_DWORD *)(a1 + 176) & 0xFFFFFFBF | (*(_BYTE *)(a2 + 144) != 0 ? 0x40 : 0);
    *(_DWORD *)(a1 + 176) = v14;
    v15 = v14 & 0xFFFFFF7F | (*(_BYTE *)(a2 + 145) != 0 ? 0x80 : 0);
    *(_DWORD *)(a1 + 176) = v15;
    if ( (v15 & 0x40) != 0 )
      *(_DWORD *)(a1 + 112) = 0;
    v16 = (_DWORD *)(a1 + 116);
    if ( (v15 & 0x80u) != 0 )
      *v16 = 0;
    v17 = (_DWORD *)(a1 + 116);
    if ( v6 != v2 && (v15 & 0x40) == 0 && !*(_DWORD *)(a1 + 112) )
    {
      *(_DWORD *)(a1 + 112) = 9;
      v17 = (_DWORD *)(a1 + 116);
    }
    if ( v7 != v3 && (v15 & 0x80u) == 0 && !*v16 )
      *v17 = 9;
    if ( v6 != v2 && (v15 & 0x40) != 0 || v7 != v3 && (v15 & 0x80u) != 0 )
    {
      v20 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v20) )
        OlmDisableRscOnInterface(v19, v20);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v13);
    if ( (byte_1402339C2 & 4) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        v18,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 176) & 0x40) != 0,
        *(_DWORD *)(a1 + 112),
        (*(_DWORD *)(a1 + 176) & 0x80) != 0,
        *(_DWORD *)(a1 + 116),
        1);
  }
}
