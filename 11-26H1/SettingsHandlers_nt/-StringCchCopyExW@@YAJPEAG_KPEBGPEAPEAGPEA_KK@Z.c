/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180127CA0
 * Callers:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180123600 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1802169AC (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEA.c)
 * Callees:
 *     StringExHandleFillBehindNullW @ 0x180128010 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW @ 0x18012803C (StringExHandleOtherFlagsW.c)
 *     StringExValidateDestW @ 0x1801280FC (StringExValidateDestW.c)
 */

__int64 __fastcall StringCchCopyExW(
        unsigned __int16 *a1,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  HRESULT v7; // ebx
  const WCHAR *v8; // r8
  DWORD v9; // r9d
  size_t v10; // r10
  wchar_t *v11; // r11
  wchar_t *v12; // rsi
  size_t v13; // rdi
  const WCHAR *v14; // rax
  size_t v15; // rdx
  _WORD *v16; // rcx
  __int64 v17; // rdi
  __int16 v18; // ax
  _WORD *v19; // rax
  __int64 v20; // rcx
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF

  v7 = StringExValidateDestW(a1, a2, (const size_t)a3, dwFlags);
  if ( v7 < 0 )
  {
    if ( v10 )
      *v11 = 0;
  }
  else
  {
    ppszDestEnd = v11;
    v12 = v11;
    pcchRemaining[0] = v10;
    v13 = v10;
    if ( (v9 & 0x100) != 0 )
    {
      v14 = &LocaleName;
      if ( v8 )
        v14 = v8;
      v8 = v14;
    }
    v7 = 0;
    if ( (v9 & 0xFFFFE000) != 0 )
    {
      v7 = -2147024809;
      if ( v10 )
        *v11 = 0;
    }
    else if ( v10 )
    {
      v15 = v10;
      v16 = v11;
      v8 = (const WCHAR *)((char *)v8 - (__int64)v11);
      v17 = 0LL;
      do
      {
        if ( !(2147483646 - v10 + v15) )
          break;
        v18 = *(_WORD *)((char *)v16 + (_QWORD)v8);
        if ( !v18 )
          break;
        *v16 = v18;
        ++v17;
        ++v16;
        --v15;
      }
      while ( v15 );
      v19 = v16 - 1;
      if ( v15 )
        v19 = v16;
      v20 = v17 - 1;
      if ( v15 )
        v20 = v17;
      *v19 = 0;
      v12 = &v11[v20];
      ppszDestEnd = v12;
      v13 = v10 - v20;
      pcchRemaining[0] = v10 - v20;
      v7 = v15 == 0 ? 0x8007007A : 0;
      if ( v15 )
      {
        if ( (v9 & 0x200) != 0 && v13 > 1 )
          StringExHandleFillBehindNullW(&v11[v20], 2 * v13, v9);
        goto LABEL_13;
      }
    }
    else
    {
      if ( !*v8 )
      {
LABEL_13:
        if ( a4 )
          *a4 = v12;
        if ( a5 )
          *a5 = v13;
        return (unsigned int)v7;
      }
      v7 = v11 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (v9 & 0x1C00) != 0 && v10 )
    {
      StringExHandleOtherFlagsW(v11, 2 * v10, (size_t)v8, &ppszDestEnd, pcchRemaining, v9);
      v12 = ppszDestEnd;
      v13 = pcchRemaining[0];
    }
    if ( v7 == -2147024774 )
      goto LABEL_13;
  }
  return (unsigned int)v7;
}
