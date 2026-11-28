/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801D7700
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047274 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1801CCA44 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1803A1018 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803A119C (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x1803A14C8 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT TargetILAndLoadSize; // edi
  __int64 v6; // r8
  int v7; // edx
  int *v8; // rsi
  int v9; // ecx
  int v10; // eax
  int *v11; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  tagRECT v16; // [rsp+40h] [rbp-30h]
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ItemThumbnail_Prefetch_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(
                          0LL,
                          *((LPCITEMIDLIST *)this + 8),
                          0LL,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    rc = 0LL;
    v7 = *((_DWORD *)this + 31);
    if ( v7 > *((_DWORD *)this + 25)
      || (v8 = (int *)((char *)this + 128), *((_DWORD *)this + 32) > *((_DWORD *)this + 26)) )
    {
      *(_DWORD *)pszPath = 0;
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v7,
                              *((_DWORD *)this + 32),
                              (unsigned int *)pszPath,
                              (int *)this + 36,
                              0LL);
      v8 = (int *)((char *)this + 128);
      if ( TargetILAndLoadSize >= 0 )
      {
        TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(
                                this,
                                1,
                                ppv,
                                *(unsigned int *)pszPath,
                                *((_DWORD *)this + 36));
        if ( TargetILAndLoadSize >= 0 )
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &rc);
          if ( TargetILAndLoadSize >= 0 )
          {
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(tagRECT *)((char *)this + 108) = rc;
          }
        }
      }
    }
    else
    {
      TargetILAndLoadSize = 0;
      rc = *(tagRECT *)((char *)this + 108);
      *((_DWORD *)this + 35) = 1;
    }
    if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
    {
      if ( TargetILAndLoadSize >= 0 )
      {
        v9 = *v8;
        v10 = *((_DWORD *)this + 31);
        v16 = rc;
        *(_DWORD *)pszPath = v10;
        v14 = v9;
        CalculateAspectRatio(pszPath);
        *(_DWORD *)pszPath = 0;
        v11 = (int *)((char *)this + 148);
        TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                                this,
                                v16.right - v16.left,
                                v16.bottom - v16.top,
                                (unsigned int *)pszPath,
                                (int *)this + 37,
                                (int *)this + 38);
        if ( TargetILAndLoadSize >= 0 )
        {
          if ( *v11 == *((_DWORD *)this + 36) )
          {
            *((_DWORD *)this + 35) = 1;
            *((_DWORD *)this + 36) = 0;
            CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
          }
          else
          {
            TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, ppv, *(unsigned int *)pszPath, *v11);
          }
        }
      }
    }
    else
    {
      TargetILAndLoadSize = -2147467260;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_ItemThumbnail_Prefetch_Stop, v6, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  *((_DWORD *)this + 39) = TargetILAndLoadSize >= 0;
  if ( ppv )
    ((void (__fastcall *)(struct IShellFolder2 *))ppv->lpVtbl->Release)(ppv);
  return 0LL;
}
