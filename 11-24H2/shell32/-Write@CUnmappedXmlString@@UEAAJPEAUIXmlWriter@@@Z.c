/*
 * XREFs of ?Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z @ 0x180491CA0
 * Callers:
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180491D6C (-WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUnmappedXmlString::Write(CUnmappedXmlString *this, struct IXmlWriter *a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8

  v2 = -2147418113;
  if ( *((_DWORD *)this + 2) == 3 )
    return ((unsigned int (__fastcall *)(struct IXmlWriter *, _QWORD, _QWORD, __int64))a2->lpVtbl->WriteString)(
             a2,
             *((_QWORD *)this + 2),
             (unsigned int)(*((_DWORD *)this + 2) - 3),
             2147549183LL);
  v3 = (unsigned int)(*((_DWORD *)this + 2) - 4);
  if ( *((_DWORD *)this + 2) == 4 )
    return ((unsigned int (__fastcall *)(struct IXmlWriter *, _QWORD, __int64, __int64))a2->lpVtbl->WriteCData)(
             a2,
             *((_QWORD *)this + 2),
             v3,
             2147549183LL);
  if ( *((_DWORD *)this + 2) == 8 )
    return ((unsigned int (__fastcall *)(struct IXmlWriter *, _QWORD, __int64, __int64))a2->lpVtbl->WriteComment)(
             a2,
             *((_QWORD *)this + 2),
             v3,
             2147549183LL);
  return v2;
}
