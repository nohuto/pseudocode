/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 * Callers:
 *     ?Create@CBitmapSource@@SAJPEAUHINSTANCE__@@PEAXHPEAPEAV1@@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CBitmapSource@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CBitmapSource@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CBitmapSource@@AEAAJPEAUIWICBitmap@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBitmapSource::Create(__int64 a1, unsigned int a2, struct CBitmapSource **a3)
{
  __int64 v6; // r9
  int CompressedSourceBitmap; // eax
  unsigned int v8; // ebx
  CBitmapSource *v9; // rax
  CBaseObject *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  struct IWICBitmap *v14; // rcx
  struct IWICBitmap *v16; // rcx
  struct IWICBitmap *v17; // rcx
  struct IWICBitmap *v18; // rcx
  struct IWICBitmap *v19; // rcx
  CBitmapSource *v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IWICBitmap *v22; // [rsp+68h] [rbp+28h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v22);
  CompressedSourceBitmap = CreateCompressedSourceBitmap(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30),
                             a1,
                             a2,
                             v6,
                             *(__int64 *)&DOUBLE_96_0,
                             (__int64)&v22);
  v8 = CompressedSourceBitmap;
  if ( CompressedSourceBitmap >= 0 )
  {
    v9 = (CBitmapSource *)DefaultHeap::AllocClear(0x68uLL);
    v20 = v9;
    if ( v9 )
    {
      v10 = CBitmapSource::CBitmapSource(v9);
    }
    else
    {
      v10 = 0LL;
    }
    v20 = v10;
    if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v20) )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
        (const char *)0x8007000ELL);
      if ( v10 )
      {
        CBaseObject::Release(v10);
      }
      v16 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        ((void (__fastcall *)(struct IWICBitmap *))v16->lpVtbl->Release)(v16);
      }
    }
    else
    {
      v11 = CBitmapSource::Initialize((CBaseTransformProxy **)v10);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          96LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
          (const char *)(unsigned int)v11);
        if ( v10 )
        {
          CBaseObject::Release(v10);
        }
        v18 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          ((void (__fastcall *)(struct IWICBitmap *))v18->lpVtbl->Release)(v18);
        }
      }
      else
      {
        v13 = CBitmapSource::Update(v10, v22);
        v12 = v13;
        if ( v13 >= 0 )
        {
          *a3 = v10;
          v14 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            ((void (__fastcall *)(struct IWICBitmap *))v14->lpVtbl->Release)(v14);
          }
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          98LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
          (const char *)(unsigned int)v13);
        if ( v10 )
        {
          CBaseObject::Release(v10);
        }
        v19 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          ((void (__fastcall *)(struct IWICBitmap *))v19->lpVtbl->Release)(v19);
        }
      }
    }
    return v12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
    (const char *)(unsigned int)CompressedSourceBitmap);
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(struct IWICBitmap *))v17->lpVtbl->Release)(v17);
  }
  return v8;
}
