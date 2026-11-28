/*
 * XREFs of ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x18043A770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180022EA0 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x1801147BC (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall CTravelLog::GetToolTipText(
        CTravelLog *this,
        struct IUnknown *a2,
        int a3,
        __int64 a4,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  unsigned int v6; // ebx
  int v7; // edi
  __int64 v8; // r9
  struct CTravelEntry *v10; // [rsp+20h] [rbp-1128h] BYREF
  WCHAR Buffer[80]; // [rsp+30h] [rbp-1118h] BYREF
  char v12[4176]; // [rsp+D0h] [rbp-1078h] BYREF

  v6 = 0;
  v10 = 0LL;
  v7 = a3 >> 31;
  *lpBuffer = 0;
  if ( (int)CTravelLog::_FindEntryByOffset(this, a2, a3, &v10) < 0 )
  {
    LoadStringW(g_hinst, v7 + 49859, lpBuffer, cchBufferMax);
  }
  else
  {
    CTravelEntry::GetDisplayName(v10, v12, 0x824u, v8);
    if ( LoadStringW(g_hinst, v7 + 49857, Buffer, 80) )
      return (unsigned int)StringCchPrintfW(lpBuffer, cchBufferMax, Buffer, v12);
    else
      return (unsigned int)-2147418113;
  }
  return v6;
}
