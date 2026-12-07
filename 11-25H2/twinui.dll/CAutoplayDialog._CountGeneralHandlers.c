/*
 * XREFs of ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAutoplayDialog::_CountGeneralHandlers(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  __int64 v2; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 112) = 0;
  v2 = *(_QWORD *)a2;
  v5 = 0;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const WCHAR *, int *))(v2 + 40))(
         a2,
         L"MSTakeNoAction",
         &v5) >= 0 )
  {
    ++*((_DWORD *)this + 112);
  }
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const WCHAR *, int *))(*(_QWORD *)a2 + 40LL))(
         a2,
         L"MSPromptEachTime",
         &v5) >= 0 )
  {
    ++*((_DWORD *)this + 112);
  }
}
