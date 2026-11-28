/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180091A80
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180020C10 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1801930FC (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **a2)
{
  int v4; // r8d
  unsigned int i; // edx
  HMODULE v6; // rbx
  BYTE *v7; // rdi
  HRSRC ResourceW; // rax
  HRSRC v9; // rsi
  HGLOBAL Resource; // rax
  const CHAR *v11; // rbp
  unsigned __int64 v12; // rsi
  WCHAR *v13; // rax
  HRESULT Error; // ebx
  __int64 v15; // rdx
  IStream *v16; // r14
  LPVOID v18; // rax
  void *v19; // rsi

  *a2 = 0LL;
  LOWORD(v4) = 3;
  for ( i = 0; i < 0xE; ++i )
  {
    if ( dword_18065E150[3 * i] == *((_DWORD *)this + 5) )
    {
      v4 = dword_18065E150[3 * i + 1];
      break;
    }
  }
  v6 = g_hinst;
  v7 = 0LL;
  ResourceW = FindResourceW(g_hinst, (LPCWSTR)(unsigned __int16)v4, L"UIFILE");
  v9 = ResourceW;
  if ( ResourceW
    && (Resource = LoadResource(v6, ResourceW)) != 0LL
    && (v11 = (const CHAR *)LockResource(Resource)) != 0LL )
  {
    v12 = SizeofResource(v6, v9) + 1;
    if ( !is_mul_ok(v12, 2uLL) )
      return (unsigned int)-2147024362;
    v13 = (WCHAR *)LocalAlloc(0x40u, 2 * v12);
    v7 = (BYTE *)v13;
    if ( !v13 )
      return (unsigned int)-2147024882;
    Error = 0;
    SHAnsiToUnicode(v11, v13, v12);
  }
  else
  {
    Error = ResultFromLastError();
  }
  if ( Error >= 0 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&v7[2 * v15] );
    v16 = SHCreateMemStream(v7, 2 * (int)v15 + 2);
    if ( v16 )
    {
      v18 = operator new(0x20uLL);
      if ( v18 )
        v19 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v18, *((unsigned int *)this + 5), v16);
      else
        v19 = 0LL;
      if ( v19 )
      {
        Error = QISearch(
                  v19,
                  &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)a2);
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v19);
      }
      else
      {
        Error = -2147024882;
      }
      ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
    }
    else
    {
      Error = -2147024882;
    }
    LocalFree(v7);
  }
  return (unsigned int)Error;
}
