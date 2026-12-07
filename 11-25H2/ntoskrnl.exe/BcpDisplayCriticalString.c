/*
 * XREFs of BcpDisplayCriticalString
 * Callers:
 *     BcpDisplayErrorInformation
 *     BcpDisplayErrorInformationModernized
 *     BcpDisplayProgress
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwDisplayBugCheckScreen
 * Callees:
 *     BcpPrintSpaces
 *     BcpSetCursorPosition
 *     BgpDisplayCharacterEx
 *     BgpFoGetStringAdvanceWidth
 *     BgpRasGetGlyphAdvanceWidth
 */

__int64 __fastcall BcpDisplayCriticalString(_WORD *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r9
  char *v6; // rax
  char *v7; // rcx
  int v8; // r12d
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // r14d
  int v12; // ebx
  __int64 v13; // rcx
  unsigned int *v14; // r13
  unsigned int v15; // ebx
  _WORD *v16; // r8
  unsigned int v17; // r15d
  unsigned int v18; // r13d
  _QWORD *v19; // rax
  __int64 v20; // r9
  __int64 v21; // rcx
  int v22; // r15d
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // eax
  _QWORD *v27; // rcx
  unsigned int v28; // r9d
  unsigned __int64 v30; // [rsp+40h] [rbp-38h]
  unsigned int v31; // [rsp+50h] [rbp-28h]
  bool v32; // [rsp+54h] [rbp-24h]
  _QWORD *v33; // [rsp+58h] [rbp-20h]
  __int64 v34; // [rsp+60h] [rbp-18h]
  __int64 v35; // [rsp+68h] [rbp-10h]
  int v37; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v38; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v39; // [rsp+D8h] [rbp+60h] BYREF

  v4 = 84LL * a4;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v35 = v4;
  v6 = (char *)&unk_140E0F070 + v4;
  v7 = (char *)&unk_140E0F070 + v4;
  if ( BcpTextBoxLeftEdgeOverride )
  {
    v8 = *(_DWORD *)BcpTextBoxLeftEdgeOverride;
  }
  else
  {
    v8 = *((_DWORD *)v7 + 4) + *((_DWORD *)v6 + 8);
  }
  if ( BcpTextBoxRightEdgeOverride )
  {
    v9 = *(_DWORD *)BcpTextBoxRightEdgeOverride;
  }
  else
  {
    v9 = *((_DWORD *)v7 + 4) + *((_DWORD *)v6 + 8) + *(_DWORD *)((char *)&unk_140E0F070 + v4 + 24);
  }
  v10 = BcpCursor;
  v11 = *(&BcpCursor + 1);
  v12 = dword_140EF00F0;
  v13 = *(_QWORD *)(qword_140E3ED20 + 24);
  v32 = 0;
  *(_DWORD *)(v13 + 56) = a2;
  v14 = (unsigned int *)(v13 + 40);
  v34 = v13 + 40;
  *(_DWORD *)(qword_140E3ED20 + 8) = a2;
  if ( (int)BgpFoGetStringAdvanceWidth(v13 + 40, (__int64)a1, &v39, v4) >= 0 )
  {
    v32 = v10 + v39 > v9;
  }
  v15 = v12 - v11;
  v16 = a1;
  v31 = *v14;
  v17 = 0;
  if ( (int)v15 <= 0 )
  {
    v15 = 0;
  }
  v18 = 0;
  if ( (*a1 & 0xFFFE) != 0 )
  {
    v19 = a1 + 4;
    v33 = a1 + 4;
    while ( 1 )
    {
      v20 = (__int64)&BcpWorkspace;
      if ( v32 && v17 <= v18 )
      {
        v21 = v18;
        v22 = 0;
        v39 = v18;
        while ( 1 )
        {
          v23 = *(unsigned __int16 *)(*v19 + 2 * v21);
          if ( (unsigned int)v23 <= 0x20 )
          {
            v24 = 0x100002401LL;
            if ( _bittest64(&v24, v23) )
            {
              break;
            }
          }
          if ( (int)BgpRasGetGlyphAdvanceWidth(v34, v23, &v37, (__int64)&BcpWorkspace, (__int128 *)&BcpWorkspace) < 0 )
          {
            goto LABEL_40;
          }
          v22 += v37;
          v20 = (__int64)&BcpWorkspace;
          v21 = ++v39;
          v19 = v33;
          if ( v9 < v22 + v10 )
          {
            v20 = (__int64)&BcpWorkspace;
            if ( v15 )
            {
              if ( v10 < v9 )
              {
                v25 = BcpPrintSpaces((__int64 *)qword_140E3ED20, v10, v9, v11, v31, &v38);
                v20 = (unsigned int)v25;
                if ( v25 < 0 )
                {
                  goto LABEL_40;
                }
                if ( v15 < v38 )
                {
                  v15 = v38;
                }
              }
              v10 = v8;
              v26 = v15 + *(_DWORD *)((char *)&unk_140E0F070 + v35 + 40);
              v15 = 0;
              v11 += v26;
              break;
            }
          }
        }
        v16 = a1;
        v17 = v39;
      }
      v33 = v16 + 4;
      if ( (int)BgpRasGetGlyphAdvanceWidth(
                  v34,
                  *(_WORD *)(*((_QWORD *)v16 + 1) + 2LL * v18),
                  &v37,
                  v20,
                  (__int128 *)&BcpWorkspace) < 0 )
      {
        goto LABEL_40;
      }
      if ( v9 >= v10 + v37 )
      {
        break;
      }
      if ( v10 < v9 )
      {
        if ( (int)BcpPrintSpaces((__int64 *)qword_140E3ED20, v10, v9, v11, v31, &v38) < 0 )
        {
          goto LABEL_40;
        }
        if ( v15 < v38 )
        {
          v15 = v38;
        }
      }
      v10 = v8;
      v11 += v15 + *(_DWORD *)((char *)&unk_140E0F070 + v35 + 40);
      v15 = 0;
      if ( *(_WORD *)(*v33 + 2LL * v18) != 32 )
      {
        v27 = a1 + 4;
LABEL_36:
        if ( (int)BgpDisplayCharacterEx(
                    *(_WORD *)(*v27 + 2LL * v18),
                    (__int64 *)qword_140E3ED20,
                    v10,
                    v11,
                    v31,
                    0xFFFFFFFF,
                    &v37,
                    &v38,
                    v30) < 0 )
        {
          goto LABEL_40;
        }
        v10 += v37;
        if ( v38 > v15 )
        {
          v15 = v38;
        }
      }
      v16 = a1;
      ++v18;
      v19 = v33;
      if ( v18 >= (unsigned __int16)*a1 >> 1 )
      {
        goto LABEL_40;
      }
    }
    v27 = v33;
    goto LABEL_36;
  }
LABEL_40:
  v38 = v11 + v15;
  BcpSetCursorPosition(v10, v11, (int *)&v38);
  return v28;
}
