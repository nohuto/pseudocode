/*
 * XREFs of ?DragLeave@CCDBurn@@UEAAJXZ
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCDBurn::DragLeave(CCDBurn *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 79);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  }
  else
  {
    return 2147500037LL;
  }
}
