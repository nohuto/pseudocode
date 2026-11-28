/*
 * XREFs of ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18040CE90
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18040CF70 (-GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180125190 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18040DF80 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::GetSize(__int64 a1, unsigned int a2, WCHAR *a3, LONG *a4, int *a5)
{
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  int v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+34h] [rbp-34h]
  LONG v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+3Ch] [rbp-2Ch]

  *a5 = 0;
  a5[1] = 0;
  if ( a3 && a2 == 1 )
  {
    v8 = CHyperlinkPropertyControl::_EnsureMarkup((CHyperlinkPropertyControl *)(a1 - 64));
    if ( v8 >= 0 )
    {
      v12 = 0;
      v13 = 0;
      if ( a4 )
      {
        v14 = *a4;
        v9 = a4[1];
      }
      else
      {
        v9 = 0x7FFFFFFF;
        v14 = 0x7FFFFFFF;
      }
      v10 = *(_QWORD *)(a1 + 304);
      v15 = v9;
      v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD, int *))(*(_QWORD *)v10 + 160LL))(v10, a3, 0LL, &v12);
      if ( v8 >= 0 )
      {
        *a5 = v14 - v12;
        a5[1] = v15 - v13;
      }
    }
  }
  else
  {
    return (unsigned int)CPropertyControlBase::GetSize(a1, a2, a3, a4, a5);
  }
  return (unsigned int)v8;
}
