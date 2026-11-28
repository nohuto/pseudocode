/*
 * XREFs of ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1800AFB10
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEE50 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AF6D8 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AFBE0 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CAdornerBase@@IEAA@XZ @ 0x1800AFC00 (--0CAdornerBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconOverlayAdorner::CreateInstance(int a1, int a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  CAdornerBase *v8; // rax
  CAdornerBase *v9; // rbx
  __int64 (__fastcall *v10)(CAdornerBase *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CAdornerBase *)operator new(0x38uLL);
  v9 = v8;
  if ( v8 )
  {
    CAdornerBase::CAdornerBase(v8);
    *(_QWORD *)v9 = &CIconOverlayAdorner::`vftable';
    *((_DWORD *)v9 + 12) = a1;
    *((_DWORD *)v9 + 13) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = **(__int64 (__fastcall ***)(CAdornerBase *__hidden, const struct _GUID *, void **))v9;
    if ( v10 == CAdornerBase::QueryInterface )
      Interface = CAdornerBase::QueryInterface(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
    else
      Interface = v10(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
    v7 = Interface;
  }
  if ( v9 )
    (*(void (__fastcall **)(CAdornerBase *))(*(_QWORD *)v9 + 16LL))(v9);
  return v7;
}
