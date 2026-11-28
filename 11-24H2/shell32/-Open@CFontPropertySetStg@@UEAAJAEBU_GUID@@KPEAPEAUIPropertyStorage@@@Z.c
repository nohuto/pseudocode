/*
 * XREFs of ?Open@CFontPropertySetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x1801E0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ??0CFontPropertyStg@@QEAA@PEAVCFontPropertySetStg@@AEBU_GUID@@@Z @ 0x1803F4A14 (--0CFontPropertyStg@@QEAA@PEAVCFontPropertySetStg@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Open(
        CFontPropertySetStg *this,
        struct _GUID *a2,
        __int64 a3,
        struct IPropertyStorage **a4)
{
  struct IPropertyStorage *v4; // rbx
  unsigned int i; // r8d
  int v9; // r8d
  CFontPropertyStg *v10; // rax

  v4 = 0LL;
  *a4 = 0LL;
  for ( i = 0; ; i = v9 + 1 )
  {
    if ( i >= 9 )
      return 2147680258LL;
    if ( _(a2, &off_180601640[i]->fmtid.Data1) )
      break;
  }
  v10 = (CFontPropertyStg *)operator new(0x20uLL);
  if ( v10 )
    v4 = (struct IPropertyStorage *)CFontPropertyStg::CFontPropertyStg(v10, this, a2);
  *a4 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
