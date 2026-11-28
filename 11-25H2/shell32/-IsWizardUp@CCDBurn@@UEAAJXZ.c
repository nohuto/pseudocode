/*
 * XREFs of ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x18024DD30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800FA2F0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800FA3C0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800FA408 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 */

__int64 __fastcall CCDBurn::IsWizardUp(CCDBurn *this)
{
  CCDBurn *v1; // rax
  unsigned int v2; // ebx
  CCDBurn *v3; // rax
  HANDLE *v4; // rdi

  v1 = (CCDBurn *)operator new(0x420uLL);
  v2 = 0;
  if ( v1 && (v3 = CCDBurn::CCDBurn(v1), (v4 = (HANDLE *)v3) != 0LL) )
  {
    if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning(v3) )
    {
      ReleaseMutex(v4[130]);
      v2 = 1;
    }
    CCDBurn::Release((CCDBurn *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
