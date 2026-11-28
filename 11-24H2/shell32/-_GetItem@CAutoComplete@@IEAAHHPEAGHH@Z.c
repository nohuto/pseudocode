/*
 * XREFs of ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1801B2B7C
 * Callers:
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1801B28E4 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801D46D8 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x180441630 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804437D0 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_GetItem(CAutoComplete *this, int a2, unsigned __int16 *a3, int a4, int a5)
{
  _DWORD *v6; // r8
  __int64 v7; // rsi
  WCHAR *v9; // r8
  struct _DPA *v10; // rcx
  char **Ptr; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = (_DWORD *)((char *)this + 1240);
  v7 = a4;
  if ( (*((_BYTE *)this + 1252) & 0x20) != 0 && a2 == *((_DWORD *)this + 311) - *v6 )
  {
    v9 = L"? %s";
    if ( a5 )
    {
      LoadStringW(g_hinst, 0x3341u, Buffer, 260);
      v9 = Buffer;
    }
    StringCchPrintfW(a3, v7, v9, *((_QWORD *)this + 144));
    return 1LL;
  }
  v10 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v10 )
    goto LABEL_10;
  v10 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v10 )
    goto LABEL_10;
  v10 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v10 )
  {
    a2 += *v6;
LABEL_10:
    Ptr = (char **)DPA_GetPtr(v10, a2);
    if ( Ptr )
    {
      StringCchCopyW((char *)a3, v7, Ptr[2]);
      return 1LL;
    }
  }
  if ( (int)v7 >= 1 )
    *a3 = 0;
  return 1LL;
}
