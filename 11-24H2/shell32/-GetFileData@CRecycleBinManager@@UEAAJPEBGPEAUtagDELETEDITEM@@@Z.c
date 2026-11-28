/*
 * XREFs of ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1801B44C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180043E7C (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::GetFileData(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        struct tagDELETEDITEM *a3)
{
  int v5; // edi
  struct IRecycleBin *v6; // rbx
  struct IRecycleBin *v8; // [rsp+40h] [rbp+18h] BYREF

  v5 = -2147024809;
  if ( a3 )
  {
    v8 = 0LL;
    *(_OWORD *)a3 = 0LL;
    *((_OWORD *)a3 + 1) = 0LL;
    v5 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v5 = (*(__int64 (__fastcall **)(struct IRecycleBin *, const unsigned __int16 *, struct tagDELETEDITEM *))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             a3);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
