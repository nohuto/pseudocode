/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x18007C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7E4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18007D16C (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::SetZOrder(
        CDCompAbstractThumbnail *this,
        __int64 (__fastcall ***a2)(struct IDCompThumbnail *, GUID *, __int64 *),
        char a3)
{
  __int64 v6; // rbp
  __int64 (__fastcall *v7)(struct IDCompThumbnail *, GUID *, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rcx
  _BYTE v13[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v6 = (__int64)this - 24;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v13,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v14 = 0LL;
  if ( !a2
    || (v7 = **a2,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14),
        v8 = v7((struct IDCompThumbnail *)a2, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6, &v14),
        v8 >= 0) )
  {
    v9 = -v6;
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 55) + 32LL))(
           *((_QWORD *)this + 55),
           ((unsigned __int64)this + 8) & -(__int64)(v9 != 0));
    if ( v8 >= 0 )
    {
      LOBYTE(v10) = a3;
      v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64))(**((_QWORD **)this + 55) + 24LL))(
             *((_QWORD *)this + 55),
             ((unsigned __int64)this + 8) & -(__int64)(v9 != 0),
             v10,
             v14);
    }
  }
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v13);
  return (unsigned int)v8;
}
