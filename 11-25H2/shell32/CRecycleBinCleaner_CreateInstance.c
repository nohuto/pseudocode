/*
 * XREFs of CRecycleBinCleaner_CreateInstance @ 0x1803ED840
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CRecycleBinCleaner@@QEAA@XZ @ 0x1803ED3AC (--0CRecycleBinCleaner@@QEAA@XZ.c)
 *     ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED6C0 (-QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x1803ED730 (-Release@CRecycleBinCleaner@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinCleaner_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CRecycleBinCleaner *v6; // rax
  CRecycleBinCleaner *v7; // rax
  CRecycleBinCleaner *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CRecycleBinCleaner *)operator new(0x18uLL);
  if ( v6 )
  {
    v7 = CRecycleBinCleaner::CRecycleBinCleaner(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CRecycleBinCleaner::QueryInterface(v7, a2, a3);
      CRecycleBinCleaner::Release(v8);
    }
  }
  return Interface;
}
