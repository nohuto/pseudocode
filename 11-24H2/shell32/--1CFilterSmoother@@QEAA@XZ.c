/*
 * XREFs of ??1CFilterSmoother@@QEAA@XZ @ 0x1801981CC
 * Callers:
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x1801981A0 (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18019826C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterSmoother::~CFilterSmoother(CFilterSmoother *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
}
