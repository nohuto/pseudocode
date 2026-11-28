/*
 * XREFs of ?Write@CUnmappedXmlNameText@@UEAAJPEAUIXmlWriter@@@Z @ 0x18049D3D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUnmappedXmlNameText::Write(CUnmappedXmlNameText *this, struct IXmlWriter *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_DWORD *)this + 2) == 7 )
    return ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, _QWORD))a2->lpVtbl->WriteProcessingInstruction)(
             a2,
             *((_QWORD *)this + 2),
             *((_QWORD *)this + 3));
  return result;
}
