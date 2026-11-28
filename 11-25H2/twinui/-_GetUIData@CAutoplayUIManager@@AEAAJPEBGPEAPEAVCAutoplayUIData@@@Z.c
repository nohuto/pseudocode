/*
 * XREFs of ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x180172EF8
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1800B8DC4 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800CA580 (DPA_GetPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x180172C4C (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180172D78 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIManager::_GetUIData(CAutoplayUIManager *this, WCHAR *a2, struct CAutoplayUIData **a3)
{
  struct _DPA *v4; // rcx
  int v6; // esi
  int v7; // r15d
  int i; // ebp
  const WCHAR *Ptr; // rax
  volatile signed __int32 *v10; // rbx
  CAutoplayUIData *v11; // rax
  CAutoplayUIData *v12; // rdi

  *a3 = 0LL;
  v4 = hdpa;
  v6 = -2147024894;
  if ( hdpa )
    v7 = *(_DWORD *)hdpa;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v4, i);
    v10 = (volatile signed __int32 *)Ptr;
    if ( *((_BYTE *)Ptr + 564) )
    {
      if ( !StrCmpIW(Ptr + 4, a2) )
      {
        *a3 = (struct CAutoplayUIData *)v10;
        _InterlockedIncrement(v10 + 140);
        return 0;
      }
    }
    else
    {
      v11 = (CAutoplayUIData *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( v11 )
      {
        *((_QWORD *)v11 + 71) = 0LL;
        *(_QWORD *)v11 = &CAutoplayUIData::`vftable';
        *((_DWORD *)v11 + 140) = 1;
        *((_BYTE *)v11 + 564) = 0;
        v6 = CAutoplayUIData::Initialize(v11, (char *)a2);
        if ( v6 >= 0 && *((_DWORD *)v10 + 137) == *((_DWORD *)v12 + 137) )
        {
          *a3 = (struct CAutoplayUIData *)v10;
          _InterlockedIncrement(v10 + 140);
          v6 = 0;
          CAutoplayUIData::Release(v12);
          return (unsigned int)v6;
        }
        CAutoplayUIData::Release(v12);
      }
    }
    v4 = hdpa;
  }
  return (unsigned int)v6;
}
