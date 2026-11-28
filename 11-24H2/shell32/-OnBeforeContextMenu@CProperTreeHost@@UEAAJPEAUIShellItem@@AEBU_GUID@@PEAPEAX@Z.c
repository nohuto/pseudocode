/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CCF80
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800FD1EC (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     InlineIsEqualGUID @ 0x180108388 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCNullSpaceContextMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x18016BB14 (-InternalRelease@-$ComPtr@VCNullSpaceContextMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEAPEAVCProperTreeHost@@@Z @ 0x180366D08 (--$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNul.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnBeforeContextMenu(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  char *v8; // rbp
  __int64 *v9; // rax
  __int64 v10; // rcx
  const GUID *v11; // rcx
  void *v12; // r8
  void *v13; // r8
  __int64 v15[5]; // [rsp+20h] [rbp-28h] BYREF
  char *v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = (char *)this - 336;
    if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 336)) )
    {
      if ( *((_QWORD *)this + 19) )
        goto LABEL_7;
      v16 = v8;
      v9 = (__int64 *)Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(&v17, &v16);
      v10 = 0LL;
      if ( v15 != v9 )
      {
        v10 = *v9;
        *v9 = 0LL;
      }
      v15[0] = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v10;
      Microsoft::WRL::ComPtr<CNullSpaceContextMenu>::InternalRelease(v15);
      Microsoft::WRL::ComPtr<CNullSpaceContextMenu>::InternalRelease(&v17);
      v7 = *((_QWORD *)this + 19) == 0LL ? 0x8007000E : 0;
      if ( *((_QWORD *)this + 19) )
      {
LABEL_7:
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v12;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          return 0;
        }
        else if ( InlineIsEqualGUID(v11, &GUID_000214e4_0000_0000_c000_000000000046) )
        {
          *a4 = v13;
          v7 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
        }
        else
        {
          return (unsigned int)-2147467262;
        }
      }
    }
  }
  return v7;
}
