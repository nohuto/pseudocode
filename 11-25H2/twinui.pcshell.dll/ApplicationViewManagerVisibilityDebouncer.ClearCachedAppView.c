/*
 * XREFs of ?ClearCachedAppView@ApplicationViewManagerVisibilityDebouncer@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=7
void __fastcall ApplicationViewManagerVisibilityDebouncer::ClearCachedAppView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rbx
  void *v5; // rsi
  char *i; // r14
  struct IUnknown *v7; // rcx
  int v8; // r15d
  int v9; // eax
  _BYTE *Ptr; // r8
  struct IUnknown *v11; // [rsp+70h] [rbp+40h]

  v4 = this + 23;
  AcquireSRWLockExclusive(this + 23);
  v5 = 0LL;
  for ( i = 0LL; i < this[25].Ptr; ++i )
  {
    v7 = (struct IUnknown *)*((_QWORD *)this[24].Ptr + (_QWORD)i);
    v11 = v7;
    if ( v7 )
    {
      ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->AddRef)(v7);
      v7 = v11;
    }
    v8 = SHIsSameObject(v7, a2);
    if ( v11 )
    {
      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
    }
    if ( v8 )
    {
      v5 = i;
      v9 = 0;
      goto LABEL_9;
    }
  }
  v9 = -2147319765;
LABEL_9:
  if ( v9 >= 0 && v5 != (void *)-1LL && v5 < this[25].Ptr )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this[24].Ptr + (_QWORD)v5);
    Ptr = this[25].Ptr;
    if ( v5 != Ptr - 1 )
    {
      memmove_0(
        (char *)this[24].Ptr + 8 * (_QWORD)v5,
        (char *)this[24].Ptr + 8 * (_QWORD)v5 + 8,
        8 * (Ptr - (_BYTE *)v5) - 8);
    }
    --this[25].Ptr;
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
}
