/*
 * XREFs of ?OnSingletonDeinit@ColorSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801FAF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  v2 = (__int64 *)((char *)this + 232);
  v3 = *((_QWORD *)this + 29);
  if ( v3 && *((_QWORD *)this + 30) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
    *((_QWORD *)this + 30) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
}
