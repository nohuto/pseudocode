/*
 * XREFs of ??1CSuggestFilterWorker@@EEAA@XZ @ 0x18043941C
 * Callers:
 *     ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x1804394D0 (--_GCSuggestFilterWorker@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ @ 0x18009F39C (--1-$CDPA_Base@UIFilterWorkerItem@@V-$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSuggestFilterWorker::~CSuggestFilterWorker(CSuggestFilterWorker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CSuggestFilterWorker::`vftable'{for `ISuggestFilterWorker'};
  *((_QWORD *)this + 1) = &CSuggestFilterWorker::`vftable'{for `CFrameWorkItem'};
  ILFree(*((LPITEMIDLIST *)this + 13));
  v2 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 15);
  SafeRelease<IViewSettings>((__int64 *)this + 21);
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>((struct _DPA **)this + 20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  *((_QWORD *)this + 1) = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
