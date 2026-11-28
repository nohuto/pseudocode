/*
 * XREFs of ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x1802F4E80
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F3DAC (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1802F3CD4 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x18038403C (GetDataObjectFormatNameFromFriendlyName.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _HStringVectorToStringArray(char a1, __int64 *a2, unsigned int *a3, LPVOID **a4)
{
  int DataObjectFormatNameFromFriendlyName; // ebx
  unsigned int v9; // eax
  void *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  const WCHAR *StringRawBuffer; // r8
  LPVOID *v17; // r9
  __int64 v18; // rbx
  HSTRING string[2]; // [rsp+20h] [rbp-248h] BYREF
  unsigned __int16 v21[256]; // [rsp+30h] [rbp-238h] BYREF

  FreeStringArray(*a3, *a4);
  *a4 = 0LL;
  DataObjectFormatNameFromFriendlyName = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 56))(a2, a3);
  if ( DataObjectFormatNameFromFriendlyName >= 0 )
  {
    v9 = *a3;
    if ( *a3 )
    {
      *a4 = 0LL;
      string[0] = 0LL;
      DataObjectFormatNameFromFriendlyName = ULongLongMult(v9, 8uLL, (unsigned __int64 *)string);
      if ( DataObjectFormatNameFromFriendlyName >= 0 )
        DataObjectFormatNameFromFriendlyName = CTCoAllocPolicy::Alloc(v10, 1, (SIZE_T)string[0], (void **)a4);
      if ( DataObjectFormatNameFromFriendlyName >= 0 )
      {
        v11 = 0LL;
        while ( 1 )
        {
          if ( (unsigned int)v11 >= *a3 )
            return (unsigned int)DataObjectFormatNameFromFriendlyName;
          v12 = *a2;
          string[0] = 0LL;
          DataObjectFormatNameFromFriendlyName = (*(__int64 (__fastcall **)(__int64 *, _QWORD, HSTRING *))(v12 + 48))(
                                                   a2,
                                                   (unsigned int)v11,
                                                   string);
          if ( DataObjectFormatNameFromFriendlyName >= 0 )
          {
            if ( !a1 )
            {
              v18 = (__int64)&(*a4)[v11];
              StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
              v17 = (LPVOID *)v18;
              goto LABEL_13;
            }
            v13 = (unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0LL);
            DataObjectFormatNameFromFriendlyName = GetDataObjectFormatNameFromFriendlyName(v13, v21);
            if ( DataObjectFormatNameFromFriendlyName >= 0 )
            {
              StringRawBuffer = (const WCHAR *)v21;
              v17 = &(*a4)[v11];
LABEL_13:
              DataObjectFormatNameFromFriendlyName = _AllocString<CTCoAllocPolicy>(v15, v14, StringRawBuffer, v17);
            }
          }
          v11 = (unsigned int)(v11 + 1);
          if ( DataObjectFormatNameFromFriendlyName < 0 )
          {
            FreeStringArray(*a3, *a4);
            *a4 = 0LL;
            return (unsigned int)DataObjectFormatNameFromFriendlyName;
          }
        }
      }
    }
  }
  return (unsigned int)DataObjectFormatNameFromFriendlyName;
}
