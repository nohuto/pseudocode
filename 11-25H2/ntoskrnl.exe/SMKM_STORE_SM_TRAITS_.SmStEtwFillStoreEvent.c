/*
 * XREFs of ?SmStEtwFillStoreEvent@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_EVENT_DESCRIPTOR@@@Z
 * Callers:
 *     SmKmEtwLogStoreChange
 * Callees:
 *     ?StDmGetSpaceStats@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAK1@Z
 *     SmGetStoreOwnerProcessId
 */

_QWORD *__fastcall SMKM_STORE<SM_TRAITS>::SmStEtwFillStoreEvent(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 *v5; // rdx
  __int64 **v6; // rax
  int v7; // ecx
  unsigned int v8; // ecx
  __int64 v9; // r8
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _DWORD *v16; // rcx
  _QWORD *v17; // rax
  _DWORD *v18; // rcx
  _QWORD *v19; // rax
  _DWORD *v20; // rcx
  _QWORD *v21; // rax
  _DWORD *v22; // rcx
  _QWORD *v23; // rax
  _DWORD *v24; // rcx
  _QWORD *v25; // rax
  _WORD *v26; // rcx
  _QWORD *v27; // rax
  _WORD *v28; // rcx
  _QWORD *v29; // rax
  _DWORD *v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // r11
  _DWORD *v33; // r11
  int v34; // r9d
  int v35; // r10d
  int v36; // edx
  _QWORD *v37; // rax
  _DWORD *v38; // rcx
  _QWORD *v39; // rax
  _DWORD *v40; // rcx
  _QWORD *v41; // rax
  _DWORD *v42; // rcx
  _QWORD *v43; // rax
  _DWORD *v44; // rcx
  _QWORD *v45; // rax
  _DWORD *v46; // rcx
  _QWORD *v47; // rax
  _DWORD *v48; // rcx
  _QWORD *v49; // rax
  int StoreOwnerProcessId; // eax
  _DWORD *v51; // r8
  _QWORD *v52; // rax
  _DWORD *v53; // rdx
  _QWORD *result; // rax
  int v55; // [rsp+70h] [rbp+48h] BYREF
  int v56; // [rsp+78h] [rbp+50h] BYREF
  int v57; // [rsp+80h] [rbp+58h] BYREF
  int v58; // [rsp+88h] [rbp+60h] BYREF

  v3 = *(unsigned int *)(a2 + 24);
  v55 = 0;
  v57 = 0;
  v5 = (__int64 *)(*(_QWORD *)(a2 + 8) + v3);
  v56 = 0;
  v58 = 0;
  *v5 = a1;
  v6 = (__int64 **)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v6 = v5;
  v6[1] = (__int64 *)8;
  v7 = *(_DWORD *)(a2 + 24);
  ++*(_DWORD *)(a2 + 16);
  v8 = v7 + 8;
  *(_DWORD *)(a2 + 24) = v8;
  if ( *(_BYTE *)(a1 + 6820) == 1 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 7040) + 24LL);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (_QWORD *)(*(_QWORD *)(a2 + 8) + v8);
  *v10 = v9;
  v11 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v11 = v10;
  v11[1] = 8LL;
  *(_DWORD *)(a2 + 24) += 8;
  ++*(_DWORD *)(a2 + 16);
  v12 = (_QWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v12 = a1 + 80;
  v13 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v13 = v12;
  v13[1] = 8LL;
  *(_DWORD *)(a2 + 24) += 8;
  ++*(_DWORD *)(a2 + 16);
  v14 = (_QWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v14 = a1 + 2416;
  v15 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v15 = v14;
  v15[1] = 8LL;
  *(_DWORD *)(a2 + 24) += 8;
  v16 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  ++*(_DWORD *)(a2 + 16);
  if ( a1 != -7024 )
  {
    *v16 = *(_DWORD *)(a1 + 7024);
  }
  v17 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v17 = v16;
  v17[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v18 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v18 = *(_DWORD *)(a1 + 3272) + *(_DWORD *)(a1 + 936);
  v19 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v19 = v18;
  v19[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v20 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v20 = 4096;
  v21 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v21 = v20;
  v21[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  v22 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  ++*(_DWORD *)(a2 + 16);
  if ( a1 != -16 )
  {
    *v22 = *(_DWORD *)(a1 + 16);
  }
  v23 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v23 = v22;
  v23[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v24 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v24 = 8 * *(_DWORD *)(a1 + 4872);
  v25 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v25 = v24;
  v25[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v26 = (_WORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v26 = *(unsigned __int8 *)(a1 + 6820);
  v27 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v27 = v26;
  v27[1] = 2LL;
  *(_DWORD *)(a2 + 24) += 2;
  v28 = (_WORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  ++*(_DWORD *)(a2 + 16);
  if ( a1 != -6816 )
  {
    *v28 = *(_WORD *)(a1 + 6816);
  }
  v29 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v29 = v28;
  v29[1] = 2LL;
  *(_DWORD *)(a2 + 24) += 2;
  v30 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  ++*(_DWORD *)(a2 + 16);
  if ( a1 != -88 )
  {
    *v30 = *(_DWORD *)(a1 + 88);
  }
  v31 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v31 = v30;
  v31[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  ST_STORE<SM_TRAITS>::StDmGetSpaceStats(a1 + 80, &v55, &v57);
  ST_STORE<SM_TRAITS>::StDmGetSpaceStats(a1 + 2416, &v56, &v58);
  v33 = (_DWORD *)(*(_QWORD *)(a2 + 8) + v32);
  v34 = v56;
  v35 = v58;
  v36 = v58 + v57;
  *v33 = v56 + v55;
  v37 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v37 = v33;
  v37[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v38 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v38 = v36;
  v39 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v39 = v38;
  v39[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v40 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v40 = *(_DWORD *)(a1 + 856);
  v41 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v41 = v40;
  v41[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  v42 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  ++*(_DWORD *)(a2 + 16);
  if ( a1 != -3272 )
  {
    *v42 = *(_DWORD *)(a1 + 3272);
  }
  v43 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v43 = v42;
  v43[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v44 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v44 = v34;
  v45 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v45 = v44;
  v45[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  ++*(_DWORD *)(a2 + 16);
  v46 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v46 = v35;
  v47 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v47 = v46;
  v47[1] = 4LL;
  *(_DWORD *)(a2 + 24) += 4;
  v48 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  ++*(_DWORD *)(a2 + 16);
  if ( a1 != -1564 )
  {
    *v48 = *(_DWORD *)(a1 + 1564);
  }
  v49 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v49 = v48;
  v49[1] = 4LL;
  ++*(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 24) += 4;
  StoreOwnerProcessId = SmGetStoreOwnerProcessId(a1);
  v51 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v51 = StoreOwnerProcessId;
  v52 = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *v52 = v51;
  v52[1] = 4LL;
  ++*(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 24) += 4;
  v53 = (_DWORD *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(a2 + 24));
  *v53 = ***(unsigned __int16 ***)(*(_QWORD *)(a1 + 7584) + 2096LL);
  result = (_QWORD *)(*(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 16));
  *result = v53;
  result[1] = 4LL;
  ++*(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 24) += 4;
  return result;
}
