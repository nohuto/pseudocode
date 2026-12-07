/*
 * XREFs of ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 * Callers:
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetFolderTypeDescription(CDefView *this, struct IFolderTypeDescription **a2)
{
  __int128 v3; // xmm0
  struct IUnknown *v4; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v7; // ebx
  IUnknown *v8; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = *(_OWORD *)((char *)this + 504);
  v4 = (struct IUnknown *)*((_QWORD *)this + 116);
  *(_OWORD *)v14 = v3;
  if ( v4 )
  {
    QueryInterface = v4->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v4, 94LL, 0LL, (unsigned __int16 **)v14);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, __int64 *))QueryInterface)(v4, 94LL, 0LL, v14);
    }
  }
  ppunk = 0LL;
  v7 = SHGetFolderTypeDescription((__int64)v14, (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (__int64)&ppunk);
  if ( v7 >= 0 )
  {
    v8 = (IUnknown *)*((_QWORD *)this + 80);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v8, &IID_IFolderTypeModifier, &GUID_04ba120e_ad52_4a2d_9807_2da178d0c3e1, &ppvOut) >= 0 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) >= 0 )
      {
        v15 = 0LL;
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, __int128 *))ppunk->lpVtbl[1].AddRef)(ppunk, pv, &v15) >= 0 )
        {
          punk = 0LL;
          if ( (int)SHGetFolderTypeDescription(
                      (__int64)&v15,
                      (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                      (__int64)&punk) >= 0 )
          {
            IUnknown_Set(&ppunk, punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderTypeDescription **))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a2);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v7;
}
