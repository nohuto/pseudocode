/*
 * XREFs of ?_InitSetRoot@CRegSupportBuf@@MEAAHPEBG0@Z @ 0x1805E0B50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

_BOOL8 __fastcall CRegSupportBuf::_InitSetRoot(CRegSupportBuf *this, char *a2, char *a3)
{
  unsigned __int16 *v4; // rbx
  int v5; // eax

  v4 = (unsigned __int16 *)((char *)this + 48);
  v5 = StringCchCopyW((char *)this + 48, 260LL, a2);
  if ( v5 >= 0 )
  {
    if ( a3 )
    {
      v5 = StringCchCatW(v4, 260LL, (char *)L"\\");
      if ( v5 >= 0 )
        v5 = StringCchCatW(v4, 260LL, a3);
    }
  }
  return v5 >= 0;
}
