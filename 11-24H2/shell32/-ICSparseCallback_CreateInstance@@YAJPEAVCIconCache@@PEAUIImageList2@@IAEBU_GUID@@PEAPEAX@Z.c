/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800736F4
 * Callers:
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x18007366C (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CSparseCallback@@QEAA@XZ @ 0x1800737F0 (--0CSparseCallback@@QEAA@XZ.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x180073820 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ICSparseCallback_CreateInstance(
        struct CIconCache *a1,
        struct IImageList2 *a2,
        int a3,
        const struct _GUID *a4,
        void **ppv)
{
  CSparseCallback *v8; // rax
  CSparseCallback *v9; // rax
  CSparseCallback *v10; // rbx
  struct IImageList2Vtbl *lpVtbl; // rdx
  HRESULT v12; // edi
  int v14; // [rsp+20h] [rbp-38h] BYREF
  CSparseCallback *v15; // [rsp+28h] [rbp-30h] BYREF

  v8 = (CSparseCallback *)operator new(0x30uLL);
  v15 = v8;
  if ( v8 && (v9 = CSparseCallback::CSparseCallback(v8), (v10 = v9) != 0LL) )
  {
    *((_QWORD *)v9 + 3) = a1;
    *((_DWORD *)v9 + 8) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 18);
    lpVtbl = a2->lpVtbl;
    v14 = 0;
    LODWORD(v15) = 0;
    v12 = ((__int64 (__fastcall *)(struct IImageList2 *, int *, CSparseCallback **))lpVtbl->GetIconSize)(a2, &v14, &v15);
    if ( v12 >= 0 )
    {
      *((_DWORD *)v10 + 9) = v14;
      *((_DWORD *)v10 + 10) = (_DWORD)v15;
      v12 = QISearch(v10, &`CSparseCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    }
    CSparseCallback::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
