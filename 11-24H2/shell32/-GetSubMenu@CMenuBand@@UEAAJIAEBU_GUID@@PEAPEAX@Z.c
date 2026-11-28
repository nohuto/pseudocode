/*
 * XREFs of ?GetSubMenu@CMenuBand@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180555C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::GetSubMenu(CMenuBand *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rcx
  unsigned int v8; // ebp
  __int64 result; // rax
  __int64 v10; // rcx

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 11);
  v8 = a2;
  result = 2147943568LL;
  if ( !v5
    || (result = (*(__int64 (__fastcall **)(__int64, __int64, SID *, const struct _GUID *, void **))(*(_QWORD *)v5 + 88LL))(
                   v5,
                   a2,
                   &SID_SMenuBandChild,
                   a3,
                   a4),
        (_DWORD)result == -2147023728) )
  {
    v10 = *((_QWORD *)this + 12);
    if ( v10 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 88LL))(
               v10,
               v8,
               &SID_SMenuBandChild,
               a3,
               a4);
  }
  return result;
}
