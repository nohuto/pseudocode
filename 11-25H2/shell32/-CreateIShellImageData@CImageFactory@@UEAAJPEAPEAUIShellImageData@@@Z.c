/*
 * XREFs of ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x180437560
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x18015F370 (-Release@CImageData@@UEAAKXZ.c)
 *     ??0CImageData@@QEAA@XZ @ 0x18015F3A4 (--0CImageData@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageFactory::CreateIShellImageData(CImageFactory *this, struct IShellImageData **a2)
{
  unsigned int v3; // edi
  CImageData *v4; // rax
  CImageData *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (CImageData *)operator new(0xC8uLL);
  if ( v4 )
    v5 = CImageData::CImageData(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_180621F50, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a2);
    CImageData::Release(v5);
  }
  return v3;
}
