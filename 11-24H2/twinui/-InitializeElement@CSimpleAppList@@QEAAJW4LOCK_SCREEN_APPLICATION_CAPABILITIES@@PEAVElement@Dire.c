/*
 * XREFs of ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180253E28
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252F9C (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x180253774 (--0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x180254168 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180254938 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleAppList::InitializeElement(__int64 a1, int a2, struct DirectUI::Element *a3, int a4)
{
  signed int Error; // ebx
  __int64 v8; // rax

  *(_DWORD *)(a1 + 244) = a4;
  Error = -2147024882;
  v8 = (__int64)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v8 = CAppListHelper::CAppListHelper(v8, a1, a2);
  *(_QWORD *)(a1 + 200) = v8;
  if ( v8 )
  {
    Error = CSimpleAppList::_InitializeElementInternal((CSimpleAppList *)a1, a3);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 200));
      if ( (unsigned int)SHQueueUserWorkItem(
                           CSimpleAppList::s_InitializeList,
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
