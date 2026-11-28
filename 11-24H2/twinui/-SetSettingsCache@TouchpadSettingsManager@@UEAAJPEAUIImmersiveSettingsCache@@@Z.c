/*
 * XREFs of ?SetSettingsCache@TouchpadSettingsManager@@UEAAJPEAUIImmersiveSettingsCache@@@Z @ 0x180103800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::SetSettingsCache(
        TouchpadSettingsManager *this,
        struct IImmersiveSettingsCache *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((struct IImmersiveSettingsCache **)this + 3) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IImmersiveSettingsCache *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}
