/*
 * XREFs of ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB2C0
 * Callers:
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x180056F48 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x1805DB700 (-Release@CComposeCallback@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CComposeCallback_CreateInstance(
        struct CTLTStore *a1,
        struct IAggregateImageList *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &CComposeCallback::`vftable';
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1;
    v7[3] = a2;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[3] + 8LL))(v7[3]);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_18065C298, &GUID_96ac5be8_bb26_4a9d_9212_1a9a91fdae25, a4);
    CComposeCallback::Release((CComposeCallback *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
