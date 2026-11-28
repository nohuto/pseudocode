/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1803E2FCC
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1803E4378 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800456E4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800CB16C (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  const void *v5; // rcx
  int v6; // ebx
  struct IShellFolder *v7; // rdi
  unsigned int v8; // r13d
  unsigned int lpVtbl; // r15d
  HLOCAL v10; // r14
  void **v11; // rax
  const ITEMIDLIST *v12; // rdx
  __int64 v13; // r15
  int v14; // r15d
  __int64 v15; // rdx
  void *v16; // rcx
  void *v17; // r10
  __int64 v18; // r10
  unsigned int v19; // r11d
  unsigned int *v20; // r12
  unsigned int v22; // [rsp+30h] [rbp-39h]
  _BYTE v23[12]; // [rsp+34h] [rbp-35h] BYREF
  void *v24; // [rsp+40h] [rbp-29h] BYREF
  unsigned int *v25; // [rsp+48h] [rbp-21h]
  unsigned __int16 **v26; // [rsp+50h] [rbp-19h]
  struct IShellFolder *ppv; // [rsp+58h] [rbp-11h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-9h] BYREF
  struct tagSTGMEDIUM v29; // [rsp+68h] [rbp-1h] BYREF

  v25 = a4;
  v26 = a3;
  v4 = 0;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  memset(&v29, 0, sizeof(v29));
  ppv = 0LL;
  v6 = SHGetItemArrayFromDataObj(a2, &v29, (struct _IDA **)&ppv);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    v7 = ppv;
    if ( LODWORD(ppv->lpVtbl) )
    {
      v8 = 1;
      hMem = 0LL;
      v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v5, 64, 1uLL, &hMem);
      if ( v6 >= 0 )
      {
        lpVtbl = (unsigned int)v7->lpVtbl;
        v22 = (unsigned int)v7->lpVtbl;
        ppv = 0LL;
        v6 = SHBindToObject(
               0LL,
               (LPCITEMIDLIST)((char *)v7 + HIDWORD(v7->lpVtbl)),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&ppv);
        v10 = hMem;
        if ( v6 < 0 )
          goto LABEL_24;
        do
        {
          if ( v4 >= lpVtbl )
            break;
          hMem = 0LL;
          v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&hMem);
          v12 = 0LL;
          if ( v4 == -1 || v4 < LODWORD(v7->lpVtbl) )
            v12 = (const ITEMIDLIST *)((char *)v7 + *((unsigned int *)&v7[1].lpVtbl + v4));
          v6 = DisplayNameOfAsString(ppv, v12, 0x8000u, (unsigned __int16 **)v11);
          if ( v6 >= 0 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( *((_WORD *)hMem + v13) );
            v14 = v13 + 1;
            v24 = 0LL;
            *(_DWORD *)&v23[8] = 0;
            *(_QWORD *)v23 = v14 + v8;
            v6 = ULongLongMult(*(unsigned __int64 *)v23, 2uLL, (unsigned __int64 *)&v23[4]);
            if ( v6 >= 0 )
            {
              v6 = CTLocalAllocPolicy::Realloc(v16, v15, v10, *(SIZE_T *)&v23[4], &v24);
              v17 = v24;
            }
            if ( v6 < 0 )
            {
              lpVtbl = v22;
            }
            else
            {
              v10 = v17;
              v6 = StringCchCopyW((char *)v17 + 2 * v8 - 2, v14, (char *)hMem);
              lpVtbl = v22;
              if ( v6 >= 0 )
              {
                v8 = v19;
                *(_WORD *)(v18 + 2LL * (v19 - 1)) = 0;
              }
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&hMem);
          ++v4;
        }
        while ( v6 >= 0 );
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
        v20 = v25;
        if ( v6 < 0 )
        {
LABEL_24:
          LocalFree(v10);
        }
        else
        {
          *v26 = (unsigned __int16 *)v10;
          if ( v20 )
            *v20 = lpVtbl;
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v5, &v29);
  }
  return (unsigned int)v6;
}
