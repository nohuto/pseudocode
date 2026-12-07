/*
 * XREFs of ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z
 *     __security_check_cookie
 *     FillUrlTemplate
 *     INamedPropertyStore_SetString
 *     INamedPropertyStore_SetUInt32
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReplaceSearchTerms(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v6; // ebx
  DWORD CurrentThreadId; // eax
  unsigned __int16 KeyboardLayout; // ax
  int v9; // eax
  WCHAR *v10; // r8
  __int64 v11; // r8
  __int64 v12; // r9
  void *ppv[2]; // [rsp+30h] [rbp-99h] BYREF
  WCHAR Name[88]; // [rsp+40h] [rbp-89h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  if ( (unsigned int)IsValidOpenSearchTemplate(a1) )
  {
    ppv[0] = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, ppv);
    if ( v6 >= 0 )
    {
      v6 = INamedPropertyStore_SetString((__int64 *)ppv[0], (__int64)L"searchTerms", (__int64)a2);
      if ( v6 >= 0 )
      {
        v6 = INamedPropertyStore_SetString((__int64 *)ppv[0], (__int64)L"inputEncoding", (__int64)L"UTF-8");
        if ( v6 >= 0 )
        {
          v6 = INamedPropertyStore_SetString((__int64 *)ppv[0], (__int64)L"outputEncoding", (__int64)L"UTF-8");
          if ( v6 >= 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            KeyboardLayout = (unsigned __int16)GetKeyboardLayout(CurrentThreadId);
            v9 = LCIDToLocaleName(KeyboardLayout, Name, 85, 0);
            v10 = Name;
            if ( !v9 )
            {
              v10 = (WCHAR *)L"*";
            }
            v6 = INamedPropertyStore_SetString((__int64 *)ppv[0], (__int64)L"language", (__int64)v10);
            if ( v6 >= 0 )
            {
              v6 = INamedPropertyStore_SetUInt32((__int64 *)ppv[0], (__int64)L"startIndex", 1);
              if ( v6 >= 0 )
              {
                v6 = INamedPropertyStore_SetUInt32((__int64 *)ppv[0], (__int64)L"startPage", 1);
                if ( v6 >= 0 )
                {
                  v6 = INamedPropertyStore_SetUInt32((__int64 *)ppv[0], (__int64)L"count", 10);
                  if ( v6 >= 0 )
                  {
                    v6 = FillUrlTemplate(a1, (__int64)ppv[0], v11, v12, a3);
                  }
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
