/*
 * XREFs of ?DragOver@CCDBurn@@UEAAJKU_POINTL@@PEAK@Z @ 0x18024CF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::DragOver(CCDBurn *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rcx

  v8 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v9 = *((_QWORD *)this + 79);
    if ( v9 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v9 + 32LL))(
             v9,
             a2,
             a3,
             a4);
      *((_DWORD *)this + 160) = *a4;
    }
  }
  return v8;
}
