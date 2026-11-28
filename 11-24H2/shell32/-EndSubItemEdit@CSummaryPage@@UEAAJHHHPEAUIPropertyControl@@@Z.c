/*
 * XREFs of ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x1804097F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x18040A6B0 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::EndSubItemEdit(
        CSummaryPage *this,
        int a2,
        __int64 a3,
        int a4,
        struct IPropertyControl *a5)
{
  WPARAM v6; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  IUnknown **v10; // rbx
  HWND v11; // rcx
  HWND v12; // rbx
  HWND Parent; // rax
  LPVOID pv; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *v16; // [rsp+38h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-61h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-51h] BYREF
  int v19; // [rsp+58h] [rbp-49h]
  LPVOID v20; // [rsp+68h] [rbp-39h]
  int v21; // [rsp+B0h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp+17h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(struct IPropertyControl *))(*(_QWORD *)a5 + 104LL))(a5);
  v21 = 0;
  if ( !a4 && (*(int (__fastcall **)(struct IPropertyControl *, int *))(*(_QWORD *)a5 + 152LL))(a5, &v21) >= 0 )
  {
    if ( v21 )
    {
      pv = 0LL;
      if ( (int)CSummaryPage::_GetItemData((CSummaryPage *)((char *)this - 16), v6, (struct PROPLISTVIEWDATA **)&pv) >= 0 )
      {
        v8 = *(_QWORD *)a5;
        v16 = 0LL;
        if ( (*(int (__fastcall **)(struct IPropertyControl *, GUID *, IUnknown **))(v8 + 128))(
               a5,
               &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
               &v16) >= 0 )
        {
          v9 = *(_QWORD *)a5;
          punk = 0LL;
          if ( (*(int (__fastcall **)(struct IPropertyControl *, GUID *, IUnknown **))(v9 + 128))(
                 a5,
                 &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                 &punk) >= 0 )
          {
            v10 = (IUnknown **)pv;
            IUnknown_Set((IUnknown **)pv + 3, punk);
            IUnknown_Set(v10 + 2, v16);
            *((_BYTE *)v10 + 40) = 1;
            memset(&pvar, 0, sizeof(pvar));
            if ( (int)IUnknown_GetPropVariant(v16, &pvar) >= 0 )
            {
              pv = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))(*v10)->lpVtbl[7].AddRef)(
                     *v10,
                     &pvar,
                     0LL,
                     &pv) >= 0 )
              {
                memset_0(&lParam, 0, 0x58uLL);
                v11 = (HWND)*((_QWORD *)this + 9);
                v20 = pv;
                v19 = 1;
                SendMessageW(v11, 0x1074u, v6, (LPARAM)&lParam);
                CoTaskMemFree(pv);
              }
              PropVariantClear(&pvar);
            }
            v12 = (HWND)*((_QWORD *)this + 8);
            Parent = GetParent(v12);
            SendMessageW(Parent, 0x468u, (WPARAM)v12, 0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
        }
      }
    }
  }
  return 0LL;
}
