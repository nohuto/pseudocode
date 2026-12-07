/*
 * XREFs of ACPIGetProcessorStatus
 * Callers:
 *     ACPIGetConvertToDevicePresence
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIGetProcessorStatus(__int64 a1, __int64 a2, int *a3)
{
  __int64 *v4; // rcx
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rsi
  int v11; // edx
  __int64 v12; // rcx
  _BYTE *v13; // r11
  unsigned __int64 v14; // r14
  unsigned __int8 *v15; // r10
  __int64 v16; // rcx
  char *v17; // rax
  _BYTE *v18; // r8
  _BYTE *v19; // rbp
  char v20; // r9
  __int16 v21; // ax
  bool v22; // zf
  __int64 *v23; // rax
  __int16 v24; // cx
  const char *v25; // rcx
  __int16 v26; // ax

  dword_14008B6E0 = 0;
  v4 = *(__int64 **)(a1 + 760);
  v6 = 15;
  if ( !v4 || !_bittest64((const signed __int64 *)(a1 + 8), 0x24u) )
  {
    goto LABEL_3;
  }
  v9 = *v4;
  if ( *(_WORD *)(*v4 + 66) != 12 )
  {
    v23 = AMLIGetNamedChild(v4, 1145656671);
    v10 = (volatile signed __int32 *)v23;
    if ( !v23 )
    {
      goto LABEL_4;
    }
    v24 = *(_WORD *)(*v23 + 66);
    if ( v24 == 1 )
    {
      v11 = *(_DWORD *)(*v23 + 80);
    }
    else
    {
      if ( v24 != 8 )
      {
        goto LABEL_4;
      }
      if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x2Eu) || (v25 = *(const char **)(a1 + 616)) == 0LL )
      {
        v7 = -1073741808;
        goto LABEL_45;
      }
      v11 = _strtoui64(v25, 0LL, 16);
    }
LABEL_10:
    *(_DWORD *)(a1 + 196) = v11;
    v12 = *((_QWORD *)AcpiInformation + 4);
    if ( v12 )
    {
      v13 = (_BYTE *)(v12 + 44);
      v14 = v12 + *(unsigned int *)(v12 + 4);
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v15 = v13 + 2;
            if ( (unsigned __int64)(v13 + 2) > v14 )
            {
              goto LABEL_4;
            }
            v16 = (unsigned __int8)v13[1];
            if ( (unsigned __int8)v16 < 2u || (unsigned __int64)&v13[v16] > v14 )
            {
              goto LABEL_4;
            }
            v17 = v13;
            v18 = v13;
            v19 = v13;
            v13 += v16;
            v20 = *v17;
            if ( *v17 )
            {
              break;
            }
            if ( (unsigned __int8)v16 >= 8u )
            {
              v21 = *(_WORD *)(**(_QWORD **)(a1 + 760) + 66LL);
              if ( (v21 == 12 || v21 == 6 && _bittest64((const signed __int64 *)(a1 + 8), 0x24u)) && *v15 == v11 )
              {
                v22 = (v18[4] & 1) == 0;
                goto LABEL_22;
              }
            }
          }
          if ( v20 == 11 )
          {
            break;
          }
          if ( v20 == 9
            && (unsigned __int8)v16 >= 0x10u
            && *(_WORD *)(**(_QWORD **)(a1 + 760) + 66LL) == 6
            && _bittest64((const signed __int64 *)(a1 + 8), 0x24u)
            && *((_DWORD *)v19 + 3) == v11 )
          {
            v22 = (v18[8] & 1) == 0;
            goto LABEL_22;
          }
        }
        if ( (unsigned __int8)v16 >= 0x28u )
        {
          v26 = *(_WORD *)(**(_QWORD **)(a1 + 760) + 66LL);
          if ( (v26 == 12 || v26 == 6 && _bittest64((const signed __int64 *)(a1 + 8), 0x24u))
            && *((_DWORD *)v19 + 2) == v11 )
          {
            v22 = (v18[12] & 1) == 0;
LABEL_22:
            if ( !v22 )
            {
              goto LABEL_5;
            }
            goto LABEL_4;
          }
        }
      }
    }
    if ( !dword_14008B6E0 )
    {
      dword_14008B6E4 = v11;
      dword_14008B6E0 = 1;
      goto LABEL_5;
    }
    if ( dword_14008B6E4 == v11 )
    {
LABEL_5:
      v7 = 0;
      if ( !v10 )
      {
        goto LABEL_6;
      }
LABEL_45:
      AMLIDereferenceHandleEx(v10);
      goto LABEL_6;
    }
LABEL_4:
    v6 = 0;
    goto LABEL_5;
  }
  if ( *(_QWORD *)(v9 + 96) )
  {
    v10 = 0LL;
    v11 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 96) + 8LL);
    goto LABEL_10;
  }
LABEL_3:
  v7 = -1073741808;
LABEL_6:
  *a3 = v6;
  return v7;
}
