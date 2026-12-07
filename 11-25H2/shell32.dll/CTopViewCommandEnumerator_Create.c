/*
 * XREFs of ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ
 */

__int64 __fastcall CTopViewCommandEnumerator_Create(_OWORD *a1, int a2, int a3, __int64 a4, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  __int128 v10; // xmm1
  int v11; // edi

  *ppv = 0LL;
  v8 = operator new(0x50uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *v8 = &CTopViewCommandEnumerator::`vftable';
    *((_OWORD *)v8 + 1) = *a1;
    v10 = a1[1];
    *((_DWORD *)v8 + 12) = a3;
    *((_DWORD *)v8 + 16) = a2;
    *((_OWORD *)v8 + 2) = v10;
    v8[9] = 0LL;
    v8[7] = 0LL;
    v11 = SHGetFolderTypeDescription(
            (__int64)(v8 + 2),
            (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
            (__int64)(v8 + 7));
    if ( v11 >= 0 )
    {
      v11 = QISearch(
              v9,
              &`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit,
              &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
              ppv);
    }
    CTopViewCommandEnumerator::Release((CTopViewCommandEnumerator *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
