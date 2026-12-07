/*
 * XREFs of ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callers:
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 *     CreateVisRgnTracker
 *     UserSetWindowedSwapChain
 * Callees:
 *     ?GetAtom@CInputQueueProp@@MEAAGXZ
 *     ?GetAtom@CVisRgnTrackerProp@@MEAAGXZ
 *     ?GetAtom@CWindowMarginProp@WindowMargins@@UEAAGXZ
 *     _guard_dispatch_icall
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall CWindowProp::SetProp(CWindowProp *this, __int64 a2)
{
  __int64 (*v4)(void); // rax
  unsigned __int16 Atom; // ax
  CWindowProp *v6; // rax
  CWindowProp *v7; // rdx
  __int64 (__fastcall *v8)(CVisRgnTrackerProp *); // rax
  unsigned __int16 v9; // ax
  __int64 result; // rax

  v4 = *(__int64 (**)(void))(*(_QWORD *)this + 8LL);
  if ( (char *)v4 == (char *)CInputQueueProp::GetAtom )
  {
    Atom = CInputQueueProp::GetAtom(this);
  }
  else if ( (char *)v4 == (char *)WindowMargins::CWindowMarginProp::GetAtom )
  {
    Atom = WindowMargins::CWindowMarginProp::GetAtom(this);
  }
  else if ( (char *)v4 == (char *)CVisRgnTrackerProp::GetAtom )
  {
    Atom = CVisRgnTrackerProp::GetAtom(this);
  }
  else
  {
    Atom = v4();
  }
  v6 = (CWindowProp *)InternalRemoveProp(a2, Atom, 1u);
  v7 = v6;
  if ( v6 && v6 != this )
  {
    (**(void (__fastcall ***)(CWindowProp *))v6)(v6);
  }
  v8 = *(__int64 (__fastcall **)(CVisRgnTrackerProp *))(*(_QWORD *)this + 8LL);
  if ( v8 == WindowMargins::CWindowMarginProp::GetAtom )
  {
    v9 = WindowMargins::CWindowMarginProp::GetAtom(this);
  }
  else if ( v8 == CVisRgnTrackerProp::GetAtom )
  {
    v9 = CVisRgnTrackerProp::GetAtom(this);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(CWindowProp *, CWindowProp *))v8)(this, v7);
  }
  result = InternalSetProp(a2, v9, (__int64)this, 0x8001u);
  *((_QWORD *)this + 2) = a2 & -(__int64)((_DWORD)result != 0);
  return result;
}
