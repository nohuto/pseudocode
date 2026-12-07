/*
 * XREFs of ?PointerDelegateGetClient@@YAHGKPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     ValidateDelegatePointerList
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall PointerDelegateGetClient(__int64 a1, unsigned int a2, struct tagDELEGATEPOINTERMAP *a3)
{
  unsigned __int16 v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int128 v10; // xmm1
  __int64 result; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // [rsp+20h] [rbp-59h]
  _OWORD v18[5]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v19; // [rsp+80h] [rbp+7h]
  __int128 v20; // [rsp+90h] [rbp+17h]

  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  LODWORD(v17) = 0;
  CTouchProcessor::DelegateCapture(*(_QWORD *)(UserSessionState + 3256), (__int64)v18, v5, a2, v17);
  if ( HIDWORD(v19) != 2 )
  {
    return 0LL;
  }
  v9 = v19;
  if ( !(_QWORD)v19 || *(struct tagTHREADINFO **)(v9 + 16) == PtiCurrent(v8, v7) )
  {
    return 0LL;
  }
  *(_WORD *)a3 = v5;
  *((_DWORD *)a3 + 1) = a2;
  memset_0(v18, 0, 0x70uLL);
  v10 = v18[1];
  LODWORD(v18[0]) = 4;
  result = 1LL;
  *(_QWORD *)&v19 = v9;
  HIDWORD(v19) = 2;
  *(_OWORD *)((char *)a3 + 8) = v18[0];
  *((_DWORD *)a3 + 30) = 1;
  v12 = v18[2];
  *(_OWORD *)((char *)a3 + 24) = v10;
  v13 = v18[3];
  *(_OWORD *)((char *)a3 + 40) = v12;
  v14 = v18[4];
  *(_OWORD *)((char *)a3 + 56) = v13;
  v15 = v19;
  *(_OWORD *)((char *)a3 + 72) = v14;
  v16 = v20;
  *(_OWORD *)((char *)a3 + 88) = v15;
  *(_OWORD *)((char *)a3 + 104) = v16;
  return result;
}
