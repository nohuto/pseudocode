/*
 * XREFs of ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18040DF80
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18040CE90 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ @ 0x18040D1A0 (-InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18040FD40 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180125564 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::_EnsureMarkup(const WCHAR **this, HFONT a2)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  HFONT Font; // rbp
  __int64 (__fastcall *v6)(unsigned __int64, _QWORD, HFONT, HFONT, GUID *, _QWORD *); // rax
  const WCHAR *v7; // rdx

  result = 0LL;
  v3 = this + 46;
  if ( !this[46] )
  {
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, a2);
    v6 = (__int64 (__fastcall *)(unsigned __int64, _QWORD, HFONT, HFONT, GUID *, _QWORD *))qword_1807429C8;
    if ( qword_1807429C8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807429C8, (const CHAR *)0x18B);
      v6 = (__int64 (__fastcall *)(unsigned __int64, _QWORD, HFONT, HFONT, GUID *, _QWORD *))qword_1807429C8;
    }
    if ( v6 )
    {
      result = v6(
                 (unsigned __int64)(this + 41) & -(__int64)(this != 0LL),
                 0LL,
                 Font,
                 Font,
                 &GUID_d6d2fbae_f116_458c_8c34_03569877a2d2,
                 v3);
      if ( (int)result >= 0 )
      {
        v7 = &pszStart;
        if ( this[43] )
          v7 = this[43];
        return (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(*(_QWORD *)*v3 + 72LL))(*v3, v7);
      }
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
