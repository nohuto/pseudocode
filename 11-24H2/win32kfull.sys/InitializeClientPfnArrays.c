/*
 * XREFs of InitializeClientPfnArrays
 * Callers:
 *     NtUserInitializeClientPfnArrays
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeClientPfnArrays(__int128 *a1, __int128 *a2, __int128 *a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int128 v18; // xmm0
  __int128 *v19; // rsi
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  __int128 *v22; // r14
  _OWORD *v23; // rcx
  __int64 v24; // rcx
  _OWORD *v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-138h]
  __int128 v27; // [rsp+28h] [rbp-130h]
  __int128 v28; // [rsp+38h] [rbp-120h]
  __int128 v29; // [rsp+48h] [rbp-110h]
  __int128 v30; // [rsp+58h] [rbp-100h]
  __int128 v31; // [rsp+68h] [rbp-F0h]
  __int128 v32; // [rsp+78h] [rbp-E0h]
  __int128 v33; // [rsp+78h] [rbp-E0h]
  __int128 v34; // [rsp+78h] [rbp-E0h]
  __int128 v35; // [rsp+88h] [rbp-D0h]
  __int128 v36; // [rsp+88h] [rbp-D0h]
  __int128 v37; // [rsp+88h] [rbp-D0h]
  __int128 v38; // [rsp+98h] [rbp-C0h]
  __int128 v39; // [rsp+98h] [rbp-C0h]
  __int128 v40; // [rsp+98h] [rbp-C0h]
  __int128 v41; // [rsp+A8h] [rbp-B0h]
  __int128 v42; // [rsp+A8h] [rbp-B0h]
  __int128 v43; // [rsp+A8h] [rbp-B0h]
  __int128 v44; // [rsp+B8h] [rbp-A0h]
  __int128 v45; // [rsp+B8h] [rbp-A0h]
  __int128 v46; // [rsp+B8h] [rbp-A0h]
  __int128 v47; // [rsp+C8h] [rbp-90h]
  __int128 v48; // [rsp+C8h] [rbp-90h]
  __int128 v49; // [rsp+C8h] [rbp-90h]
  __int128 v50; // [rsp+D8h] [rbp-80h]
  __int128 v51; // [rsp+D8h] [rbp-80h]
  __int128 v52; // [rsp+D8h] [rbp-80h]
  __int128 v53; // [rsp+E8h] [rbp-70h]
  __int128 v54; // [rsp+F8h] [rbp-60h]
  __int128 v55; // [rsp+F8h] [rbp-60h]
  __int128 v56; // [rsp+F8h] [rbp-60h]
  __int128 v57; // [rsp+108h] [rbp-50h]
  __int128 v58; // [rsp+108h] [rbp-50h]
  __int128 v59; // [rsp+118h] [rbp-40h]
  __int128 v60; // [rsp+118h] [rbp-40h]
  __int128 v61; // [rsp+128h] [rbp-30h]
  __int128 v62; // [rsp+128h] [rbp-30h]

  UserSessionState = W32GetUserSessionState(a1);
  if ( !*(_DWORD *)(UserSessionState + 58400) && a1 )
  {
    v11 = *(_QWORD *)(W32GetUserGdiSessionState(v9, v8) + 40);
    if ( PsGetCurrentProcess(v13, v12, v14, v15) != v11 )
    {
      return 3221225506LL;
    }
    v32 = *a1;
    v35 = a1[1];
    v38 = a1[2];
    v41 = a1[3];
    v44 = a1[4];
    v47 = a1[5];
    v50 = a1[6];
    v18 = a1[7];
    v19 = a1 + 8;
    v54 = *v19;
    v57 = v19[1];
    v59 = v19[2];
    v61 = v19[3];
    v20 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 392LL);
    *v20 = v32;
    v20[1] = v35;
    v20[2] = v38;
    v20[3] = v41;
    v20[4] = v44;
    v20[5] = v47;
    v20[6] = v50;
    v20 += 8;
    *(v20 - 1) = v18;
    *v20 = v54;
    v20[1] = v57;
    v20[2] = v59;
    v20[3] = v61;
    v33 = *a2;
    v36 = a2[1];
    v39 = a2[2];
    v42 = a2[3];
    v45 = a2[4];
    v48 = a2[5];
    v21 = a2[7];
    v51 = a2[6];
    v22 = a2 + 8;
    v55 = *v22;
    v58 = v22[1];
    v60 = v22[2];
    v62 = v22[3];
    v23 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v20) + 21056) + 584LL);
    *v23 = v33;
    v23[1] = v36;
    v23[2] = v39;
    v23[3] = v42;
    v23[4] = v45;
    v23[5] = v48;
    v23[6] = v51;
    v23 += 8;
    *(v23 - 1) = v21;
    *v23 = v55;
    v23[1] = v58;
    v23[2] = v60;
    v23[3] = v62;
    v27 = *a3;
    v28 = a3[1];
    v29 = a3[2];
    v30 = a3[3];
    v31 = a3[4];
    v26 = *((_QWORD *)a3 + 10);
    v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 21056);
    *(_OWORD *)(v24 + 776) = v27;
    *(_OWORD *)(v24 + 792) = v28;
    *(_OWORD *)(v24 + 808) = v29;
    *(_OWORD *)(v24 + 824) = v30;
    *(_OWORD *)(v24 + 840) = v31;
    *(_QWORD *)(v24 + 856) = v26;
    v34 = *a3;
    v37 = a3[1];
    v40 = a3[2];
    v43 = a3[3];
    v46 = a3[4];
    v49 = a3[5];
    v52 = a3[6];
    v53 = a3[7];
    v56 = a3[8];
    v25 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v24) + 21056) + 7504LL);
    *v25 = v34;
    v25[1] = v37;
    v25[2] = v40;
    v25[3] = v43;
    v25[4] = v46;
    v25[5] = v49;
    v25[6] = v52;
    v25[7] = v53;
    v25[8] = v56;
    *(_QWORD *)(W32GetUserSessionState(v25) + 21640) = a4;
    *(_DWORD *)(UserSessionState + 58400) = 1;
  }
  return 0LL;
}
