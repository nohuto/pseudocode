/*
 * XREFs of ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z
 * Callees:
 *     ??0CAdornerBase@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconOverlayAdorner::CreateInstance(int a1, int a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  CAdornerBase *v8; // rax
  CAdornerBase *v9; // rbx
  HRESULT (__fastcall *v10)(CAdornerBase *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax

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
    v10 = **(HRESULT (__fastcall ***)(CAdornerBase *, const struct _GUID *, void **))v9;
    if ( v10 == CAdornerBase::QueryInterface )
    {
      Interface = CAdornerBase::QueryInterface(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
    }
    else
    {
      Interface = v10(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
    }
    v7 = Interface;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(CAdornerBase *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
