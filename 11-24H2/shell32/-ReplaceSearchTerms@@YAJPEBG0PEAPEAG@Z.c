/*
 * XREFs of ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18028C0E0
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x18028DC9C (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1802A4834 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802851F0 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     FillUrlTemplate @ 0x1805359FC (FillUrlTemplate.c)
 *     INamedPropertyStore_SetString @ 0x180535DD4 (INamedPropertyStore_SetString.c)
 *     INamedPropertyStore_SetUInt32 @ 0x180535E14 (INamedPropertyStore_SetUInt32.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReplaceSearchTerms(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v5; // esi
  HRESULT v6; // ebx
  DWORD CurrentThreadId; // eax
  unsigned __int16 KeyboardLayout; // ax
  int v9; // eax
  WCHAR *v10; // r8
  int v11; // r8d
  int v12; // r9d
  void *ppv[2]; // [rsp+30h] [rbp-99h] BYREF
  WCHAR Name[88]; // [rsp+40h] [rbp-89h] BYREF

  v5 = (int)a1;
  *a3 = 0LL;
  v6 = -2147467259;
  if ( (unsigned int)IsValidOpenSearchTemplate(a1) )
  {
    ppv[0] = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, ppv);
    if ( v6 >= 0 )
    {
      v6 = INamedPropertyStore_SetString(ppv[0], L"searchTerms", a2);
      if ( v6 >= 0 )
      {
        v6 = INamedPropertyStore_SetString(ppv[0], L"inputEncoding", L"UTF-8");
        if ( v6 >= 0 )
        {
          v6 = INamedPropertyStore_SetString(ppv[0], L"outputEncoding", L"UTF-8");
          if ( v6 >= 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            KeyboardLayout = (unsigned __int16)GetKeyboardLayout(CurrentThreadId);
            v9 = LCIDToLocaleName(KeyboardLayout, Name, 85, 0);
            v10 = Name;
            if ( !v9 )
              v10 = (WCHAR *)L"*";
            v6 = INamedPropertyStore_SetString(ppv[0], L"language", v10);
            if ( v6 >= 0 )
            {
              v6 = INamedPropertyStore_SetUInt32(ppv[0], L"startIndex", 1LL);
              if ( v6 >= 0 )
              {
                v6 = INamedPropertyStore_SetUInt32(ppv[0], L"startPage", 1LL);
                if ( v6 >= 0 )
                {
                  v6 = INamedPropertyStore_SetUInt32(ppv[0], L"count", 10LL);
                  if ( v6 >= 0 )
                    v6 = FillUrlTemplate(v5, ppv[0], v11, v12, (__int64)a3);
                }
              }
            }
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  }
  return (unsigned int)v6;
}
