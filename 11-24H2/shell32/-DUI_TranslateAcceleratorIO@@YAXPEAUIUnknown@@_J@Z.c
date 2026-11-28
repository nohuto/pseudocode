/*
 * XREFs of ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x180032D70
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x180032620 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032E60 (-QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033920 (-QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1801993C0 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180365980 (-QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_TranslateAcceleratorIO(struct IUnknown *a1, __int64 a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 (__fastcall *QueryInterface)(CProperTreeModuleInner *__hidden, IID *, void **); // rax
  int Interface; // eax
  __int64 (*v6)(void); // rax
  int HasFocusIO; // eax
  struct tagMSG *v8; // rdx
  __int64 (__fastcall *v9)(CSaveControlsModule *__hidden, struct tagMSG *); // rax
  int v10; // eax
  CProperTreeModuleInner *v11; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 )
  {
    lpVtbl = a1->lpVtbl;
    v11 = 0LL;
    QueryInterface = (__int64 (__fastcall *)(CProperTreeModuleInner *__hidden, IID *, void **))lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CTemplateBackground::QueryInterface )
    {
      Interface = CTemplateBackground::QueryInterface(a1, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v11);
    }
    else if ( QueryInterface == CStatusBarModuleInner::QueryInterface )
    {
      Interface = CStatusBarModuleInner::QueryInterface(
                    (CStatusBarModuleInner *)a1,
                    &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                    (void **)&v11);
    }
    else
    {
      Interface = QueryInterface == CProperTreeModuleInner::QueryInterface
                ? CProperTreeModuleInner::QueryInterface(
                    (CProperTreeModuleInner *)a1,
                    &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                    (void **)&v11)
                : QueryInterface(
                    (CProperTreeModuleInner *)a1,
                    &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                    (void **)&v11);
    }
    if ( Interface >= 0 )
    {
      v6 = *(__int64 (**)(void))(*(_QWORD *)v11 + 32LL);
      if ( (char *)v6 == (char *)CProperTreeModuleInner::HasFocusIO )
        HasFocusIO = CProperTreeModuleInner::HasFocusIO((DirectUI::HWNDHost **)v11);
      else
        HasFocusIO = v6();
      if ( !HasFocusIO )
      {
        v8 = *(struct tagMSG **)(a2 + 8);
        v9 = *(__int64 (__fastcall **)(CSaveControlsModule *__hidden, struct tagMSG *))(*(_QWORD *)v11 + 40LL);
        if ( v9 == CSaveControlsModule::TranslateAcceleratorIO )
          v10 = CSaveControlsModule::TranslateAcceleratorIO(v11, v8);
        else
          v10 = v9(v11, v8);
        *(_DWORD *)a2 = v10;
      }
      (*(void (__fastcall **)(CProperTreeModuleInner *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
}
