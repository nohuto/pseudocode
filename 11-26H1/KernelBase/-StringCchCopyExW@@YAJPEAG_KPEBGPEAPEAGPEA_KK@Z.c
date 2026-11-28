/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800067F0
 * Callers:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180006384 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     PathCchAddExtension @ 0x18009C820 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x1801380A0 (PathCchRenameExtension.c)
 * Callees:
 *     StringExHandleFillBehindNullW @ 0x180137FD0 (StringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x180137FFC (RtlStringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyExW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  const WCHAR *v8; // r10
  __int64 v10; // rcx
  unsigned __int16 *v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // ebx
  __int64 result; // rax
  int v18; // eax
  unsigned __int16 *v19; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v20[8]; // [rsp+38h] [rbp-40h] BYREF

  v8 = a3;
  v10 = 2147483646LL;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( a2 - 1 <= 0x7FFFFFFE )
    {
      v11 = a1;
      v19 = a1;
      v12 = a2;
      v20[0] = a2;
      goto LABEL_4;
    }
LABEL_20:
    v16 = -2147024809;
    if ( a2 )
      *a1 = 0;
    return v16;
  }
  if ( !a1 && a2 || a2 > 0x7FFFFFFF )
    goto LABEL_20;
  v19 = a1;
  v11 = a1;
  v20[0] = a2;
  v12 = a2;
  if ( !a3 )
    v8 = &word_1802A5FA4;
LABEL_4:
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v16 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v13 = a2;
      v14 = a1;
      v15 = 0LL;
      while ( v10 )
      {
        a3 = (const unsigned __int16 *)*v8;
        if ( !(_WORD)a3 )
          break;
        *v14 = (unsigned __int16)a3;
        ++v8;
        ++v14;
        --v10;
        ++v15;
        if ( !--v13 )
        {
          *(v14 - 1) = 0;
          v11 = &a1[v15 - 1];
          v12 = a2 - (v15 - 1);
          v19 = v11;
          v20[0] = v12;
          v16 = -2147024774;
          goto LABEL_31;
        }
      }
      *v14 = 0;
      v12 = a2 - v15;
      v11 = &a1[v15];
      if ( (dwFlags & 0x200) != 0 && v12 > 1 )
        StringExHandleFillBehindNullW(&a1[v15], 2 * v12, dwFlags);
      v16 = 0;
      goto LABEL_13;
    }
    v16 = 0;
    if ( !*v8 )
      goto LABEL_13;
    v18 = -2147024774;
    if ( !a1 )
      v18 = -2147024809;
    v16 = v18;
  }
LABEL_31:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    RtlStringExHandleOtherFlagsW(a1, 2 * a2, a3, &v19, v20, dwFlags);
    v11 = v19;
    v12 = v20[0];
  }
  if ( v16 != -2147024774 )
    return v16;
LABEL_13:
  if ( a4 )
    *a4 = v11;
  result = v16;
  if ( a5 )
    *a5 = v12;
  return result;
}
