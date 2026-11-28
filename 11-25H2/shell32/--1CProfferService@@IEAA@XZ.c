/*
 * XREFs of ??1CProfferService@@IEAA@XZ @ 0x180161174
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180160F24 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CNavigationSite@@UEAA@XZ @ 0x1802C807C (--1CNavigationSite@@UEAA@XZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804C7E14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$0 @ 0x1805FDABE (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$0.c)
 *     _CNavigationSite::CNavigationSite_::_1_::dtor$0 @ 0x180602CFA (_CNavigationSite--CNavigationSite_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801392F8 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProfferService::~CProfferService(CProfferService *this)
{
  unsigned __int64 v1; // rbp
  _QWORD *v2; // rsi
  __int64 v4; // rbx
  __int64 *v5; // rcx
  __int64 v6; // rcx

  v1 = 0LL;
  v2 = (_QWORD *)((char *)this + 8);
  *(_QWORD *)this = &CProfferService::`vftable';
  if ( *((_QWORD *)this + 2) )
  {
    v4 = 0LL;
    do
    {
      v5 = (__int64 *)(v4 + *v2);
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v1;
      v4 += 32LL;
    }
    while ( v1 < *((_QWORD *)this + 2) );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v2);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v2);
}
