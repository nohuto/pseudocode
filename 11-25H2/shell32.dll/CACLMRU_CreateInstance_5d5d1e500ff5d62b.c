/*
 * XREFs of ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CACLMRU_CreateInstance
 * Callees:
 *     ??0CACLMRU@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z
 *     ?Release@CACLMRU@@UEAAKXZ
 */

__int64 __fastcall CACLMRU_CreateInstance(
        const unsigned __int16 *a1,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // edi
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
             26);
      if ( v6 >= 0 )
      {
        v6 = QISearch(v9, &stru_180626E50, a3, a4);
      }
      CACLMRU::Release(v9);
    }
  }
  return (unsigned int)v6;
}
