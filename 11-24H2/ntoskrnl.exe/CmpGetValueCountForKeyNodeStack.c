/*
 * XREFs of CmpGetValueCountForKeyNodeStack
 * Callers:
 *     CmpQueryKeyDataFromKeyNodeStack
 * Callees:
 *     __security_check_cookie
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpSortedValueEnumStackAdvance
 *     CmpSortedValueEnumStackCleanup
 *     CmpSortedValueEnumStackInitialize
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackCleanup
 *     CmpValueEnumStackInitialize
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpGetValueCountForKeyNodeStack(__int16 *a1, _DWORD *a2)
{
  __int16 v4; // r9
  int v5; // ebx
  __int64 *EntryAtLayerHeight; // rax
  __int16 v8; // r9
  char v9; // r10
  __int16 v10; // r11
  __int64 v11; // rdx
  int i; // edi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16[12]; // [rsp+20h] [rbp-99h] BYREF
  _DWORD v17[24]; // [rsp+80h] [rbp-39h] BYREF

  memset_0(v16, 0, 0x58uLL);
  memset_0(v17, 0, 0x58uLL);
  CmpSortedValueEnumStackInitialize((__int64)v16);
  CmpValueEnumStackInitialize(v17);
  v4 = *a1;
  if ( *a1 >= 0 )
  {
    do
    {
      EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v4);
      v11 = EntryAtLayerHeight[2];
      if ( v11 && (unsigned int)CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v11) )
      {
        break;
      }
      v4 = v8 - 1;
    }
    while ( v4 >= 0 );
    if ( v10 )
    {
      if ( !v9 )
      {
        *a2 = *(_DWORD *)(*(_QWORD *)(CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, 0) + 16) + 36LL);
        goto LABEL_3;
      }
      if ( v10 > 1 )
      {
        v14 = CmpSortedValueEnumStackStartFromKeyNodeStack((__int64)v16, a1);
        v5 = v14;
        if ( v14 >= 0 )
        {
          for ( i = 0; ; ++i )
          {
            v15 = CmpSortedValueEnumStackAdvance(v16);
            v5 = v15;
            if ( v15 == -2147483622 )
            {
              break;
            }
            if ( v15 < 0 )
            {
              goto LABEL_4;
            }
          }
LABEL_16:
          *a2 = i;
          goto LABEL_3;
        }
        if ( v14 != -1073741670 )
        {
          goto LABEL_4;
        }
        CmpSortedValueEnumStackCleanup((__int64)v16);
        CmpSortedValueEnumStackInitialize((__int64)v16);
      }
      v5 = CmpValueEnumStackStartFromKeyNodeStack((__int64)v17, a1);
      if ( v5 < 0 )
      {
        goto LABEL_4;
      }
      for ( i = 0; ; ++i )
      {
        v13 = CmpValueEnumStackAdvance((__int64)v17);
        v5 = v13;
        if ( v13 == -2147483622 )
        {
          break;
        }
        if ( v13 < 0 )
        {
          goto LABEL_4;
        }
      }
      goto LABEL_16;
    }
  }
  *a2 = 0;
LABEL_3:
  v5 = 0;
LABEL_4:
  CmpValueEnumStackCleanup((__int64)v17);
  CmpSortedValueEnumStackCleanup((__int64)v16);
  return (unsigned int)v5;
}
