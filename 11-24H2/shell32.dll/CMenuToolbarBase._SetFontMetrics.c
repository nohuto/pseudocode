/*
 * XREFs of ?_SetFontMetrics@CMenuToolbarBase@@MEAAXXZ
 * Callers:
 *     ?_SetFontMetrics@CMenuSFToolbar@@MEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_SetFontMetrics(CMenuToolbarBase *this)
{
  HWND v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h]

  v2 = (HWND)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v3 )
    {
      SendMessageW(v2, 0x30u, *(_QWORD *)(v3 + 40), 0LL);
      v4 = *((_QWORD *)this + 5);
      LODWORD(v5) = *(_DWORD *)(*(_QWORD *)(v4 + 280) + 108LL);
      IUnknown_QueryServiceExec(
        *(_QWORD *)(v4 + 8),
        (__int64)&SID_SMenuPopup,
        (__int64)&CGID_MENUDESKBAR,
        4LL,
        v5,
        0LL,
        0LL);
    }
  }
}
