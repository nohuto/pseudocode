/*
 * XREFs of ??1CAudioSessionPropertyStore@@EEAA@XZ
 * Callers:
 *     ??_ECAudioSessionPropertyStore@@EEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Commit@CAudioSessionPropertyStore@@UEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall CAudioSessionPropertyStore::~CAudioSessionPropertyStore(CAudioSessionPropertyStore *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  PROPVARIANT *v3; // rax
  volatile int *v4; // rdx
  HKEY v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rcx

  *(_QWORD *)this = &CAudioSessionPropertyStore::`vftable';
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,IPropertyStore>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CAudioSessionPropertyStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPropertyStore>'};
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  CAudioSessionPropertyStore::Commit((CAudioSessionPropertyStore *)((char *)this + 16));
  while ( 1 )
  {
    v3 = (PROPVARIANT *)*((_QWORD *)this + 6);
    if ( !v3 )
    {
      break;
    }
    PropVariantClear(v3 + 1);
    v8 = (_QWORD *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = v8[6];
    operator delete(v8, 0LL);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  DeleteCriticalSection(v2);
  v5 = (HKEY)*((_QWORD *)this + 7);
  if ( v5 )
  {
    RegCloseKey(v5);
  }
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
  v7 = *((_QWORD *)this + 4);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
      2 * v7,
      v4);
  }
}
