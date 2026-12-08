/*
 * XREFs of BcpDisplayProgress
 * Callers:
 *     BcpGetComponentOffsets
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 * Callees:
 *     __security_check_cookie
 *     BcpConvertProgressToString
 *     BcpCursorLessThan
 *     BcpDisplayCriticalString
 *     BgpDisplayCharacterEx
 */

__int64 __fastcall BcpDisplayProgress(unsigned int a1, int a2, __int64 a3)
{
  __int64 v5; // r15
  UNICODE_STRING *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  UNICODE_STRING *v9; // rcx
  __int64 v10; // xmm0_8
  int v11; // r13d
  unsigned int v12; // ebx
  unsigned int v13; // esi
  _DWORD *v14; // rax
  unsigned int v15; // r12d
  _DWORD *v16; // rcx
  int v17; // r14d
  unsigned int v18; // edi
  unsigned __int64 v20; // [rsp+48h] [rbp-19h]
  int v21; // [rsp+58h] [rbp-9h] BYREF
  int v22; // [rsp+5Ch] [rbp-5h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-1h] BYREF
  int v24; // [rsp+68h] [rbp+7h]
  UNICODE_STRING v25; // [rsp+70h] [rbp+Fh] BYREF
  char v26; // [rsp+80h] [rbp+1Fh] BYREF

  v21 = 0;
  v22 = 0;
  v5 = 21LL * a2;
  v23 = 0LL;
  v6 = &stru_140E3EC60;
  v24 = 0;
  if ( a1 != 1 )
  {
    v6 = &stru_140E3EC80;
  }
  BcpDisplayCriticalString(v6, dword_140E0F070[v5 + 2], a3, a2);
  *(_QWORD *)&v25.Length = 0x80000LL;
  v25.Buffer = (wchar_t *)&v26;
  BcpConvertProgressToString(a1, &v25);
  BcpDisplayCriticalString(&v25, dword_140E0F070[v5 + 2], v7, a2);
  v9 = &stru_140E3EC70;
  if ( a1 != 1 )
  {
    v9 = &stru_140E3EC90;
  }
  BcpDisplayCriticalString(v9, dword_140E0F070[v5 + 2], v8, a2);
  v10 = *(_QWORD *)&BcpCursor;
  v11 = dword_140EF00F0;
  *(_QWORD *)&v25.Length = *(_QWORD *)&BcpCursor;
  LODWORD(v25.Buffer) = dword_140EF00F0;
  if ( BcpCursorLessThan(&v25) )
  {
    v12 = BcpCursor;
    v13 = *(&BcpCursor + 1);
    v14 = &dword_140E0F070[v5];
    v15 = *(_DWORD *)(*(_QWORD *)(qword_140E3ED20 + 24) + 40LL);
    v16 = &dword_140E0F070[v5];
    if ( BcpTextBoxLeftEdgeOverride )
    {
      v17 = *(_DWORD *)BcpTextBoxLeftEdgeOverride;
    }
    else
    {
      v17 = v16[4] + v14[8];
    }
    if ( BcpTextBoxRightEdgeOverride )
    {
      v18 = *(_DWORD *)BcpTextBoxRightEdgeOverride;
    }
    else
    {
      v18 = v14[8] + v16[4] + dword_140E0F070[v5 + 6];
    }
LABEL_12:
    v23 = __PAIR64__(v13, v12);
    while ( BcpCursorLessThan(&v23) )
    {
      if ( (int)BgpDisplayCharacterEx(0x20u, (__int64 *)qword_140E3ED20, v12, v13, v15, v15, &v21, &v22, v20) < 0 )
      {
        return 0LL;
      }
      v12 += v21;
      LODWORD(v23) = v12;
      if ( v12 > v18 )
      {
        v13 += v22;
        v12 = v17;
        goto LABEL_12;
      }
    }
    v10 = *(_QWORD *)&v25.Length;
  }
  if ( (dword_140EF0630 & 0x1000000) == 0 )
  {
    BcpProgressEnd = v10;
    dword_140EF0588 = v11;
  }
  return 0LL;
}
