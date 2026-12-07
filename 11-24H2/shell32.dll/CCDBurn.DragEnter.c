/*
 * XREFs of ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CCDBurn::DragEnter(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // esi
  __int64 v10; // rdx

  v9 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    IDLData_InitializeClipboardFormats();
    v9 = CCDBurn::_EnsureDropTarget((CCDBurn *)((char *)this - 40), v10);
    if ( v9 < 0 )
    {
      *a5 = 0;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 79) + 24LL))(
             *((_QWORD *)this + 79),
             a2,
             a3,
             a4,
             a5);
    }
    *((_DWORD *)this + 160) = *a5;
  }
  return (unsigned int)v9;
}
