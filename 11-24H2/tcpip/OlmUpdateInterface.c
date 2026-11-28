/*
 * XREFs of OlmUpdateInterface @ 0x140037D24
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x140037D00 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmProcessRscStateChange @ 0x140037FE0 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x140038738 (OlmTryToEnableRscOnInterface.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x14011F19C (OlmDisableRscOnInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int16 v9; // ax
  KIRQL v10; // bp
  unsigned int v11; // r8d
  int v12; // edx
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // eax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = *(_QWORD *)(a2 + 24);
  if ( v5 )
  {
    (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v5 + 100), (unsigned int)(a4 - 1) > 1);
    v9 = *(_WORD *)(a1 + 24);
    if ( v9 == 2 )
    {
      *(_OWORD *)(v5 + 128) = *(_OWORD *)*(_QWORD *)(a3 + 16);
      if ( *(_DWORD *)(v5 + 128) )
      {
        if ( *(_DWORD *)(v5 + 136) < 2u )
          *(_DWORD *)(v5 + 136) = 2;
        v18 = *(_DWORD *)(v5 + 132);
        if ( v18 >= 0x5A )
        {
          if ( v18 + 260 > 0xFFFF )
            *(_DWORD *)(v5 + 132) = 65275;
        }
        else
        {
          *(_DWORD *)(v5 + 132) = 0;
        }
      }
      else
      {
        *(_OWORD *)(v5 + 128) = 0LL;
      }
      v13 = *(_QWORD *)(a3 + 24);
      *(_QWORD *)(v5 + 144) = *(_QWORD *)v13;
      v14 = *(_DWORD *)(v13 + 8);
      *(_DWORD *)(v5 + 152) = v14;
      if ( *(_DWORD *)(v5 + 144) )
      {
        if ( v14 < 2 )
          *(_DWORD *)(v5 + 152) = 2;
        v15 = *(_DWORD *)(v5 + 148);
        if ( v15 < 0x5A )
        {
          *(_DWORD *)(v5 + 148) = 0;
        }
        else if ( v15 + 260 > 0x7FFF8 )
        {
          *(_DWORD *)(v5 + 148) = 524020;
        }
      }
      else
      {
        *(_QWORD *)(v5 + 144) = 0LL;
        *(_DWORD *)(v5 + 152) = 0;
      }
    }
    else if ( v9 == 23 )
    {
      *(_OWORD *)(v5 + 156) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
      if ( *(_DWORD *)(v5 + 156) )
      {
        if ( *(_DWORD *)(v5 + 164) < 2u )
          *(_DWORD *)(v5 + 164) = 2;
        v17 = *(_DWORD *)(v5 + 160);
        if ( v17 < 0x46 )
        {
          *(_DWORD *)(v5 + 160) = 0;
        }
        else if ( v17 + 260 > 0x7FFF8 )
        {
          *(_DWORD *)(v5 + 160) = 524020;
        }
      }
      else
      {
        *(_OWORD *)(v5 + 156) = 0LL;
      }
    }
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 24));
    v11 = *(_DWORD *)(v5 + 176);
    v12 = *(unsigned __int8 *)(a3 + 8);
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      if ( ((v11 >> 8) & 1) != v12 )
      {
        *(_DWORD *)(v5 + 176) = v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)((_WORD)v12 << 8)) & 0x100;
        if ( *(_BYTE *)(a3 + 8) )
          OlmDisableRscOnInterface(v5, 7LL);
        else
          OlmTryToEnableRscOnInterface(v5);
        if ( (byte_1402339C2 & 4) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
            v16,
            *(_DWORD *)(v5 + 100),
            (*(_DWORD *)(v5 + 176) & 0x40) != 0,
            *(_DWORD *)(v5 + 112),
            (*(_DWORD *)(v5 + 176) & 0x80) != 0,
            *(_DWORD *)(v5 + 116),
            3);
      }
    }
    else if ( ((v11 >> 9) & 1) != v12 )
    {
      *(_DWORD *)(v5 + 176) = v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)((_WORD)v12 << 9)) & 0x200;
      if ( *(_BYTE *)(a3 + 8) )
        OlmDisableRscOnInterface(v5, 7LL);
      else
        OlmTryToEnableRscOnInterface(v5);
      if ( (byte_1402339C2 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (*(_DWORD *)(v5 + 176) >> 6) & 1,
          *(_DWORD *)(v5 + 100),
          (*(_DWORD *)(v5 + 176) & 0x40) != 0,
          *(_DWORD *)(v5 + 112),
          (*(_DWORD *)(v5 + 176) & 0x80) != 0,
          *(_DWORD *)(v5 + 116),
          3);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 24), v10);
    result = *(unsigned int *)(v5 + 104);
    if ( (result & 1) == 0 )
    {
      result = 156LL;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 48) + 82LL) >= 0x9Cu && *(_BYTE *)(*(_QWORD *)(a2 + 48) + 81LL) >= 3u )
        return OlmProcessRscStateChange(v5);
    }
  }
  return result;
}
