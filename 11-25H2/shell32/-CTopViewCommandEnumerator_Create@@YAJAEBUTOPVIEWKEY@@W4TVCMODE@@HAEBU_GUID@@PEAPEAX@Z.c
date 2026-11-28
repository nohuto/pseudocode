/*
 * XREFs of ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180317E28
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803181A0 (-EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x180318D80 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 */

__int64 __fastcall CTopViewCommandEnumerator_Create(_OWORD *a1, int a2, int a3, __int64 a4, void **ppv)
{
  char *v8; // rax
  __int64 v9; // r9
  void *v10; // rbx
  __int128 v11; // xmm1
  HRESULT v12; // edi

  *ppv = 0LL;
  v8 = (char *)operator new(0x50uLL);
  v10 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CTopViewCommandEnumerator::`vftable';
    *((_OWORD *)v8 + 1) = *a1;
    v11 = a1[1];
    *((_DWORD *)v8 + 12) = a3;
    *((_DWORD *)v8 + 16) = a2;
    *((_OWORD *)v8 + 2) = v11;
    *((_QWORD *)v8 + 9) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    v12 = SHGetFolderTypeDescription(v8 + 16, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v8 + 56, v9);
    if ( v12 >= 0 )
      v12 = QISearch(
              v10,
              &`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit,
              &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
              ppv);
    CTopViewCommandEnumerator::Release((CTopViewCommandEnumerator *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
