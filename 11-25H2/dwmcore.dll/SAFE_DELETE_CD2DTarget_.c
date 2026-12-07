/*
 * XREFs of ??$SAFE_DELETE@VCD2DTarget@@@@YAXAEAPEAVCD2DTarget@@@Z
 * Callers:
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 *     ?ReleaseCachedD2DTarget@CD2DContext@@IEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CDeviceTextureTarget@@WBAA@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SAFE_DELETE<CD2DTarget>(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  void (*v6)(void); // rax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1[5];
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    v4 = v1[4];
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = v1[3];
    if ( v5 )
    {
      v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
      if ( (char *)v6 == (char *)CDeviceTextureTarget::Release )
      {
        CDeviceTextureTarget::Release(v5);
      }
      else
      {
        v6();
      }
    }
    operator delete(v1);
    *a1 = 0LL;
  }
}
