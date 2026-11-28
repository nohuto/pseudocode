/*
 * XREFs of ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180182328
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x1801823E4 (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueIPv4(signed __int64 **this, char **a2, unsigned __int8 *a3)
{
  int v6; // [rsp+20h] [rbp-78h]
  int v7; // [rsp+28h] [rbp-70h]
  size_t Size; // [rsp+30h] [rbp-68h]
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  char Src[32]; // [rsp+50h] [rbp-48h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(signed __int64 **, char **, __int64, unsigned __int8 *))(*this)[7])(
         this,
         a2,
         4LL,
         a3) )
  {
    v7 = a3[3];
    v6 = a3[2];
    LODWORD(Size) = 2 * swprintf_s<16>(Src, L"%u.%u.%u.%u", *a3, a3[1], v6, v7);
    JsonBuilder::AddValue(this[5], &v9, 0, (__int64)a2, a2 + 2, 0xF5u, Size, Src);
  }
}
