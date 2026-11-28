/*
 * XREFs of ?Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ @ 0x1801C5750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7E4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18007D16C (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::Finish3DAnimation(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 40LL))(*((_QWORD *)this + 21), 0LL);
  if ( (int)result >= 0 )
  {
    CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
      (CDCompAbstractThumbnail::CAutoBatcher *)v3,
      (CDCompAbstractThumbnail *)((char *)this - 24));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 1) + 96LL))(*((_QWORD *)this - 1), 0xFFFFFFFFLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
    CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v3);
    return (*(__int64 (__fastcall **)(CDCompAbstractThumbnail *, _QWORD))(*(_QWORD *)this + 176LL))(this, 0LL);
  }
  return result;
}
