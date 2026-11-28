/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1802861AC
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180285A30 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180282B24 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     DSA_GetItemPtr @ 0x18028D3E0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(HDSA *a1, __int64 a2)
{
  HRESULT v4; // edi
  struct _DSA *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  unsigned __int16 v8; // r15
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  _QWORD *v12; // r14
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ebx
  __int64 v16; // rsi
  const PROPVARIANT *ItemPtr; // rax
  _OWORD *QuadPart; // rax
  PWSTR bstrVal; // rax
  LPVOID v20; // xmm1_8
  PWSTR ppszOut; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h]
  __int128 v24; // [rsp+30h] [rbp-20h]
  _QWORD *v25; // [rsp+40h] [rbp-10h]
  int v27; // [rsp+A0h] [rbp+50h]
  _OWORD *v28; // [rsp+A8h] [rbp+58h]

  v4 = -2147024809;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( a1 )
  {
    v5 = *a1;
    v4 = 0;
    if ( *a1 )
    {
      v6 = *(int *)v5;
      if ( (_DWORD)v6 )
      {
        v4 = -2147286953;
        v8 = *(_WORD *)g_pfn_DSA_GetItemPtr(v5, 0);
        if ( v8 == 8 )
        {
          v8 = 31;
        }
        else if ( (v8 & 0x1000) != 0 )
        {
          return (unsigned int)v4;
        }
        LOWORD(v9) = CRGTypeSizes::operator[](v7, v8);
        v11 = v10 & v9;
        if ( v11 )
        {
          v4 = -2147024882;
          v24 = 0LL;
          v25 = CoTaskMemAlloc((unsigned int)(v11 * v6));
          v12 = v25;
          if ( v25 )
          {
            DWORD2(v24) = 0;
            v27 = 0;
            v13 = v6;
            LOWORD(v24) = v8 | 0x1000;
            v14 = 0;
            v23 = v6;
            v4 = 0;
            v28 = v25;
            v15 = 0;
            v16 = 0LL;
            while ( 1 )
            {
              if ( v16 >= v13 )
              {
                v20 = v25;
                *(_OWORD *)a2 = v24;
                *(_QWORD *)(a2 + 16) = v20;
                return (unsigned int)v4;
              }
              ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*a1, v14);
              if ( ItemPtr->vt != v8
                && (ItemPtr->vt != 8 || v8 != 31)
                && (ItemPtr->vt || v8 != 1)
                && (ItemPtr->vt != 1 || v8) )
              {
                goto LABEL_18;
              }
              if ( v8 <= 0x13u )
                break;
              if ( v8 == 20 || v8 == 21 )
              {
LABEL_37:
                bstrVal = ItemPtr->bstrVal;
                goto LABEL_38;
              }
              if ( v8 != 31 )
              {
                if ( v8 == 64 )
                  goto LABEL_37;
                if ( v8 == 72 )
                {
                  QuadPart = (_OWORD *)ItemPtr->hVal.QuadPart;
                  if ( QuadPart )
                  {
                    v4 = 0;
                    *v28 = *QuadPart;
                    goto LABEL_39;
                  }
                }
LABEL_18:
                v4 = -2147286953;
                goto LABEL_40;
              }
              ppszOut = 0LL;
              v4 = PropVariantToStringAlloc(ItemPtr, &ppszOut);
              if ( v4 >= 0 )
              {
                bstrVal = ppszOut;
LABEL_38:
                v12[v16] = bstrVal;
                goto LABEL_39;
              }
LABEL_40:
              ++v16;
              ++v28;
              v14 = v27 + 1;
              v13 = v23;
              ++v27;
              if ( v4 < 0 )
              {
                CoTaskMemFree(v12);
                return (unsigned int)v4;
              }
            }
            switch ( v8 )
            {
              case 0x13u:
                goto LABEL_27;
              case 2u:
                goto LABEL_26;
              case 3u:
LABEL_27:
                *((_DWORD *)v12 + v16) = ItemPtr->lVal;
                goto LABEL_39;
              case 5u:
                goto LABEL_37;
              case 0xBu:
              case 0x12u:
LABEL_26:
                *((_WORD *)v12 + v16) = ItemPtr->iVal;
LABEL_39:
                DWORD2(v24) = ++v15;
                goto LABEL_40;
            }
            goto LABEL_18;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
