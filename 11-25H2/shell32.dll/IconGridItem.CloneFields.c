/*
 * XREFs of ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconGridItem::CloneFields(
        IconGridItem *this,
        const struct IconGridItem *a2,
        __int64 a3,
        const char *a4)
{
  _BYTE *v5; // rbx
  __int64 v6; // rcx
  char *v7; // rax
  size_t v8; // r14
  size_t v9; // rbp
  char *v10; // rax
  char *v11; // rsi
  void **v12; // rbx
  void *v13; // rbp
  DWORD LastError; // edi
  __int64 v16; // rcx
  char v17; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v5 = (_BYTE *)*((_QWORD *)a2 + 2);
  if ( !v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  }
  v6 = 0x7FFFFFFFLL;
  v7 = (char *)*((_QWORD *)a2 + 2);
  do
  {
    if ( !*(_WORD *)v7 )
    {
      break;
    }
    v7 += 2;
    --v6;
  }
  while ( v6 );
  v8 = 2 * ((v7 - v5) >> 1);
  v9 = v8 + 2;
  v10 = (char *)CoTaskMemAlloc(v8 + 2);
  v11 = v10;
  if ( v10 )
  {
    if ( v8 )
    {
      if ( v9 < v8 )
      {
        memset_0(v10, 0, v9);
        *(_DWORD *)_o__errno(v16) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v10, v5, v8);
      }
    }
    *(_WORD *)&v11[v8] = 0;
  }
  v12 = (void **)((char *)this + 16);
  if ( (char *)this + 16 == &v17 )
  {
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
  else
  {
    v13 = *v12;
    if ( *v12 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v13);
      SetLastError(LastError);
    }
    *v12 = v11;
  }
  if ( *v12 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    33LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
