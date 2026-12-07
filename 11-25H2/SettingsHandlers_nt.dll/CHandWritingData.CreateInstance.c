/*
 * XREFs of ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCHandWritingData@@QEAAPEAXI@Z
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z
 */

__int64 __fastcall CHandWritingData::CreateInstance(size_t *a1, struct CHandWritingData **a2)
{
  int v4; // edi
  CHandWritingData *v5; // rax
  CHandWritingData *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CHandWritingData *)operator new(2056LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_BYTE *)v5 + 2048) = 0;
    *((_DWORD *)v5 + 513) = 0;
    *(_WORD *)v5 = 0;
    *((_WORD *)v5 + 256) = 0;
    *((_WORD *)v5 + 512) = 0;
    *((_WORD *)v5 + 768) = 0;
    v4 = CHandWritingData::_Initialize(v5, a1);
    if ( v4 < 0 )
    {
      CHandWritingData::`scalar deleting destructor'(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v4;
}
