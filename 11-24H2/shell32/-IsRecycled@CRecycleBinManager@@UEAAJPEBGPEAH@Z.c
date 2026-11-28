/*
 * XREFs of ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180043DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180043E7C (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180044120 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180044190 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::IsRecycled(CRecycleBinManager *this, const unsigned __int16 *a2, int *a3)
{
  int v5; // esi
  CRecycleBinBase *v6; // rbx
  int (*v7)(CRecycleBinBase *__hidden, const unsigned __int16 *, int *); // rax
  int IsRecycled; // eax
  unsigned int (__fastcall *v9)(CRecycleBinBase *__hidden); // rax
  CRecycleBinBase *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0;
  v11 = 0LL;
  v5 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v7 = *(int (**)(CRecycleBinBase *__hidden, const unsigned __int16 *, int *))(*(_QWORD *)v11 + 112LL);
    if ( v7 == CRecycleBinBase::IsRecycled )
      IsRecycled = CRecycleBinBase::IsRecycled(v11, a2, a3);
    else
      IsRecycled = ((__int64 (__fastcall *)(CRecycleBinBase *, const unsigned __int16 *, int *))v7)(v11, a2, a3);
    v5 = IsRecycled;
    v9 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CRecycleBinBase::Release )
      CRecycleBinBase::Release(v6);
    else
      v9(v6);
  }
  return (unsigned int)v5;
}
