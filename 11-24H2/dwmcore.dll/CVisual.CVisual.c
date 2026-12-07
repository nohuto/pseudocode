/*
 * XREFs of ??0CVisual@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CCursorVisual@@IEAA@PEAVCComposition@@@Z
 *     ??0CLayerVisual@@QEAA@PEAVCComposition@@@Z
 *     ??0CSceneVisual@@QEAA@PEAVCComposition@@@Z
 *     ??0CWindowNode@@IEAA@PEAVCComposition@@@Z
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 *     ?Initialize@CDesktopTree@@MEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_ECWindowOcclusionInfo@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CVisual *__fastcall CVisual::CVisual(CVisual *this, struct CComposition *a2)
{
  char *v2; // rdi
  CWindowOcclusionInfo **v4; // rbx
  __int64 v5; // r14
  __int64 v6; // r14
  CWindowOcclusionInfo **v7; // rbp
  CWindowOcclusionInfo *v8; // rcx
  CWindowOcclusionInfo *(__fastcall *v9)(CWindowOcclusionInfo *, char); // rax
  CResource **v10; // rcx
  __int64 v11; // rbx
  void *v12; // rcx
  __int64 v14; // rbx

  v2 = (char *)this + 328;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CVisual::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 28) = &CSparseStorage::s_defaultEmptyAllocatedStorage;
  *((_QWORD *)this + 29) = &_pfnDefaultDliFailureHook2;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  CTreeData::CTreeData((CVisual *)((char *)this + 328));
  *(_QWORD *)v2 = &CDesktopTreeData::`vftable';
  *((_BYTE *)this + 106) |= 0x40u;
  *((_QWORD *)v2 + 31) = this;
  *((_WORD *)v2 + 6) = 257;
  *((_QWORD *)v2 + 26) = 0LL;
  *((_QWORD *)v2 + 27) = 0LL;
  *((_QWORD *)v2 + 28) = 0LL;
  *((_QWORD *)v2 + 29) = 0LL;
  *((_QWORD *)v2 + 9) = 0LL;
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 11) = 0LL;
  *((_QWORD *)v2 + 12) = 0LL;
  *((_QWORD *)v2 + 13) = 0LL;
  *((_QWORD *)v2 + 15) = 0LL;
  *((_DWORD *)v2 + 34) = 16843008;
  v4 = (CWindowOcclusionInfo **)*((_QWORD *)v2 + 22);
  v5 = (__int64)(*((_QWORD *)v2 + 23) - (_QWORD)v4) >> 3;
  if ( v5 )
  {
    v6 = v5;
    v7 = &v4[v6];
    while ( v4 != v7 )
    {
      v8 = *v4;
      if ( *v4 )
      {
        v9 = **(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char))v8;
        if ( v9 == CWindowOcclusionInfo::`vector deleting destructor' )
        {
          CWindowOcclusionInfo::`vector deleting destructor'(v8, 1);
        }
        else
        {
          v9(v8, 1);
        }
      }
      ++v4;
    }
    *((_QWORD *)v2 + 23) -= v6 * 8;
  }
  v10 = (CResource **)*((_QWORD *)v2 + 18);
  v11 = (__int64)(*((_QWORD *)v2 + 19) - (_QWORD)v10) >> 3;
  if ( v11 )
  {
    v14 = v11;
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
      v10,
      &v10[v14]);
    *((_QWORD *)v2 + 19) -= v14 * 8;
  }
  v12 = (void *)*((_QWORD *)v2 + 34);
  *((_QWORD *)v2 + 34) = 0LL;
  if ( v12 )
  {
    operator delete(v12);
  }
  (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 32LL))(v2);
  return this;
}
