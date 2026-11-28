/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1802D3458
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801AC460 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x1802D2D10 (--ACRGTypeSizes@@QEAAGH@Z.c)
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
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rsi
  const PROPVARIANT *ItemPtr; // rax
  _OWORD *QuadPart; // rax
  PWSTR bstrVal; // rax
  int v20; // [rsp+20h] [rbp-50h]
  __int128 v21; // [rsp+28h] [rbp-48h]
  _OWORD *v22; // [rsp+38h] [rbp-38h]
  _OWORD *v23; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+50h] [rbp-20h]
  PWSTR ppszOut; // [rsp+58h] [rbp-18h] BYREF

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
        v8 = *(_WORD *)DSA_GetItemPtr(v5, 0);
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
          v21 = 0LL;
          v22 = CoTaskMemAlloc((unsigned int)(v11 * v6));
          if ( v22 )
          {
            DWORD2(v21) = 0;
            v20 = 0;
            v12 = v6;
            v13 = 0;
            v25 = v6;
            v4 = 0;
            v23 = v22;
            v14 = 0;
            v15 = 0LL;
            while ( 1 )
            {
              if ( v15 >= v12 )
              {
                LOWORD(v21) = v8 | 0x1000;
                *(_OWORD *)a2 = v21;
                *(_QWORD *)(a2 + 16) = v22;
                return (unsigned int)v4;
              }
              ItemPtr = (const PROPVARIANT *)DSA_GetItemPtr(*a1, v13);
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
                    *v23 = *QuadPart;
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
                *((_QWORD *)v22 + v15) = bstrVal;
                goto LABEL_39;
              }
LABEL_40:
              ++v15;
              ++v23;
              v13 = v20 + 1;
              v12 = v25;
              ++v20;
              if ( v4 < 0 )
              {
                CoTaskMemFree(v22);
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
                *((_DWORD *)v22 + v15) = ItemPtr->lVal;
                goto LABEL_39;
              case 5u:
                goto LABEL_37;
              case 0xBu:
              case 0x12u:
LABEL_26:
                *((_WORD *)v22 + v15) = ItemPtr->iVal;
LABEL_39:
                DWORD2(v21) = ++v14;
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
