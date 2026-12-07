/*
 * XREFs of ?Create@CVirtualDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 * Callees:
 *     ??0CDesktopThumbnailBase@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CVirtualDesktopThumbnail::Create(struct CVirtualDesktopThumbnail **a1)
{
  signed __int32 v2; // edi
  CDesktopThumbnailBase *v3; // rax
  CDesktopThumbnailBase *v4; // rbx

  if ( a1 )
  {
    v3 = (CDesktopThumbnailBase *)DefaultHeap::AllocClear(0xF8uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0xF8uLL);
      CDesktopThumbnailBase::CDesktopThumbnailBase(v4);
      *(_QWORD *)v4 = &CVirtualDesktopThumbnail::`vftable';
      v2 = ((__int64 (__fastcall *)(CDesktopThumbnailBase *))*(&CVirtualDesktopThumbnail::`vftable' + 1))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xF3u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xF3u, 0LL);
  }
  return (unsigned int)v2;
}
