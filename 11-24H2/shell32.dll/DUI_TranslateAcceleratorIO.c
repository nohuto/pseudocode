/*
 * XREFs of ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ
 *     ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_TranslateAcceleratorIO(struct IUnknown *a1, __int64 a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int (__fastcall *QueryInterface)(CProperTreeModuleInner *, IID *, void **); // rax
  int Interface; // eax
  __int64 (*v6)(void); // rax
  int HasFocusIO; // eax
  struct tagMSG *v8; // rdx
  __int64 (__fastcall *v9)(CSaveControlsModule *, struct tagMSG *); // rax
  int v10; // eax
  CProperTreeModuleInner *v11; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 )
  {
    lpVtbl = a1->lpVtbl;
    v11 = 0LL;
    QueryInterface = (int (__fastcall *)(CProperTreeModuleInner *, IID *, void **))lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CTemplateBackground::QueryInterface )
    {
      Interface = CTemplateBackground::QueryInterface(
                    (__int64)a1,
                    &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                    (void **)&v11);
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
      {
        HasFocusIO = CProperTreeModuleInner::HasFocusIO(v11);
      }
      else
      {
        HasFocusIO = v6();
      }
      if ( !HasFocusIO )
      {
        v8 = *(struct tagMSG **)(a2 + 8);
        v9 = *(__int64 (__fastcall **)(CSaveControlsModule *, struct tagMSG *))(*(_QWORD *)v11 + 40LL);
        if ( v9 == CSaveControlsModule::TranslateAcceleratorIO )
        {
          v10 = CSaveControlsModule::TranslateAcceleratorIO(v11, v8);
        }
        else
        {
          v10 = v9(v11, v8);
        }
        *(_DWORD *)a2 = v10;
      }
      (*(void (__fastcall **)(CProperTreeModuleInner *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
}
