/*
 * XREFs of ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

void __fastcall detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 **v3; // rbp
  __int64 v5; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  CDrawListCache **v12; // rdi
  __int64 v13; // rbx
  volatile signed __int32 **v14; // rax
  CDrawListCache *v15; // rax
  CDrawListCache *v16; // rcx
  __int64 v17; // rsi
  volatile signed __int32 **i; // rbx

  v5 = *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = a2 + a3;
  if ( a2 + a3 > v7 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_23:
    if ( a2 )
    {
      goto LABEL_9;
    }
    goto LABEL_7;
  }
  v3 = (volatile signed __int32 **)(v5 + 16 * v7);
  if ( v8 == v7 )
  {
    goto LABEL_15;
  }
  if ( !a2 )
  {
    goto LABEL_7;
  }
  if ( !v5 )
  {
    goto LABEL_9;
  }
  if ( a2 < 0 )
  {
    goto LABEL_23;
  }
  if ( v7 < a2 )
  {
    goto LABEL_9;
  }
LABEL_7:
  v9 = v5 + 16 * v8;
  v10 = ((__int64)v3 - v9) >> 4;
  if ( v10 < 0 )
  {
    if ( a2 < (unsigned __int64)-v10 )
    {
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  if ( v10 > 0 && v7 - a2 < v10 )
  {
LABEL_9:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_10:
  v11 = 16 * a2;
  v12 = (CDrawListCache **)(v5 + v11 + 8);
  v13 = v9 - v11 - v5;
  while ( 1 )
  {
    v14 = (volatile signed __int32 **)((char *)v12 + v13 - 8);
    if ( v14 == v3 )
    {
      break;
    }
    *((_DWORD *)v12 - 2) = *(_DWORD *)v14;
    *((_DWORD *)v12 - 1) = *(_DWORD *)((char *)v12 + v13 - 4);
    v15 = *(CDrawListCache **)((char *)v12 + v13);
    *(CDrawListCache **)((char *)v12 + v13) = 0LL;
    v16 = *v12;
    *v12 = v15;
    if ( v16 )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v16);
    }
    v12 += 2;
  }
LABEL_15:
  v17 = 16 * a3;
  for ( i = &v3[v17 / 0xFFFFFFFFFFFFFFF8uLL]; i != v3; i += 2 )
  {
    wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(i + 1);
  }
  a1[1] -= v17;
}
