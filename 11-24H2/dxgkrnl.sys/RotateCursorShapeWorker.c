/*
 * XREFs of ?RotateCursorShapeWorker@@YAXPEAUCURSOR_INFO@@PEBU1@@Z
 * Callers:
 *     ?RotateCursorShape@@YAJPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGK_DRIVERCAPS@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall RotateCursorShapeWorker(struct CURSOR_INFO *a1, const struct CURSOR_INFO *a2, __int64 a3)
{
  unsigned int v3; // r12d
  unsigned int v4; // r13d
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // r11d
  int v13; // r10d
  __int64 v14; // rax
  _DWORD *v15; // r15
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // r9d
  __int64 v19; // rdx
  char v20; // bp
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  int v23; // r9d
  unsigned __int64 v24; // rax
  _BYTE *v25; // rdx
  unsigned int v26; // [rsp+80h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 2);
  v4 = *(_DWORD *)a1;
  v26 = v3;
  v7 = 0;
  if ( !v3 )
  {
    return;
  }
  do
  {
    v8 = 0;
    if ( !v4 )
    {
      goto LABEL_15;
    }
    v9 = 0LL;
    do
    {
      v10 = *((_QWORD *)a2 + 3);
      v11 = *((unsigned int *)a2 + 2);
      v12 = *(_DWORD *)a2;
      v13 = *((_DWORD *)a1 + 8);
      v14 = v7 * *((_DWORD *)a2 + 4);
      if ( !*((_DWORD *)a1 + 9) )
      {
        v15 = (_DWORD *)(v10 + v14 + 4 * v8);
        switch ( v13 )
        {
          case 1:
            goto LABEL_30;
          case 2:
            v16 = v7;
            v18 = v12 - v8;
            break;
          case 3:
            v16 = v12 - v8 - 1;
            v18 = v11 - v7;
            break;
          case 4:
            v16 = v11 - v7 - 1;
            v17 = v8;
LABEL_12:
            *(_DWORD *)((unsigned int)(4 * v16) + (unsigned __int64)(*((_DWORD *)a1 + 5) * v17) + *((_QWORD *)a1 + 3)) = *v15;
            goto LABEL_13;
          default:
LABEL_30:
            if ( v13 != 1 )
            {
              WdLogSingleEntry0(1LL, v10, a3, v11);
              WdLogGlobalForLineNumber = 389;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Orientation == D3DKMDT_VPPR_IDENTITY",
                389LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v16 = v8;
            v17 = v7;
            goto LABEL_12;
        }
        v17 = v18 - 1;
        goto LABEL_12;
      }
      v19 = v14 + v10;
      v20 = (*(_BYTE *)((v9 >> 3) + v19) >> (7 - (v8 & 7))) & 1;
      switch ( v13 )
      {
        case 1:
LABEL_27:
          if ( v13 != 1 )
          {
            WdLogSingleEntry0(1LL, v19, v9 >> 3, v11);
            WdLogGlobalForLineNumber = 389;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Orientation == D3DKMDT_VPPR_IDENTITY",
              389LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v21 = v8;
          v22 = v7;
          goto LABEL_24;
        case 2:
          v21 = v7;
          v23 = v12 - v8;
LABEL_23:
          v22 = v23 - 1;
          goto LABEL_24;
        case 3:
          v21 = v12 - v8 - 1;
          v23 = v11 - v7;
          goto LABEL_23;
      }
      if ( v13 != 4 )
      {
        goto LABEL_27;
      }
      v21 = v11 - v7 - 1;
      v22 = v8;
LABEL_24:
      v24 = v21;
      a3 = v21 & 7;
      v25 = (_BYTE *)(*((_QWORD *)a1 + 3) + (v24 >> 3) + *((_DWORD *)a1 + 5) * v22);
      *v25 = (v20 << (7 - a3)) | *v25 & ~(1 << (7 - a3));
LABEL_13:
      ++v8;
      ++v9;
    }
    while ( v8 < v4 );
    v3 = v26;
LABEL_15:
    ++v7;
  }
  while ( v7 < v3 );
}
