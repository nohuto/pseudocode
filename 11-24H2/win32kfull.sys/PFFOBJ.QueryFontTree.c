/*
 * XREFs of ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 * Callers:
 *     ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?TryResurrectUmfdAllocations@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ?bCheckFntFileInfo@PFFOBJ@@QEAAHXZ
 *     _guard_dispatch_icall
 *     EngUnmapFontFileFD
 *     UmfdQueryFontTree
 */

__int64 __fastcall PFFOBJ::QueryFontTree(
        PFFOBJ *this,
        struct DHPDEV__ *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  __int64 (__fastcall *v10)(struct DHPDEV__ *, __int64, int, unsigned int, unsigned __int64 *); // rbx
  __int64 FontTree; // rax
  __int64 v12; // rsi
  ULONG_PTR *v13; // rbx
  __int64 v14; // rdi
  ULONG_PTR *v16; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-10h]

  if ( !(unsigned int)PFFOBJ::bCheckFntFileInfo(this) )
  {
    return 0LL;
  }
  v10 = *(__int64 (__fastcall **)(struct DHPDEV__ *, __int64, int, unsigned int, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)this + 96LL) + 2896LL);
  ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v16, this);
  if ( v10 == UmfdQueryFontTree )
  {
    FontTree = UmfdQueryFontTree(a2, a3, a4, a5, a6);
  }
  else
  {
    FontTree = v10(a2, a3, a4, a5, a6);
  }
  v12 = FontTree;
  if ( v17 )
  {
    v13 = v16;
    v14 = v17;
    do
    {
      EngUnmapFontFileFD(*v13++);
      --v14;
    }
    while ( v14 );
  }
  return v12;
}
