/*
 * XREFs of ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802E47E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x180185288 (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x1802F0124 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnClearFilterPreview(CDefView *this)
{
  int v2; // edi

  v2 = 0;
  if ( (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)this + 98), 8LL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 98) + 96LL))(
           *((_QWORD *)this + 98),
           &PKEY_Null,
           0LL);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 176) |= 6u;
      *((_DWORD *)this + 172) = 1;
      CDefView::_OnDelayedFilterContents_Old((CDefView *)((char *)this - 264), 0);
    }
  }
  return (unsigned int)v2;
}
