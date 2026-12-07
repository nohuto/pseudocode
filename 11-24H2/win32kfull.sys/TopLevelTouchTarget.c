/*
 * XREFs of ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 * Callers:
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     EditionNonDwmTouchHitTest
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?GetScreenRect@@YA?AUtagRECT@@HPEBU_D3DMATRIX@@U1@@Z
 *     HMValidateHandleNoSecure
 *     xxxTouchTargetWindow
 */

struct tagWND *__fastcall TopLevelTouchTarget(
        struct tagWND **a1,
        struct tagTOUCHTARGETINGCONTACT *a2,
        struct tagPOINT *a3,
        struct tagPOINT *a4,
        int a5)
{
  struct tagWND *v5; // r15
  struct tagPOINT v6; // rbx
  struct tagPOINT v7; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r13
  struct tagWND *v13; // r14
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rdx
  int v17; // esi
  __int64 v18; // rax
  const struct _D3DMATRIX *v20; // r8
  int v21; // esi
  const struct _D3DMATRIX *v22; // r8
  struct tagRECT *ScreenRect; // rax
  __m128i v24; // xmm4
  const struct _D3DMATRIX *v25; // r8
  const struct _D3DMATRIX *v26; // r8
  struct tagRECT *v27; // rax
  __m128i v28; // xmm4
  const struct _D3DMATRIX *v29; // r8
  const struct _D3DMATRIX *v30; // r8
  struct tagRECT *v31; // rax
  __m128i v32; // xmm4
  const struct _D3DMATRIX *v33; // r8
  const struct _D3DMATRIX *v34; // r8
  struct tagRECT *v35; // rax
  __m128i v36; // xmm4
  unsigned int v37; // [rsp+48h] [rbp-A1h] BYREF
  struct tagRECT v38; // [rsp+58h] [rbp-91h] BYREF
  BOOL v39; // [rsp+68h] [rbp-81h]
  int v40; // [rsp+6Ch] [rbp-7Dh]
  struct tagPOINT v41; // [rsp+70h] [rbp-79h] BYREF
  __int64 CurrentThreadWin32Thread; // [rsp+78h] [rbp-71h]
  struct tagRECT v43; // [rsp+80h] [rbp-69h] BYREF
  struct tagRECT v44; // [rsp+90h] [rbp-59h] BYREF
  struct tagRECT v45; // [rsp+A0h] [rbp-49h] BYREF
  struct tagRECT v46; // [rsp+B0h] [rbp-39h] BYREF
  struct tagRECT v47; // [rsp+C0h] [rbp-29h] BYREF
  struct tagRECT v48; // [rsp+D0h] [rbp-19h] BYREF
  struct tagRECT v49; // [rsp+E0h] [rbp-9h] BYREF
  struct tagRECT v50; // [rsp+F0h] [rbp+7h] BYREF
  __int64 v51; // [rsp+148h] [rbp+5Fh] BYREF
  struct tagTOUCHTARGETINGCONTACT *v52; // [rsp+150h] [rbp+67h]
  struct tagPOINT *v53; // [rsp+158h] [rbp+6Fh]

  v53 = a3;
  v52 = a2;
  v40 = 4094;
  v5 = 0LL;
  v39 = 0;
  v6 = 0LL;
  v7 = 0LL;
  AtomicExecutionCheck::EnforceConsistency((AtomicExecutionCheck *)a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10);
  v12 = CurrentThreadWin32Thread;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v13 = a1[14];
  if ( !v13 )
  {
    goto LABEL_13;
  }
  v14 = 0LL;
  do
  {
    LOWORD(v51) = 0;
    v37 = 0;
    if ( !*((_DWORD *)v52 + 44) && !*((_DWORD *)v52 + 45) )
    {
      break;
    }
    v41 = *v53;
    v15 = xxxTouchTargetWindow(v13, (struct tagRECT *)v52, &v41, &v37, (unsigned __int16 *)&v51, (int *)a4, a5);
    LOBYTE(v16) = 1;
    v17 = v15;
    v18 = HMValidateHandleNoSecure(v14, v16);
    v5 = (struct tagWND *)v18;
    if ( v17 )
    {
      if ( !v18 )
      {
        goto LABEL_10;
      }
      v20 = *(const struct _D3DMATRIX **)(v18 + 216);
      v21 = a5;
      v38 = *(struct tagRECT *)(*(_QWORD *)(v18 + 40) + 88LL);
      GetScreenRect(&v43, a5, v20, &v38);
      v22 = (const struct _D3DMATRIX *)*((_QWORD *)v13 + 27);
      v38 = *(struct tagRECT *)(*((_QWORD *)v13 + 5) + 88LL);
      ScreenRect = GetScreenRect(&v44, v21, v22, &v38);
      if ( _mm_cvtsi128_si32(v24) >= ScreenRect->right )
      {
        goto LABEL_18;
      }
      v25 = (const struct _D3DMATRIX *)*((_QWORD *)v13 + 27);
      v38 = *(struct tagRECT *)(*((_QWORD *)v13 + 5) + 88LL);
      GetScreenRect(&v45, v21, v25, &v38);
      v26 = (const struct _D3DMATRIX *)*((_QWORD *)v5 + 27);
      v38 = *(struct tagRECT *)(*((_QWORD *)v5 + 5) + 88LL);
      v27 = GetScreenRect(&v46, v21, v26, &v38);
      if ( _mm_cvtsi128_si32(v28) >= v27->right )
      {
        goto LABEL_18;
      }
      v29 = (const struct _D3DMATRIX *)*((_QWORD *)v5 + 27);
      v38 = *(struct tagRECT *)(*((_QWORD *)v5 + 5) + 88LL);
      GetScreenRect(&v47, v21, v29, &v38);
      v30 = (const struct _D3DMATRIX *)*((_QWORD *)v13 + 27);
      v38 = *(struct tagRECT *)(*((_QWORD *)v13 + 5) + 88LL);
      v31 = GetScreenRect(&v48, v21, v30, &v38);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v32, 4)) >= (int)HIDWORD(*(_QWORD *)&v31->right)
        || (v33 = (const struct _D3DMATRIX *)*((_QWORD *)v13 + 27),
            v38 = *(struct tagRECT *)(*((_QWORD *)v13 + 5) + 88LL),
            GetScreenRect(&v49, v21, v33, &v38),
            v34 = (const struct _D3DMATRIX *)*((_QWORD *)v5 + 27),
            v38 = *(struct tagRECT *)(*((_QWORD *)v5 + 5) + 88LL),
            v35 = GetScreenRect(&v50, v21, v34, &v38),
            _mm_cvtsi128_si32(_mm_srli_si128(v36, 4)) >= (int)HIDWORD(*(_QWORD *)&v35->right)) )
      {
LABEL_18:
        if ( (unsigned __int16)v51 + ((_WORD)v37 != 3 ? 0xFFF : 0) < (unsigned int)((unsigned __int16)v40
                                                                                  + (!v39 ? 0xFFF : 0)) )
        {
LABEL_10:
          v5 = v13;
          v39 = (_WORD)v37 == 3;
          v14 = *(_QWORD *)v13;
          v6 = *a4;
          v7 = v41;
          v40 = (unsigned __int16)v51;
        }
      }
    }
    v13 = (struct tagWND *)*((_QWORD *)v13 + 11);
  }
  while ( v13 );
  v12 = CurrentThreadWin32Thread;
  if ( v5 )
  {
    *v53 = v7;
    *a4 = v6;
  }
  else
  {
LABEL_13:
    *a4 = 0LL;
    v5 = 0LL;
  }
  --*(_DWORD *)(v12 + 28);
  return v5;
}
