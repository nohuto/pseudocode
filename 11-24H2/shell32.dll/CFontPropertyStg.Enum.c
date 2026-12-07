/*
 * XREFs of ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z
 *     __
 *     __security_check_cookie
 *     memset_0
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
  v4 = off_180601640;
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
  return SHCreateEnumPropStg(v2, (const struct _tagpropertykey *const *)v10, v6, a2);
}
