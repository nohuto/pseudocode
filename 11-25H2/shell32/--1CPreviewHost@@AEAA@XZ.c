/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x1801854B8
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x1801116B0 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18015C8C4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180224214 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180224240 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

void __fastcall CPreviewHost::~CPreviewHost(CPreviewHost *this)
{
  int v2; // edi
  HDPA *v3; // rsi
  struct _DPA *v4; // rcx
  int v5; // eax
  CRichPreviewThreadData *Ptr; // rax
  HWND v7; // rcx

  *(_QWORD *)this = &CPreviewHost::`vftable'{for `IPreviewHost'};
  *((_QWORD *)this + 1) = &CPreviewHost::`vftable'{for `IPreviewHost2'};
  SafeRelease<CRichPreviewThreadData>((char *)this + 48);
  v2 = 0;
  v3 = (HDPA *)((char *)this + 56);
  while ( 1 )
  {
    v4 = *v3;
    v5 = *v3 ? *(_DWORD *)v4 : 0;
    if ( v2 >= v5 )
      break;
    if ( DPA_GetPtr(v4, v2) )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 7);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  v7 = (HWND)*((_QWORD *)this + 8);
  if ( v7 )
  {
    DestroyWindow(v7);
    *((_QWORD *)this + 8) = 0LL;
  }
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::~CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>((struct _DPA **)this + 7);
}
