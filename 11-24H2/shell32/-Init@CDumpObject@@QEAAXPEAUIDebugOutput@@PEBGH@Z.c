/*
 * XREFs of ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x1802E29B8
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802DD1C0 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1805C45F0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1802E26F8 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDumpObject::Init(
        struct IDebugOutput **this,
        struct IDebugOutput *a2,
        const unsigned __int16 *a3,
        char a4)
{
  *this = 0LL;
  if ( (a4 & 1) != 0 )
  {
    *this = a2;
    (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a2 + 8LL))(a2);
    IDebugOutput_WriteLine(*this, L"_____________________________________________");
    IDebugOutput_WriteLine(*this, a3);
    IDebugOutput_WriteLine(*this, &pszStart);
  }
}
