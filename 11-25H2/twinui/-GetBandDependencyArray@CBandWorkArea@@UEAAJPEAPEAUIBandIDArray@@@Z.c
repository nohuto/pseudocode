/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180092AE0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Clone @ 0x18008CEE0 (DSA_Clone.c)
 *     ??0CBandIDArray@@QEAA@XZ @ 0x180092BA4 (--0CBandIDArray@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180092C00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDAr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBandWorkArea::GetBandDependencyArray(CBandWorkArea *this, struct IBandIDArray **a2)
{
  struct _DSA *v2; // rdi
  CBandIDArray *v4; // rax
  CBandIDArray *v5; // rbx
  HDSA v6; // rax
  unsigned int v7; // edi
  void (__fastcall *v8)(CBandIDArray *, GUID *, struct IBandIDArray **); // rax

  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  *a2 = 0LL;
  v4 = (CBandIDArray *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CBandIDArray::CBandIDArray(v4)) != 0LL )
  {
    v6 = DSA_Clone(v2);
    *((_QWORD *)v5 + 2) = v6;
    if ( v6 )
    {
      v7 = 0;
      v8 = **(void (__fastcall ***)(CBandIDArray *, GUID *, struct IBandIDArray **))v5;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::QueryInterface )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::QueryInterface(
          v5,
          &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
          a2);
      else
        v8(v5, &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, a2);
    }
    else
    {
      v7 = -2147024882;
    }
    (*(void (__fastcall **)(CBandIDArray *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
