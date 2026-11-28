/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z @ 0x1801DD390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall BadgeWindow::SetInteractionHandler(
        _RTL_CRITICAL_SECTION *this,
        struct IBadgeWindowInteractionHandler *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  ULONG_PTR SpinCount; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 1;
  EnterCriticalSection(this + 1);
  if ( (struct IBadgeWindowInteractionHandler *)this->SpinCount != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IBadgeWindowInteractionHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    SpinCount = this->SpinCount;
    this->SpinCount = (ULONG_PTR)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SpinCount);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
}
