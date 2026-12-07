/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z
 * Callers:
 *     ?GetContentIdAndPath@NotificationsTargetedContentClient@ToastNotification@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 *     _anonymous_namespace_::StartsWith
 * Callees:
 *     ?find@?$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z
 *     wmemcmp
 */

__int64 __fastcall std::wstring::find(__int64 a1, wchar_t *a2, __int64 a3, size_t a4)
{
  size_t v7; // rbx
  __int64 v8; // rbx
  _WORD *v9; // rsi
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r10
  _QWORD *v13; // r11
  __int64 v14; // rcx

  if ( !a4 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 && a4 <= v7 )
  {
    v8 = v7 - a4 + 1;
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
    {
      v9 = (_WORD *)a1;
    }
    else
    {
      v9 = *(_WORD **)a1;
    }
    while ( 1 )
    {
      v10 = std::char_traits<unsigned short>::find(v9, v8, a2);
      if ( !v10 )
      {
        break;
      }
      if ( !wmemcmp(v10, a2, a4) )
      {
        if ( v13[3] >= 8uLL )
        {
          v13 = (_QWORD *)*v13;
        }
        return (v12 - (__int64)v13) >> 1;
      }
      v14 = (v11 - (__int64)v9) >> 1;
      v9 = (_WORD *)(v12 + 2);
      v8 += -1 - v14;
    }
  }
  return -1LL;
}
