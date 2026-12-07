/*
 * XREFs of ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRecycleBinManager::IsRecycled(CRecycleBinManager *this, WCHAR *a2, int *a3)
{
  int v5; // esi
  CRecycleBinBase *v6; // rbx
  __int64 (__fastcall *v7)(LPCWSTR *, const unsigned __int16 *, int *); // rax
  int IsRecycled; // eax
  __int64 (__fastcall *v9)(CRecycleBinBase *); // rax
  CRecycleBinBase *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  v11 = 0LL;
  v5 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v7 = *(__int64 (__fastcall **)(LPCWSTR *, const unsigned __int16 *, int *))(*(_QWORD *)v11 + 112LL);
    if ( v7 == CRecycleBinBase::IsRecycled )
    {
      IsRecycled = CRecycleBinBase::IsRecycled((LPCWSTR *)v11, a2, a3);
    }
    else
    {
      IsRecycled = v7((LPCWSTR *)v11, a2, a3);
    }
    v5 = IsRecycled;
    v9 = *(__int64 (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CRecycleBinBase::Release )
    {
      CRecycleBinBase::Release(v6);
    }
    else
    {
      v9(v6);
    }
  }
  return (unsigned int)v5;
}
