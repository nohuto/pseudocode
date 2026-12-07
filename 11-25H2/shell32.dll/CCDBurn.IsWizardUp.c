/*
 * XREFs of ?IsWizardUp@CCDBurn@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ
 *     ?Release@CCDBurn@@UEAAKXZ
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
