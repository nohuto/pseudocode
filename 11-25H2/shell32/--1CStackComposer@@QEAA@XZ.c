/*
 * XREFs of ??1CStackComposer@@QEAA@XZ @ 0x180547880
 * Callers:
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x180547E50 (-Release@CStackComposer@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CStackComposer::~CStackComposer(HGDIOBJ *this)
{
  HGDIOBJ *v2; // rsi
  unsigned int i; // edi

  *this = &CStackComposer::`vftable';
  v2 = this + 1;
  for ( i = 0; i < 3; ++i )
  {
    DeleteObject(*v2);
    v2 += 3;
  }
  DeleteObject(this[14]);
}
