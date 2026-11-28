/*
 * XREFs of ??1CDumpObject@@QEAA@XZ @ 0x1802DAD10
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802E17C0 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1805DAE70 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CDefView::DumpContents_::_1_::dtor$0 @ 0x180605B9C (_CDefView--DumpContents_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::DumpContents_::_1_::dtor$0 @ 0x18060D18B (_CThumbnailLookupTable--DumpContents_--_1_--dtor$0.c)
 * Callees:
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1802E82A8 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDumpObject::~CDumpObject(struct IDebugOutput **this)
{
  struct IDebugOutput *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    IDebugOutput_WriteLine(v2, L"_____________________________________________");
    (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)*this + 16LL))(*this);
  }
}
