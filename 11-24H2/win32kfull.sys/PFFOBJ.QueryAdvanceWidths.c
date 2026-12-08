/*
 * XREFs of ?QueryAdvanceWidths@PFFOBJ@@QEAAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 * Callers:
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVUDCOBJ@@KPEAGK1@Z
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     _guard_dispatch_icall
 *     EngUnmapFontFileFD
 *     UmfdQueryAdvanceWidths
 */

__int64 __fastcall PFFOBJ::QueryAdvanceWidths(
        PFFOBJ *this,
        struct DHPDEV__ *a2,
        struct _FONTOBJ *a3,
        __int64 a4,
        unsigned int *a5,
        void *a6,
        unsigned int a7)
{
  __int64 (__fastcall *v9)(__int64, struct _FONTOBJ *, int, __int64, __int64, int); // rbx
  unsigned int AdvanceWidths; // eax
  unsigned int v11; // esi
  ULONG_PTR *v12; // rbx
  __int64 v13; // rdi
  ULONG_PTR *v15; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-10h]

  v9 = *(__int64 (__fastcall **)(__int64, struct _FONTOBJ *, int, __int64, __int64, int))(*(_QWORD *)(*(_QWORD *)this + 96LL)
                                                                                        + 3104LL);
  ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v15, this);
  if ( v9 == UmfdQueryAdvanceWidths )
  {
    AdvanceWidths = UmfdQueryAdvanceWidths((__int64)a2, a3, 1, (__int64)a5, (__int64)a6, a7);
  }
  else
  {
    AdvanceWidths = v9((__int64)a2, a3, 1, (__int64)a5, (__int64)a6, a7);
  }
  v11 = AdvanceWidths;
  if ( v16 )
  {
    v12 = v15;
    v13 = v16;
    do
    {
      EngUnmapFontFileFD(*v12++);
      --v13;
    }
    while ( v13 );
  }
  return v11;
}
