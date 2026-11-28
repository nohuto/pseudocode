/*
 * XREFs of ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800A9630
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180220144 (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CFontPropertyStg::Enum(CFontPropertyStg *this, struct IEnumSTATPROPSTG **a2)
{
  struct _GUID *v2; // rbx
  PROPERTYKEY **v4; // r10
  struct _tagpropertykey *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // r11
  struct _tagpropertykey *v10[10]; // [rsp+20h] [rbp-68h] BYREF

  v2 = (struct _GUID *)*((_QWORD *)this + 2);
  memset_0(v10, 0, 0x48uLL);
  v4 = off_180616810;
  do
  {
    if ( _(*v4, v2) )
    {
      v10[v6] = v5;
      LODWORD(v6) = v6 + 1;
    }
    v4 = (PROPERTYKEY **)(v7 + 8);
  }
  while ( v8 != 1 );
  return SHCreateEnumPropStg(v2, (const struct _tagpropertykey *const *const)v10, v6, a2);
}
