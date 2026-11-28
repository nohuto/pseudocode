/*
 * XREFs of IppAddSourcesToMulticastSessionState @ 0x140049480
 * Callers:
 *     IppCreateMulticastSessionState @ 0x140049064 (IppCreateMulticastSessionState.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1400E99E0 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppFindSessionMulticastSource @ 0x1400F3890 (IppFindSessionMulticastSource.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppAddSourcesToMulticastSessionState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        size_t Size)
{
  __int64 v8; // rbx
  unsigned int i; // edi
  __int64 v11; // rbp
  __int64 Pool2; // rax
  __int64 v13; // r8
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  unsigned int v16; // ebx

  v8 = a1;
  for ( i = 0; ; ++i )
  {
    if ( i >= a3 )
      return 0LL;
    v11 = a2 + 32;
    if ( IppFindSessionMulticastSource(a2 + 32, a4 + (unsigned int)Size * i, (unsigned int)Size) )
      break;
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu )
      goto LABEL_12;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v8 + 54), 1936937033LL);
    v14 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v13,
          L"multicast session source (IPNG)");
LABEL_12:
      v16 = -1073741670;
      goto LABEL_14;
    }
    memmove((void *)(Pool2 + 16), (const void *)(a4 + (unsigned int)Size * i), (unsigned int)Size);
    v15 = *(_QWORD **)(a2 + 40);
    if ( *v15 != v11 )
      __fastfail(3u);
    *v14 = v11;
    v14[1] = v15;
    *v15 = v14;
    *(_QWORD *)(a2 + 40) = v14;
    ++*(_DWORD *)(a2 + 48);
    v8 = a1;
  }
  v16 = -1073741302;
LABEL_14:
  IppRemoveSourcesFromMulticastSessionState(a2, i, a4, (unsigned int)Size, 0LL);
  return v16;
}
