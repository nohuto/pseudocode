/*
 * XREFs of ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyControlBase::v_DrawContent(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // r14d
  UINT v10; // eax
  UINT v11; // edi
  __int64 format; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+28h] [rbp-40h]
  LPCWSTR lpchText; // [rsp+30h] [rbp-38h] BYREF

  lpchText = 0LL;
  v9 = (*(__int64 (__fastcall **)(char *, LPCWSTR *))(*((_QWORD *)this + 9) + 152LL))((char *)this + 72, &lpchText);
  if ( v9 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, HDC))(*(_QWORD *)this + 112LL))(
            this,
            a4,
            a5,
            a2);
    v11 = v10;
    if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
    {
      LODWORD(v14) = GetTextColor(a2);
      LODWORD(format) = v11;
      DUIDrawShadowText((__int64)a2, (__int64)lpchText, 0xFFFFFFFFLL, (__int64)a3, format, v14);
    }
    else
    {
      DrawTextW(a2, lpchText, -1, a3, v10);
    }
    CoTaskMemFree((LPVOID)lpchText);
  }
  return (unsigned int)v9;
}
