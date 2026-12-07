/*
 * XREFs of ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Copy@CRgnData@Internal@FastRegion@@QEAAXAEBV123@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

__int64 __fastcall FastRegion::CRegion::CopyData(void **this, const struct FastRegion::Internal::CRgnData *a2)
{
  int *v2; // r14
  FastRegion::Internal::CRgnData *v3; // rbx
  char *v6; // r10
  int v7; // eax
  int v8; // edi
  const struct std::nothrow_t *v10; // rdx

  v2 = (int *)(this + 1);
  v3 = (FastRegion::Internal::CRgnData *)*this;
  v6 = (char *)a2 + 8 * *(_DWORD *)a2 - 8;
  v7 = 60;
  v8 = *((_DWORD *)v6 + 4) + 8 * *(_DWORD *)a2 - *((_DWORD *)a2 + 4) - ((_DWORD)a2 + 12) + (_DWORD)v6 + 24;
  if ( this + 1 != *this )
  {
    v7 = *v2;
  }
  if ( v7 >= v8 )
  {
    goto LABEL_4;
  }
  v3 = (FastRegion::Internal::CRgnData *)operator new[](v8, a2);
  if ( v3 )
  {
    FastRegion::CRegion::FreeMemory(this, v10);
    *this = v3;
    *v2 = v8;
LABEL_4:
    FastRegion::Internal::CRgnData::Copy(v3, a2);
    return 0LL;
  }
  return 2147942414LL;
}
