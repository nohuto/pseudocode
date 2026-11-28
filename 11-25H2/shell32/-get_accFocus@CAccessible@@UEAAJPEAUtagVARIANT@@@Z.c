/*
 * XREFs of ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x180573C40
 * Callers:
 *     ?get_accSelection@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x1805746E0 (-get_accSelection@CAccessible@@UEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1805728A0 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accFocus(CAccessible *this, struct tagVARIANT *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  LONG v6; // eax
  unsigned int VariantFromChildIndex; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = -2147352573;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
    {
      a2->lVal = 0;
      v10 = 0LL;
      a2->vt = 3;
      if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11), &v10) >= 0 )
      {
        v5 = v10;
        if ( v10 )
        {
          if ( *(_QWORD *)(v10 + 16) )
          {
            v6 = SendMessageW(*(HWND *)(v10 + 16), 0x447u, 0LL, 0LL);
            VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, *(HWND *)(v10 + 16), v6, a2);
            v5 = v10;
            v4 = VariantFromChildIndex;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
    }
    return v4;
  }
  v9 = *((_QWORD *)this + 5);
  if ( !v9 )
    return v4;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 144LL))(v9);
}
