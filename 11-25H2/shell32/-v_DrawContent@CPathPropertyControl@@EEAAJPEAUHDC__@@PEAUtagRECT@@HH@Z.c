/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801B2B50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x1801B2CF0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1801B2DF8 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(WCHAR **this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  unsigned int DrawTextFlags; // eax
  WCHAR *v9; // rdx
  UINT format; // edi
  char v11; // al
  __int64 v12; // r8
  WCHAR *v13; // rcx
  signed __int64 v14; // rdx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned int v20; // r8d
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR chText[264]; // [rsp+240h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)this, a4, a5, a2);
  v9 = this[41];
  format = DrawTextFlags;
  if ( !a5 )
  {
    if ( !v9 || (v11 = 0, !*v9) )
      v11 = 1;
    if ( v11 )
      return 0LL;
    v12 = 260LL;
    v13 = pszPath;
    v14 = (char *)v9 - (char *)pszPath;
    do
    {
      if ( v12 == -2147483386 )
        break;
      v15 = *(WCHAR *)((char *)v13 + v14);
      if ( !v15 )
        break;
      *v13++ = v15;
      --v12;
    }
    while ( v12 );
    v16 = v13 - 1;
    if ( v12 )
      v16 = v13;
    *v16 = 0;
    v17 = v12 == 0 ? 0x8007007A : 0;
    if ( !v12 )
    {
      v18 = 114LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v18, (int)"shell\\shell32\\pathcontrol.cpp", (const char *)v17);
      return v17;
    }
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (format & 0x20000) != 0 )
      format = format & 0xFFFDFFFD | 2;
    if ( (int)AddLtrEscapeCharacters(pszPath, chText, v20) < 0 )
    {
      v17 = StringCchCopyW((char *)chText, 260LL, (char *)pszPath);
      if ( (v17 & 0x80000000) != 0 )
      {
        v18 = 126LL;
        goto LABEL_14;
      }
    }
    v9 = chText;
  }
  DrawTextExW(a2, v9, -1, a3, format, 0LL);
  return 0LL;
}
