/*
 * XREFs of IppCreateUnicastRoute
 * Callers:
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppDereferenceRoute
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     TtInitializeTimer
 */

__int64 __fastcall IppCreateUnicastRoute(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        void *Src)
{
  __int64 v8; // r13
  __int64 v11; // rsi
  char *Pool2; // rax
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 *v17; // rdi
  __int64 Data; // rax
  __int64 **v19; // rcx
  __int64 v20; // rax
  bool v22; // zf
  __int64 v23; // r8
  __int64 v24; // rcx
  _QWORD *v25; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v25 = 0LL;
  v11 = a7;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v8 + 48), 'rupI');
  v16 = (__int64)Pool2;
  if ( !Pool2 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"route (IPNG)");
    }
    return 0LL;
  }
  *((_DWORD *)Pool2 + 6) = 1953656905;
  v17 = (__int64 *)(Pool2 + 8);
  *((_QWORD *)Pool2 + 4) = 1LL;
  *((_DWORD *)Pool2 + 16) = *(_DWORD *)(a1 + 20);
  *((_QWORD *)Pool2 + 2) = Pool2 + 8;
  *((_QWORD *)Pool2 + 1) = Pool2 + 8;
  if ( a4 || (PtGetExactMatch(*(_QWORD *)(a1 + 576), a2, a3, 0LL, (__int64)&v25), (a4 = v25) != 0LL) )
  {
    *(_QWORD *)v16 = *a4;
    Data = PtGetData(v16);
    v19 = *(__int64 ***)(Data + 16);
    v20 = Data + 8;
    if ( *v19 != (__int64 *)v20 )
    {
      __fastfail(3u);
    }
    *v17 = v20;
    *(_QWORD *)(v16 + 16) = v19;
    *v19 = v17;
    *(_QWORD *)(v20 + 8) = v17;
    goto LABEL_19;
  }
  if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 576), a2, a3, 0LL, v16) < 0 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v23,
        L"route insertion (IPNG)");
    }
    IppDereferenceRoute((volatile signed __int64 *)v16);
    return 0LL;
  }
LABEL_19:
  TtInitializeTimer(v16 + 80);
  v24 = a5;
  if ( a5 )
  {
    *(_QWORD *)(v16 + 56) = a5;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v24 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  if ( v11 )
  {
    v22 = a6 == 0;
    *(_QWORD *)(v16 + 160) = v11;
    if ( v22 )
    {
      IppReferenceNeighborEx(v11, 1);
    }
    else
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1);
    }
  }
  if ( Src )
  {
    memmove((void *)(v16 + 192), Src, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *(_BYTE *)(v16 + 28) |= 0x80u;
  return v16;
}
