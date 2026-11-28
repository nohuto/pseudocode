/*
 * XREFs of ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180141D28
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x180141DE4 (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueIPv4(signed __int64 **this, char **a2, unsigned __int8 *a3)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-78h]
  int v8; // [rsp+28h] [rbp-70h]
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  char Src[32]; // [rsp+50h] [rbp-48h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(signed __int64 **, char **, __int64, unsigned __int8 *))(*this)[7])(
         this,
         a2,
         4LL,
         a3) )
  {
    v8 = a3[3];
    v7 = a3[2];
    v6 = swprintf_s<16>(Src, L"%u.%u.%u.%u", *a3, a3[1], v7, v8);
    JsonBuilder::AddValue(this[5], &v9, 0, (__int64)a2, a2 + 2, 0xF5u, 2 * v6, Src);
  }
}
