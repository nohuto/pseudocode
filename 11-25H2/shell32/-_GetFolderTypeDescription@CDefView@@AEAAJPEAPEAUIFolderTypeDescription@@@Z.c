/*
 * XREFs of ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801E02F0
 * Callers:
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DE274 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1802F3D54 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetFolderTypeDescription(
        CDefView *this,
        struct IFolderTypeDescription **a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v5; // xmm0
  IUnknown **v6; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v9; // ebx
  IUnknown *v10; // rcx
  __int64 v11; // r9
  IUnknown *ppunk; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = *(_OWORD *)((char *)this + 504);
  v6 = (IUnknown **)*((_QWORD *)this + 116);
  *(_OWORD *)v17 = v5;
  if ( v6 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v6)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v6, 0x5Eu, 0LL, (unsigned __int16 **)v17);
    else
      lpVtbl(v6, 94u, 0LL, (unsigned __int16 **)v17);
  }
  ppunk = 0LL;
  v9 = SHGetFolderTypeDescription(v17, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &ppunk, a4);
  if ( v9 >= 0 )
  {
    v10 = (IUnknown *)*((_QWORD *)this + 80);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v10, &IID_IFolderTypeModifier, &GUID_04ba120e_ad52_4a2d_9807_2da178d0c3e1, &ppvOut) >= 0 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) >= 0 )
      {
        v18 = 0LL;
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, __int128 *))ppunk->lpVtbl[1].AddRef)(ppunk, pv, &v18) >= 0 )
        {
          punk = 0LL;
          if ( (int)SHGetFolderTypeDescription(&v18, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &punk, v11) >= 0 )
          {
            IUnknown_Set(&ppunk, punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderTypeDescription **))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a2);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v9;
}
