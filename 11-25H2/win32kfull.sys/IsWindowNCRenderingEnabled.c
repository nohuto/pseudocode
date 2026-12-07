/*
 * XREFs of ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     NtUserGetWindowCompositionAttribute
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callees:
 *     __security_check_cookie
 *     GetAppCompatFlags2QuadWord
 *     IsTopLevelOrLayeredChildWindow
 */

char __fastcall IsWindowNCRenderingEnabled(const struct tagWND *a1)
{
  char v2; // bl
  __int64 v3; // rdx
  int v4; // ebp
  __m128i *v5; // rcx
  int v6; // esi
  int v7; // ecx
  __int64 v8; // rdx
  int v9; // eax

  v2 = 0;
  v4 = IsTopLevelOrLayeredChildWindow((__int64)a1);
  if ( v4 && (v5 = (__m128i *)*((_QWORD *)a1 + 46)) != 0LL )
  {
    v6 = _mm_cvtsi128_si32(_mm_srli_si128(*v5, 4));
    v7 = _mm_cvtsi128_si32(*v5) & 0xFFFFF;
  }
  else
  {
    v6 = 0;
    GetAppCompatFlags2QuadWord(*((_QWORD *)a1 + 2), v3);
    LOBYTE(v7) = 0;
    if ( !v4 )
    {
      return v2;
    }
  }
  v8 = *((_QWORD *)a1 + 5);
  v9 = *(_DWORD *)(v8 + 24);
  if ( ((v9 & 0x80000) == 0 || (v9 & 0x20000000) != 0) && (v7 & 1) == 0 )
  {
    if ( v6 )
    {
      if ( v6 == 2 )
      {
        return 1;
      }
    }
    else if ( ((unsigned __int8)~(*(_BYTE *)(v8 + 30) >> 2) & ((*(_BYTE *)(v8 + 30) & 0xC0) != 0xC0)) == 0 )
    {
      return 1;
    }
  }
  return v2;
}
