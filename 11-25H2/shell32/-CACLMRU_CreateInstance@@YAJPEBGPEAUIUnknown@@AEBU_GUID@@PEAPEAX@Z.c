/*
 * XREFs of ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015C9F0
 * Callers:
 *     CACLMRU_CreateInstance @ 0x1801DFFD0 (CACLMRU_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CACLMRU@@QEAA@XZ @ 0x18015CA9C (--0CACLMRU@@QEAA@XZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x18015CAE0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x18015CC40 (-Release@CACLMRU@@UEAAKXZ.c)
 */

__int64 __fastcall CACLMRU_CreateInstance(
        const unsigned __int16 *a1,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // edi
  CACLMRU *v7; // rax
  CACLMRU *v8; // rax
  CACLMRU *v9; // rbx

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (CACLMRU *)operator new(0x48uLL);
  if ( v7 )
  {
    v8 = CACLMRU::CACLMRU(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = CACLMRU::Initialize(
             (CACLMRU *)((char *)v8 + 16),
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU",
             0x1Au);
      if ( v6 >= 0 )
        v6 = QISearch(v9, &stru_180626E50, a3, a4);
      CACLMRU::Release(v9);
    }
  }
  return (unsigned int)v6;
}
