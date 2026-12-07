/*
 * XREFs of ?Delete@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHHH@Z
 * Callers:
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
 *     _invalid_parameter_noinfo
 *     memmove_0
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Delete(
        const void **a1,
        int a2)
{
  int v2; // esi
  int v4; // edi
  int v5; // ebx
  unsigned int v6; // ebp
  int v7; // edi
  char *Buffer; // rax
  char *v9; // r9
  char *v10; // rcx
  size_t v11; // r8
  unsigned int v12; // ebx

  v2 = 0;
  if ( a2 >= 0 )
  {
    v2 = a2;
  }
  v4 = *((_DWORD *)*a1 - 4);
  if ( v2 == 0x7FFFFFFF )
  {
    goto LABEL_16;
  }
  v5 = v4 - v2;
  if ( v2 + 1 <= v4 )
  {
    v6 = 1;
LABEL_6:
    v7 = v4 - v6;
    Buffer = (char *)ATL::CSimpleStringT<unsigned short,0>::GetBuffer(a1);
    v9 = &Buffer[2 * v2 + 2 * (unsigned __int64)v6];
    v10 = &Buffer[2 * v2];
    v11 = 2LL * (int)(v5 - v6 + 1);
    if ( v11 )
    {
      if ( !v10 || !v9 )
      {
        v12 = 22;
        *(_DWORD *)_o__errno(v10, v2, v11, v9) = 22;
        invalid_parameter_noinfo();
LABEL_9:
        ATL::AtlCrtErrorCheck(v12);
        if ( v7 >= 0 && v7 <= *((_DWORD *)*a1 - 3) )
        {
          *((_DWORD *)*a1 - 4) = v7;
          *((_WORD *)*a1 + v7) = 0;
          return *((unsigned int *)*a1 - 4);
        }
LABEL_16:
        ATL::AtlThrowImpl(-2147024809);
      }
      memmove_0(v10, &Buffer[2 * v2 + 2 * (unsigned __int64)v6], v11);
    }
    v12 = 0;
    goto LABEL_9;
  }
  v6 = v4 - v2;
  if ( v5 > 0 )
  {
    goto LABEL_6;
  }
  return *((unsigned int *)*a1 - 4);
}
