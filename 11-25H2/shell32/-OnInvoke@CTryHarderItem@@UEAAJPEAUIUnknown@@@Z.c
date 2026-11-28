/*
 * XREFs of ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x180545DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180545CF8 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItem::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  HRESULT Service; // ebx
  __int64 (__fastcall *v5)(CTryHarderItem **, IUnknown *, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  CTryHarderItem **v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Service = IUnknown_QueryService(
              this[2],
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_000214e2_0000_0000_c000_000000000046,
              (void **)&v8);
  if ( Service >= 0 )
  {
    v5 = (__int64 (__fastcall *)(CTryHarderItem **, IUnknown *, _QWORD))*((_QWORD *)*v8 + 11);
    BrowserFlags = CTryHarderItem::GetBrowserFlags(*v8, a2);
    Service = v5(v8, this[4], BrowserFlags);
    (*((void (__fastcall **)(CTryHarderItem **))*v8 + 2))(v8);
  }
  return (unsigned int)Service;
}
