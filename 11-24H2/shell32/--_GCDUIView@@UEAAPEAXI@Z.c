/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x1801AF330
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDUIView@@UEAA@XZ @ 0x1801AF36C (--1CDUIView@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  CDUIView::~CDUIView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
