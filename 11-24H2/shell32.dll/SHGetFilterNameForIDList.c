/*
 * XREFs of SHGetFilterNameForIDList
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHGetFilterNameForIDList(const ITEMIDLIST *a1, _QWORD *a2)
{
  int v3; // ebp
  __int64 v4; // rbx
  IUnknown *v5; // rdi
  __int64 v7; // rcx
  IUnknown *v8; // rsi
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v9 = 0;
  pv = 0LL;
  v3 = SHGetFiltersFromIDList(a1, (struct IFilterCondition ***)&pv, &v9);
  if ( v3 >= 0 )
  {
    v4 = v9;
    v5 = (IUnknown *)pv;
    if ( v9 )
    {
      v7 = *((_QWORD *)pv + v9 - 1);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, a2);
    }
    else
    {
      v3 = -2147467259;
    }
    if ( v5 )
    {
      if ( (_DWORD)v4 )
      {
        v8 = v5;
        do
        {
          SafeRelease<IViewSettings>(v8++);
          --v4;
        }
        while ( v4 );
      }
      CoTaskMemFree(v5);
    }
  }
  return (unsigned int)v3;
}
