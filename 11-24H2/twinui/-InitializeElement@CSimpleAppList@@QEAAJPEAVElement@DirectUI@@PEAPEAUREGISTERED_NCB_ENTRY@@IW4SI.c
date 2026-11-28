/*
 * XREFs of ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180253D1C
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180252A74 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x180253774 (--0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x180254168 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180254938 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleAppList::InitializeElement(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 *a3,
        int a4,
        int a5)
{
  signed int Error; // ebx
  void *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  *(_DWORD *)(a1 + 244) = a5;
  Error = -2147024882;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = CAppListHelper::CAppListHelper((__int64)v10, a1, 0);
  else
    v11 = 0LL;
  *(_QWORD *)(a1 + 200) = v11;
  if ( v11 )
  {
    v12 = *a3;
    *a3 = 0LL;
    *(_QWORD *)(v11 + 40) = v12;
    *(_DWORD *)(v11 + 48) = a4;
    Error = CSimpleAppList::_InitializeElementInternal((CSimpleAppList *)a1, a2);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 200));
      if ( (unsigned int)SHQueueUserWorkItem(
                           CSimpleAppList::s_InitializeListWithEntries,
                           *(_QWORD *)(a1 + 200),
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          CAppListHelper::Release(*(CAppListHelper **)(a1 + 200));
      }
    }
  }
  return (unsigned int)Error;
}
