/*
 * XREFs of BcpDisplayCriticalStringCentered
 * Callers:
 *     BcpDisplayErrorInformationModernized
 *     BcpDisplayProgressModernized
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     BcpPrintSpaces
 *     BcpSetCursorPosition
 *     BgpDisplayCharacterEx
 *     BgpFoGetStringAdvanceWidth
 *     BgpRasGetGlyphAdvanceWidth
 *     RtlULongSub
 */

__int64 __fastcall BcpDisplayCriticalStringCentered(_WORD *a1, int a2, int a3, int a4)
{
  __int64 v4; // r15
  int v5; // ecx
  ULONG v6; // r8d
  int v7; // eax
  unsigned int v8; // r14d
  ULONG v9; // esi
  ULONG v10; // r12d
  int v11; // ebx
  __int64 v12; // r9
  ULONG v13; // edi
  __int64 v14; // r9
  unsigned int *v15; // r13
  char v16; // r11
  __int64 v17; // r10
  NTSTATUS v18; // eax
  unsigned int v19; // ebx
  char v20; // r10
  unsigned int v21; // r11d
  _WORD *v22; // r8
  unsigned int v23; // r13d
  unsigned int v24; // r12d
  _QWORD *v25; // rax
  __int64 v26; // r9
  __int64 v27; // rcx
  unsigned int v28; // r13d
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // eax
  int GlyphAdvanceWidth; // eax
  int v34; // eax
  _QWORD *v35; // rcx
  int v36; // eax
  unsigned int v37; // r9d
  unsigned __int64 v39; // [rsp+40h] [rbp-29h]
  unsigned int v40; // [rsp+50h] [rbp-19h]
  ULONG v41; // [rsp+54h] [rbp-15h]
  unsigned int v42; // [rsp+58h] [rbp-11h] BYREF
  ULONG pulResult[2]; // [rsp+60h] [rbp-9h] BYREF
  int v44; // [rsp+68h] [rbp-1h]
  __int64 v45; // [rsp+70h] [rbp+7h]
  unsigned int v47; // [rsp+D8h] [rbp+6Fh] BYREF
  int v48; // [rsp+E0h] [rbp+77h] BYREF
  int v49; // [rsp+E8h] [rbp+7Fh] BYREF

  v48 = a3;
  v4 = 84LL * a4;
  v49 = 0;
  v47 = 0;
  v42 = 0;
  v5 = *(_DWORD *)((char *)&unk_140E0F070 + v4 + 16);
  if ( BcpTextBoxLeftEdgeOverride )
  {
    v6 = *(_DWORD *)BcpTextBoxLeftEdgeOverride;
    v7 = *(_DWORD *)((char *)&unk_140E0F070 + v4 + 80);
  }
  else
  {
    v7 = *(_DWORD *)((char *)&unk_140E0F070 + v4 + 80);
    v6 = v5 + v7;
  }
  v41 = v6;
  if ( BcpTextBoxRightEdgeOverride )
  {
    v8 = *(_DWORD *)BcpTextBoxRightEdgeOverride;
  }
  else
  {
    v8 = v7 + v5 + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 24);
  }
  v9 = *(&BcpCursor + 1);
  v10 = BcpCursor;
  v11 = dword_140EF00F0;
  v12 = *(_QWORD *)(qword_140E3ED20 + 24);
  *(_QWORD *)pulResult = *(_QWORD *)&BcpCursor;
  v44 = dword_140EF00F0;
  *(_DWORD *)(v12 + 56) = a2;
  *(_DWORD *)(qword_140E3ED20 + 8) = a2;
  v13 = *(_DWORD *)((char *)&unk_140E0F070 + v4 + 80) + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 16);
  BcpSetCursorPosition(v13, v9, 0LL);
  v15 = (unsigned int *)(v14 + 40);
  LOBYTE(v48) = v16;
  v45 = v14 + 40;
  if ( (int)BgpFoGetStringAdvanceWidth(v14 + 40, v17, &v42, v14) < 0 || v13 + v42 <= v8 )
  {
    v18 = RtlULongSub(v10, v42 >> 1, pulResult);
    v13 = pulResult[0];
    v9 = pulResult[1];
    v11 = v44;
    if ( v18 < 0 )
    {
      v19 = v44 - pulResult[1];
      goto LABEL_43;
    }
  }
  else
  {
    LOBYTE(v48) = 1;
  }
  BcpSetCursorPosition(v13, v9, 0LL);
  v19 = v11 - v9;
  v22 = a1;
  v42 = *v15;
  v23 = v21;
  if ( (int)v19 <= 0 )
  {
    v19 = v21;
  }
  v24 = v21;
  if ( (*a1 & 0xFFFE) != 0 )
  {
    v25 = a1 + 4;
    *(_QWORD *)pulResult = a1 + 4;
    while ( 1 )
    {
      v26 = (__int64)&BcpWorkspace;
      if ( v20 && v23 <= v24 )
      {
        v27 = v24;
        v28 = v21;
        v40 = v24;
        while ( 1 )
        {
          v29 = *(unsigned __int16 *)(*v25 + 2 * v27);
          if ( (unsigned int)v29 <= 0x20 )
          {
            v30 = 0x100002401LL;
            if ( _bittest64(&v30, v29) )
            {
              break;
            }
          }
          if ( (int)BgpRasGetGlyphAdvanceWidth(v45, v29, &v49, (__int64)&BcpWorkspace, (__int128 *)&BcpWorkspace) < 0 )
          {
            goto LABEL_43;
          }
          v28 += v49;
          v26 = (__int64)&BcpWorkspace;
          v27 = ++v40;
          v25 = *(_QWORD **)pulResult;
          if ( v8 < v13 + v28 )
          {
            v26 = (__int64)&BcpWorkspace;
            if ( v19 )
            {
              if ( v13 < v8 )
              {
                v31 = BcpPrintSpaces((__int64 *)qword_140E3ED20, v13, v8, v9, v42, &v47);
                v26 = (unsigned int)v31;
                if ( v31 < 0 )
                {
                  goto LABEL_43;
                }
                if ( v19 < v47 )
                {
                  v19 = v47;
                }
              }
              v13 = v41;
              v32 = v19 + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 40);
              v19 = 0;
              v9 += v32;
              break;
            }
          }
        }
        v22 = a1;
        v23 = v40;
      }
      *(_QWORD *)pulResult = v22 + 4;
      GlyphAdvanceWidth = BgpRasGetGlyphAdvanceWidth(
                            v45,
                            *(_WORD *)(*((_QWORD *)v22 + 1) + 2LL * v24),
                            &v49,
                            v26,
                            (__int128 *)&BcpWorkspace);
      v21 = 0;
      if ( GlyphAdvanceWidth < 0 )
      {
        goto LABEL_43;
      }
      if ( v8 >= v13 + v49 )
      {
        break;
      }
      if ( v13 < v8 )
      {
        v34 = BcpPrintSpaces((__int64 *)qword_140E3ED20, v13, v8, v9, v42, &v47);
        v21 = 0;
        if ( v34 < 0 )
        {
          goto LABEL_43;
        }
        if ( v19 < v47 )
        {
          v19 = v47;
        }
      }
      v13 = v41;
      v9 += v19 + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 40);
      v19 = 0;
      if ( *(_WORD *)(**(_QWORD **)pulResult + 2LL * v24) != 32 )
      {
        v35 = a1 + 4;
LABEL_39:
        v36 = BgpDisplayCharacterEx(
                *(_WORD *)(*v35 + 2LL * v24),
                (__int64 *)qword_140E3ED20,
                v13,
                v9,
                v42,
                0xFFFFFFFF,
                &v49,
                &v47,
                v39);
        v21 = 0;
        if ( v36 < 0 )
        {
          goto LABEL_43;
        }
        v13 += v49;
        if ( v47 > v19 )
        {
          v19 = v47;
        }
      }
      v22 = a1;
      ++v24;
      v20 = v48;
      v25 = *(_QWORD **)pulResult;
      if ( v24 >= (unsigned __int16)*a1 >> 1 )
      {
        goto LABEL_43;
      }
    }
    v35 = *(_QWORD **)pulResult;
    goto LABEL_39;
  }
LABEL_43:
  v48 = v9 + v19;
  BcpSetCursorPosition(v13, v9, &v48);
  return v37;
}
