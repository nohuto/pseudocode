/*
 * XREFs of ?Create@CDesktopThumbnail@@KAJPEAPEAV1@@Z
 * Callers:
 *     ?GetDesktopThumbnail@CDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CDesktopThumbnailBase@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDesktopThumbnail::Create(struct CDesktopThumbnail **a1)
{
  CDesktopThumbnailBase *v1; // rax
  CDesktopThumbnailBase *v2; // rbx
  signed __int32 v3; // edi

  v1 = (CDesktopThumbnailBase *)DefaultHeap::AllocClear(0x118uLL);
  v2 = v1;
  if ( v1 )
  {
    memset_0(v1, 0, 0x118uLL);
    CDesktopThumbnailBase::CDesktopThumbnailBase(v2);
    *(_QWORD *)v2 = &CDesktopThumbnail::`vftable';
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v2 + 240, 0LL, 0);
    v3 = (*(__int64 (__fastcall **)(CDesktopThumbnailBase *))(*(_QWORD *)v2 + 8LL))(v2);
    if ( v3 >= 0 )
    {
      CDesktopThumbnail::s_pThumbnailNoRef = v2;
      return 0;
    }
  }
  else
  {
    v2 = 0LL;
    v3 = -2147024882;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x3Cu, 0LL);
  CDesktopThumbnail::s_pThumbnailNoRef = 0LL;
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  return (unsigned int)v3;
}
