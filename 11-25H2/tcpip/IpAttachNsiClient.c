/*
 * XREFs of IpAttachNsiClient @ 0x140174F50
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_s @ 0x140174BC4 (WPP_SF_s_ea_140174BC4.c)
 */

__int64 __fastcall IpAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *Pool2; // rax

  v7 = a2 - 19440;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1668107342LL);
  if ( Pool2 )
  {
    Pool2[1] = a5;
    *Pool2 = a4;
    Pool2[4] = v7;
    *((_DWORD *)Pool2 + 10) = 1667460430;
    Pool2[3] = a1;
    *a6 = Pool2;
    *a7 = *(_QWORD *)(v7 + 19520);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 19528), (signed __int64)Pool2, 0LL) )
    {
      ExFreePoolWithTag(Pool2, 0);
      return 3221225473LL;
    }
    else
    {
      *(_DWORD *)(v7 + 19536) = 2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
          *(const char **)(v7 + 8));
      }
      return 0LL;
    }
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        0LL,
        L"NSI binding context (IPNG)");
    return 3221225626LL;
  }
}
