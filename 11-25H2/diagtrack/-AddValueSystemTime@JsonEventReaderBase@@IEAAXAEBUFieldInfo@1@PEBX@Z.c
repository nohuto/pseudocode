/*
 * XREFs of ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18012807C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueSystemTime(signed __int64 **this, char **a2, SYSTEMTIME *a3)
{
  SYSTEMTIME v6; // xmm0
  _FILETIME FileTime; // [rsp+40h] [rbp-48h] BYREF
  __int128 v8; // [rsp+48h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+58h] [rbp-30h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(signed __int64 **, char **, __int64, SYSTEMTIME *))(*this)[7])(
         this,
         a2,
         16LL,
         a3) )
  {
    v6 = *a3;
    FileTime = 0LL;
    SystemTime = v6;
    SystemTimeToFileTime(&SystemTime, &FileTime);
    JsonBuilder::AddValue(this[5], &v8, 0, (__int64)a2, a2 + 2, 0xFAu, 8u, (char *)&FileTime);
  }
}
