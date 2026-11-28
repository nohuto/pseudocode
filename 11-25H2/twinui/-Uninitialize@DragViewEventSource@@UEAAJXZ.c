/*
 * XREFs of ?Uninitialize@DragViewEventSource@@UEAAJXZ @ 0x180095A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Uninitialize(DragViewEventSource *this)
{
  __int64 *v2; // rsi
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // rdi

  v2 = (__int64 *)((char *)this + 56);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*((_QWORD *)this + 7));
  v4 = (RTL_SRWLOCK *)((char *)this + 80);
  AcquireSRWLockExclusive(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 0LL;
}
