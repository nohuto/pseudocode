/*
 * XREFs of ?CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z @ 0x1802DE780
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z @ 0x1801D6B1C (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::CheckCache(CDefView *this, struct IShellItem *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 520);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 13);
  v7[0] = a2;
  v5 = 0;
  v7[1] = 0LL;
  if ( (unsigned int)CDSA_Base<COPY_CACHE_ITEM>::Search((HDSA *)this + 64, (const struct COPY_CACHE_ITEM *)v7) == -1 )
    v5 = -2147467259;
  LeaveCriticalSection(v2);
  return v5;
}
