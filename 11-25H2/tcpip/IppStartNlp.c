/*
 * XREFs of IppStartNlp @ 0x140183AA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     IppInitializeLockedList @ 0x140175A44 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartNlp(__int64 a1)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList(a1 + 464);
  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 376), (PVOID)(a1 + 376), (PHANDLE)(a1 + 448));
  if ( v2 >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19860));
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v4 = v2;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
        *(const char **)(a1 + 8),
        v4);
    }
    return (unsigned int)v2;
  }
}
