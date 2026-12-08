/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ??ACRGTypeSizes@@QEAAGH@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(HDSA *a1, struct tagPROPVARIANT *a2)
{
  HRESULT v4; // edi
  struct _DSA *v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rcx
  __int16 v8; // r15
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  int v14; // ebx
  int v15; // ecx
  __int64 i; // r14
  const PROPVARIANT *ItemPtr; // rax
  __int128 *QuadPart; // rax
  __int128 v19; // xmm0
  _OWORD *v20; // rax
  BYTE *v21; // xmm1_8
  PWSTR ppszOut; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h]
  __int128 v25; // [rsp+30h] [rbp-20h]
  _QWORD *v26; // [rsp+40h] [rbp-10h]
  int v28; // [rsp+A0h] [rbp+50h]
  _OWORD *v29; // [rsp+A8h] [rbp+58h]

  v4 = -2147024809;
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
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
          v25 = 0LL;
          v26 = CoTaskMemAlloc((unsigned int)(v11 * v6));
          v12 = v26;
          if ( v26 )
          {
            DWORD2(v25) = 0;
            v28 = 0;
            LOWORD(v25) = v8 | 0x1000;
            v4 = 0;
            v13 = v6;
            v29 = v26;
            v24 = v6;
            v14 = 0;
            v15 = 0;
            for ( i = 0LL; ; ++i )
            {
              if ( i >= v13 )
              {
                v21 = (BYTE *)v26;
                *(_OWORD *)&a2->vt = v25;
                a2->bstrblobVal.pData = v21;
                return (unsigned int)v4;
              }
              ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*a1, v15);
              if ( ItemPtr->vt != v8 )
              {
                if ( ItemPtr->vt == 8 )
                {
                  if ( v8 != 31 )
                  {
                    goto LABEL_26;
                  }
                }
                else if ( (ItemPtr->vt || v8 != 1) && (ItemPtr->vt != 1 || v8) )
                {
                  goto LABEL_26;
                }
              }
              if ( (unsigned __int16)v8 <= 0x13u )
              {
                break;
              }
              switch ( v8 )
              {
                case 20:
                case 21:
                  goto LABEL_37;
                case 31:
                  ppszOut = 0LL;
                  v4 = PropVariantToStringAlloc(ItemPtr, &ppszOut);
                  if ( v4 >= 0 )
                  {
                    ++v14;
                    v12[i] = ppszOut;
                    goto LABEL_39;
                  }
LABEL_40:
                  v20 = v29;
                  goto LABEL_41;
                case 64:
                  goto LABEL_37;
              }
              if ( v8 != 72 )
              {
                goto LABEL_26;
              }
              QuadPart = (__int128 *)ItemPtr->hVal.QuadPart;
              if ( !QuadPart )
              {
                goto LABEL_26;
              }
              v19 = *QuadPart;
              v20 = v29;
              ++v14;
              v4 = 0;
              DWORD2(v25) = v14;
              *v29 = v19;
LABEL_41:
              v29 = v20 + 1;
              v13 = v24;
              v15 = ++v28;
              if ( v4 < 0 )
              {
                CoTaskMemFree(v12);
                return (unsigned int)v4;
              }
            }
            switch ( v8 )
            {
              case 19:
                goto LABEL_27;
              case 2:
LABEL_21:
                *((_WORD *)v12 + i) = ItemPtr->iVal;
                break;
              case 3:
LABEL_27:
                *((_DWORD *)v12 + i) = ItemPtr->lVal;
                break;
              case 5:
LABEL_37:
                v12[i] = ItemPtr->hVal.QuadPart;
                break;
              case 11:
              case 18:
                goto LABEL_21;
              default:
LABEL_26:
                v4 = -2147286953;
                goto LABEL_40;
            }
            ++v14;
LABEL_39:
            DWORD2(v25) = v14;
            goto LABEL_40;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
