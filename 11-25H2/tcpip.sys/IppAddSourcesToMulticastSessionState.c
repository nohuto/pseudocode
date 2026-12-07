/*
 * XREFs of IppAddSourcesToMulticastSessionState
 * Callers:
 *     IppCreateMulticastSessionState
 * Callees:
 *     IppFindSessionMulticastSource
 *     IppRemoveSourcesFromMulticastSessionState
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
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
  __int64 *Pool2; // rax
  __int64 v13; // r8
  __int64 *v14; // rbx
  __int64 **v15; // rax
  unsigned int v16; // ebx

  v8 = a1;
  for ( i = 0; ; ++i )
  {
    if ( i >= a3 )
    {
      return 0LL;
    }
    v11 = a2 + 32;
    if ( IppFindSessionMulticastSource((_QWORD *)(a2 + 32), (const void *)(a4 + (unsigned int)Size * i), Size) )
    {
      break;
    }
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu )
    {
      goto LABEL_12;
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v8 + 54), 'ssPI');
    v14 = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"multicast session source (IPNG)");
      }
LABEL_12:
      v16 = -1073741670;
      goto LABEL_14;
    }
    memmove(Pool2 + 2, (const void *)(a4 + (unsigned int)Size * i), (unsigned int)Size);
    v15 = *(__int64 ***)(a2 + 40);
    if ( *v15 != (__int64 *)v11 )
    {
      __fastfail(3u);
    }
    *v14 = v11;
    v14[1] = (__int64)v15;
    *v15 = v14;
    *(_QWORD *)(a2 + 40) = v14;
    ++*(_DWORD *)(a2 + 48);
    v8 = a1;
  }
  v16 = -1073741302;
LABEL_14:
  IppRemoveSourcesFromMulticastSessionState(a2, i, a4, Size, 0LL);
  return v16;
}
