/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804E3210
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1801367F0 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x1804E1188 (--1-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMP.c)
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z @ 0x1804E1544 (--_G-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPo.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804E4B44 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x1804E6F58 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(__int64 a1, _QWORD *a2)
{
  LPVOID v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // edi
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  void *v12; // rsp
  int *v13; // rdx
  _QWORD *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rax
  int *v17; // r8
  void *v18; // rcx
  int v19; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp+8h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = operator new(0x40uLL);
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    *((_DWORD *)v5 + 12) = 0;
    *(_QWORD *)v5 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_18075FF48);
    v19 = 0;
    CShellFolderViewOC::GetConnMap(&v19);
    v8 = v19;
    v20 = 0LL;
    if ( (unsigned int)v19 > 8 * (unsigned __int64)(unsigned int)v19 )
    {
      v9 = -2147024362;
      goto LABEL_22;
    }
    v10 = (unsigned int)(8 * v19);
    if ( (unsigned int)(8 * v19) <= 0x400
      && ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)(unsigned int)(8 * v19), v7) )
    {
      v11 = v10 + 15;
      if ( v10 + 15 < v10 )
        v11 = 0xFFFFFFFFFFFFFF0LL;
      v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
      v13 = &v19;
    }
    else
    {
      if ( v10 + 16 < v10 )
        goto LABEL_21;
      v14 = malloc(v10 + 16);
      if ( !v14 )
        goto LABEL_21;
      *v14 = 0LL;
      v13 = (int *)(v14 + 2);
      v20 = v14;
    }
    if ( v13 )
    {
      v15 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      v16 = *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      if ( *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1LL )
      {
        v17 = v13;
        do
        {
          ++v15;
          *(_QWORD *)v17 = a1 + v16;
          v17 += 2;
          v16 = *v15;
        }
        while ( *v15 != -1 );
      }
      v9 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
             v6,
             v13,
             &v13[2 * v8],
             a1,
             3);
      v18 = v6;
      if ( v9 < 0 )
        goto LABEL_23;
      v9 = (**v6)(v6, &IID_IEnumConnectionPoints, a2);
      if ( v9 >= 0 )
      {
LABEL_24:
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v20);
        return (unsigned int)v9;
      }
LABEL_22:
      v18 = v6;
LABEL_23:
      ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v18);
      goto LABEL_24;
    }
LABEL_21:
    v9 = -2147024882;
    goto LABEL_22;
  }
  return 2147942414LL;
}
