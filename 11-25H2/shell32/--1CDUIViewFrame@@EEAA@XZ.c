/*
 * XREFs of ??1CDUIViewFrame@@EEAA@XZ @ 0x180113258
 * Callers:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x18042BD60 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18011336C (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDUIViewFrame::~CDUIViewFrame(CDUIViewFrame *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_QWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IViewFrame2'};
  *((_QWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_QWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 10) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  SafeRelease<IViewSettings>((__int64 *)this + 35);
  v2 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((char *)this + 344);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
