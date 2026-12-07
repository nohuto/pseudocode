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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int128 v19; // xmm0
  __int128 *v20; // rsi
  _OWORD *v21; // rcx
  __int128 v22; // xmm1
  __int128 *v23; // r14
  __int64 v24; // rdx
  _OWORD *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  _OWORD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // [rsp+20h] [rbp-138h]
  __int128 v32; // [rsp+28h] [rbp-130h]
  __int128 v33; // [rsp+38h] [rbp-120h]
  __int128 v34; // [rsp+48h] [rbp-110h]
  __int128 v35; // [rsp+58h] [rbp-100h]
  __int128 v36; // [rsp+68h] [rbp-F0h]
  __int128 v37; // [rsp+78h] [rbp-E0h]
  __int128 v38; // [rsp+78h] [rbp-E0h]
  __int128 v39; // [rsp+78h] [rbp-E0h]
  __int128 v40; // [rsp+88h] [rbp-D0h]
  __int128 v41; // [rsp+88h] [rbp-D0h]
  __int128 v42; // [rsp+88h] [rbp-D0h]
  __int128 v43; // [rsp+98h] [rbp-C0h]
  __int128 v44; // [rsp+98h] [rbp-C0h]
  __int128 v45; // [rsp+98h] [rbp-C0h]
  __int128 v46; // [rsp+A8h] [rbp-B0h]
  __int128 v47; // [rsp+A8h] [rbp-B0h]
  __int128 v48; // [rsp+A8h] [rbp-B0h]
  __int128 v49; // [rsp+B8h] [rbp-A0h]
  __int128 v50; // [rsp+B8h] [rbp-A0h]
  __int128 v51; // [rsp+B8h] [rbp-A0h]
  __int128 v52; // [rsp+C8h] [rbp-90h]
  __int128 v53; // [rsp+C8h] [rbp-90h]
  __int128 v54; // [rsp+C8h] [rbp-90h]
  __int128 v55; // [rsp+D8h] [rbp-80h]
  __int128 v56; // [rsp+D8h] [rbp-80h]
  __int128 v57; // [rsp+D8h] [rbp-80h]
  __int128 v58; // [rsp+E8h] [rbp-70h]
  __int128 v59; // [rsp+F8h] [rbp-60h]
  __int128 v60; // [rsp+F8h] [rbp-60h]
  __int128 v61; // [rsp+F8h] [rbp-60h]
  __int128 v62; // [rsp+108h] [rbp-50h]
  __int128 v63; // [rsp+108h] [rbp-50h]
  __int128 v64; // [rsp+118h] [rbp-40h]
  __int128 v65; // [rsp+118h] [rbp-40h]
  __int128 v66; // [rsp+128h] [rbp-30h]
  __int128 v67; // [rsp+128h] [rbp-30h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(UserSessionState + 58400) && a1 )
  {
    v11 = *(_QWORD *)(W32GetUserGdiSessionState(v9, v8) + 40);
    if ( PsGetCurrentProcess(v13, v12, v14, v15) != v11 )
    {
      return 3221225506LL;
    }
    v37 = *a1;
    v40 = a1[1];
    v43 = a1[2];
    v46 = a1[3];
    v49 = a1[4];
    v52 = a1[5];
    v55 = a1[6];
    v19 = a1[7];
    v20 = a1 + 8;
    v59 = *v20;
    v62 = v20[1];
    v64 = v20[2];
    v66 = v20[3];
    v21 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056) + 392LL);
    *v21 = v37;
    v21[1] = v40;
    v21[2] = v43;
    v21[3] = v46;
    v21[4] = v49;
    v21[5] = v52;
    v21[6] = v55;
    v21 += 8;
    *(v21 - 1) = v19;
    *v21 = v59;
    v21[1] = v62;
    v21[2] = v64;
    v21[3] = v66;
    v38 = *a2;
    v41 = a2[1];
    v44 = a2[2];
    v47 = a2[3];
    v50 = a2[4];
    v53 = a2[5];
    v22 = a2[7];
    v56 = a2[6];
    v23 = a2 + 8;
    v60 = *v23;
    v63 = v23[1];
    v65 = v23[2];
    v67 = v23[3];
    v25 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v24) + 21056) + 584LL);
    *v25 = v38;
    v25[1] = v41;
    v25[2] = v44;
    v25[3] = v47;
    v25[4] = v50;
    v25[5] = v53;
    v25[6] = v56;
    v25 += 8;
    *(v25 - 1) = v22;
    *v25 = v60;
    v25[1] = v63;
    v25[2] = v65;
    v25[3] = v67;
    v32 = *a3;
    v33 = a3[1];
    v34 = a3[2];
    v35 = a3[3];
    v36 = a3[4];
    v31 = *((_QWORD *)a3 + 10);
    v27 = *(_QWORD *)(W32GetUserSessionState(v25, v26) + 21056);
    *(_OWORD *)(v27 + 776) = v32;
    *(_OWORD *)(v27 + 792) = v33;
    *(_OWORD *)(v27 + 808) = v34;
    *(_OWORD *)(v27 + 824) = v35;
    *(_OWORD *)(v27 + 840) = v36;
    *(_QWORD *)(v27 + 856) = v31;
    v39 = *a3;
    v42 = a3[1];
    v45 = a3[2];
    v48 = a3[3];
    v51 = a3[4];
    v54 = a3[5];
    v57 = a3[6];
    v58 = a3[7];
    v61 = a3[8];
    v29 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v28) + 21056) + 7504LL);
    *v29 = v39;
    v29[1] = v42;
    v29[2] = v45;
    v29[3] = v48;
    v29[4] = v51;
    v29[5] = v54;
    v29[6] = v57;
    v29[7] = v58;
    v29[8] = v61;
    *(_QWORD *)(W32GetUserSessionState(v29, v30) + 21640) = a4;
    *(_DWORD *)(UserSessionState + 58400) = 1;
  }
  return 0LL;
}
