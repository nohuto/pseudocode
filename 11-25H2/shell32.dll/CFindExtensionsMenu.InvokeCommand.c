/*
 * XREFs of ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z
 *     __security_check_cookie
 *     HDXA_LetHandlerProcessCommandEx
 *     memset_0
 */

__int64 __fastcall CFindExtensionsMenu::InvokeCommand(HDSA *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int lpVerb; // edx
  int v5; // ebx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD Src[14]; // [rsp+30h] [rbp-88h] BYREF

  lpVerb = (unsigned int)a2->lpVerb;
  if ( lpVerb >= *((_DWORD *)this + 6) )
  {
    CFindExtensionsMenu::_InvokeStatic((CFindExtensionsMenu *)this, lpVerb - *((_DWORD *)this + 6));
    return 0;
  }
  else
  {
    memset_0((char *)Src + 4, 0, 0x64uLL);
    hMem[0] = 0LL;
    LODWORD(Src[0]) = 104;
    v5 = ICI2ICIX((__int64)a2, (__int64)Src, (__int64)hMem);
    if ( v5 >= 0 )
    {
      v5 = HDXA_LetHandlerProcessCommandEx(this[2], Src, 0LL, 0LL);
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)v5;
}
