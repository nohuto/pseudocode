/*
 * XREFs of ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 * Callers:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::Empty(__int64 *a1)
{
  __int64 v2; // rcx
  ATL::CStringData *v3; // rcx
  __int64 v4; // rbx

  v2 = *a1;
  if ( *(_DWORD *)(v2 - 16) )
  {
    if ( *(int *)(v2 - 8) >= 0 )
    {
      v3 = (ATL::CStringData *)(v2 - 24);
      v4 = *(_QWORD *)v3;
      ATL::CStringData::Release(v3);
      *a1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4) + 24;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, 0);
    }
  }
}
