/*
 * XREFs of ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x18022B450
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1802342D8 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // r11d
  int v9; // r10d
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  __int64 v14; // r10
  unsigned __int16 v15; // cx
  unsigned __int16 **v16; // rcx
  unsigned __int16 *v17; // rax
  int v18; // r10d
  int v19; // r8d

  v4 = a1[1];
  *a4 = 0LL;
  v8 = -2147319765;
  if ( v4 )
  {
    v9 = 0;
    v10 = v4 - 1;
    v11 = 0LL;
    v12 = 0LL;
    v8 = 0;
    while ( v8 >= 0 )
    {
      v12 = (v10 + v11) >> 1;
      v13 = *(unsigned __int16 **)(*a1 + 8 * v12);
      v14 = *a3 - (_QWORD)v13;
      while ( 1 )
      {
        v15 = *v13;
        if ( *v13 != *(unsigned __int16 *)((char *)v13 + v14) )
          break;
        ++v13;
        if ( !v15 )
        {
          v9 = 0;
          goto LABEL_9;
        }
      }
      v9 = v15 < *(unsigned __int16 *)((char *)v13 + v14) ? -1 : 1;
LABEL_9:
      if ( v9 <= 0 )
      {
        if ( v9 >= 0 )
        {
          if ( v12 )
          {
            v16 = (unsigned __int16 **)(*a1 - 8LL + 8 * v12);
            do
            {
              v17 = *v16;
              do
              {
                v18 = *(unsigned __int16 *)((char *)v17 + *a3 - (_QWORD)*v16);
                v19 = *v17 - v18;
                if ( v19 )
                  break;
                ++v17;
              }
              while ( v18 );
              if ( v19 )
                break;
              --v16;
              --v12;
            }
            while ( v12 );
          }
          *a4 = v12;
          return (unsigned int)v8;
        }
        v11 = v12 + 1;
      }
      else if ( v12 )
      {
        v10 = v12 - 1;
      }
      else
      {
        v8 = -2147319765;
      }
      if ( v10 < v11 )
        v8 = -2147319765;
    }
    if ( v9 >= 0 )
      v11 = v12;
    *a4 = v11;
  }
  return (unsigned int)v8;
}
