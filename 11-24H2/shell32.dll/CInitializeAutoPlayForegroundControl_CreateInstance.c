/*
 * XREFs of CInitializeAutoPlayForegroundControl_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInitializeAutoPlayForegroundControl@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ
 */

__int64 __fastcall CInitializeAutoPlayForegroundControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CInitializeAutoPlayForegroundControl *v6; // rax
  CInitializeAutoPlayForegroundControl *v7; // rax
  CDefFolderMenuCallback *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CInitializeAutoPlayForegroundControl *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CInitializeAutoPlayForegroundControl::CInitializeAutoPlayForegroundControl(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18063D4E0, a2, a3);
      CDefFolderMenuCallback::Release(v8);
    }
  }
  return v5;
}
