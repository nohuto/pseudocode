/*
 * XREFs of PsRevertToUserPagePriorityThread
 * Callers:
 *     MiRelocateImage
 *     MiValidateSectionCreate
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

int __fastcall PsRevertToUserPagePriorityThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rax

  --*(_WORD *)(a1 + 486);
  if ( (_DWORD)a2 == -1 )
  {
    LODWORD(v4) = *(_DWORD *)(a1 + 1448) & 0xFFFFF0FF;
  }
  else
  {
    a2 = (unsigned int)((_DWORD)a2 << 9);
    LODWORD(v4) = a2 | *(_DWORD *)(a1 + 1448) & 0xFFFFF1FF;
  }
  *(_DWORD *)(a1 + 1448) = (_DWORD)v4;
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v4 = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*v4 != v4 )
    {
      LODWORD(v4) = KiCheckForKernelApcDelivery(a1, a2, a3, a4);
    }
  }
  return (int)v4;
}
