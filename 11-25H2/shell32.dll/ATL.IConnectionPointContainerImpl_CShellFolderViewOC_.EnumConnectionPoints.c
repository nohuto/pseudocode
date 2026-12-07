/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(
        struct IUnknown *a1,
        _QWORD *a2)
{
  LPVOID v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v7; // r14
  int v8; // edi
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  void *v11; // rsp
  __int64 *v12; // rdx
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 *v16; // r8
  void *v17; // rcx
  int v18; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp+8h] BYREF

  if ( !a2 )
  {
    return 2147500035LL;
  }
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
    v18 = 0;
    CShellFolderViewOC::GetConnMap(&v18);
    v7 = v18;
    v19 = 0LL;
    if ( (unsigned int)v18 > 8 * (unsigned __int64)(unsigned int)v18 )
    {
      v8 = -2147024362;
      goto LABEL_22;
    }
    v9 = (unsigned int)(8 * v18);
    if ( (unsigned int)(8 * v18) <= 0x400
      && ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)(unsigned int)(8 * v18)) )
    {
      v10 = v9 + 15;
      if ( v9 + 15 < v9 )
      {
        v10 = 0xFFFFFFFFFFFFFF0LL;
      }
      v11 = alloca(v10 & 0xFFFFFFFFFFFFFFF0uLL);
      v12 = (__int64 *)&v18;
    }
    else
    {
      if ( v9 + 16 < v9 )
      {
        goto LABEL_21;
      }
      v13 = malloc(v9 + 16);
      if ( !v13 )
      {
        goto LABEL_21;
      }
      *v13 = 0LL;
      v12 = v13 + 2;
      v19 = v13;
    }
    if ( v12 )
    {
      v14 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      v15 = *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      if ( *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1LL )
      {
        v16 = v12;
        do
        {
          ++v14;
          *v16++ = (__int64)a1 + v15;
          v15 = *v14;
        }
        while ( *v14 != -1 );
      }
      v8 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
             (__int64)v6,
             v12,
             (__int64)&v12[v7],
             a1,
             3);
      v17 = v6;
      if ( v8 < 0 )
      {
        goto LABEL_23;
      }
      v8 = (**v6)(v6, &IID_IEnumConnectionPoints, a2);
      if ( v8 >= 0 )
      {
LABEL_24:
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v19);
        return (unsigned int)v8;
      }
LABEL_22:
      v17 = v6;
LABEL_23:
      ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v17);
      goto LABEL_24;
    }
LABEL_21:
    v8 = -2147024882;
    goto LABEL_22;
  }
  return 2147942414LL;
}
