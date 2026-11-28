/*
 * XREFs of ?InitNew@CCDBurn@@UEAAJXZ @ 0x180251080
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x18024F500 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CDBurn_Erase@@YAJH@Z @ 0x18024F608 (-CDBurn_Erase@@YAJH@Z.c)
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180251330 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Load@CCDBurn@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180251490 (-Load@CCDBurn@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180255240 (-_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::InitNew(IUnknown **this, const struct _GUID *a2)
{
  int DefaultPropBag; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  punk = 0LL;
  DefaultPropBag = CCDBurn::_CreateDefaultPropBag((CCDBurn *)(this - 9), a2, (void **)&punk);
  if ( DefaultPropBag >= 0 )
  {
    IUnknown_Set(this + 77, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)DefaultPropBag;
}
