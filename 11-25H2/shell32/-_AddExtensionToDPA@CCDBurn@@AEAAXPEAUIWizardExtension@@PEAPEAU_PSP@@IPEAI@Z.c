/*
 * XREFs of ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x18024FBFC
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802543B8 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     DestroyPropertySheetPage @ 0x18058BF90 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_AddExtensionToDPA(HDPA *this, IUnknown *a2, struct _PSP **a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rcx
  struct IWizardExtensionVtbl *lpVtbl; // rax
  unsigned int v10; // ebx
  unsigned int v11; // [rsp+30h] [rbp-38h] BYREF

  if ( *a5 < 0x11 )
  {
    IUnknown_SetSite(
      a2,
      (IUnknown *)((unsigned __int64)(this + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v8 = *a5;
    lpVtbl = (struct IWizardExtensionVtbl *)a2->lpVtbl;
    v10 = 0;
    v11 = 0;
    if ( ((int (__fastcall *)(IUnknown *, struct _PSP **, _QWORD, unsigned int *))lpVtbl->AddPages)(
           a2,
           &a3[v8],
           (unsigned int)(17 - v8),
           &v11) >= 0
      && v11 )
    {
      if ( DPA_InsertPtr(this[99], 0x7FFFFFFF, a2) != -1 )
      {
        *a5 += v11;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        return;
      }
      if ( v11 )
      {
        do
          DestroyPropertySheetPage(*(&a3[v10++] + *a5));
        while ( v10 < v11 );
      }
    }
    IUnknown_SetSite(a2, 0LL);
  }
}
