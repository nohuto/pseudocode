/*
 * XREFs of bInitPALOBJ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     HmgDecrementShareReferenceCountEx
 *     HmgSetOwner
 *     HmgShareLockCheck
 */

__int64 __fastcall bInitPALOBJ(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct _BASEOBJECT *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  struct OBJECT *v22; // r9
  unsigned int v23; // eax
  __int64 v24; // r10
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  struct OBJECT *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  struct OBJECT *v40; // [rsp+50h] [rbp-20h] BYREF
  int v41; // [rsp+58h] [rbp-18h]
  struct OBJECT *v42; // [rsp+60h] [rbp-10h] BYREF
  int v43; // [rsp+68h] [rbp-8h]
  struct _BASEOBJECT *v44; // [rsp+90h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( *(_WORD *)(v5 + 3676) != 768 )
  {
    goto LABEL_5;
  }
  v7 = *(unsigned __int16 *)(v5 + 3678);
  if ( !*(_WORD *)(v5 + 3678) )
  {
    goto LABEL_5;
  }
  v41 = 0;
  v40 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette(&v40, 1LL, v7, (const unsigned int *)(v5 + 3680), 0, 0, 0, 0x500u, 0) )
  {
    PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v40, v8, v9, v10);
LABEL_5:
    v11 = 0LL;
    goto LABEL_6;
  }
  v41 = 1;
  v11 = *(_QWORD *)v40;
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v40, v8, v9, v10);
LABEL_6:
  if ( !(unsigned int)bSetStockObject(v11, 15LL, 0LL, v6) )
  {
    return 0LL;
  }
  LOBYTE(v12) = 8;
  v44 = (struct _BASEOBJECT *)HmgShareLockCheck(*(_QWORD *)(*(_QWORD *)(v5 + 3008) + 120LL), v12, v13, v14);
  v15 = v44;
  HmgSetOwner(*(_QWORD *)v44, 0, 8);
  v16 = *(_QWORD *)(v5 + 3008);
  LODWORD(v17) = 256;
  *(_QWORD *)(v5 + 3768) = v15;
  *(_QWORD *)(v5 + 584) = *(_QWORD *)(v16 + 120);
  *(_QWORD *)(v5 + 592) = v15;
  v41 = 0;
  v40 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette(&v40, 1LL, 256LL, 0LL, 0, 0, 0, 0x400u, 1) )
  {
    PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v40, v18, v19, v20);
    if ( v15 )
    {
      HmgDecrementShareReferenceCountEx(v15, 0LL);
    }
    return 0LL;
  }
  v22 = v40;
  *(_QWORD *)(v5 + 3784) = v40;
  v23 = *((_DWORD *)v15 + 7) >> 1;
  if ( v23 )
  {
    v18 = 0LL;
    v24 = v23;
    v25 = v23;
    do
    {
      *(_DWORD *)(v18 + *((_QWORD *)v22 + 14)) = *(_DWORD *)(v18 + *((_QWORD *)v15 + 14));
      v18 += 4LL;
      --v25;
    }
    while ( v25 );
    do
    {
      v17 = (unsigned int)(v17 - 1);
      v19 = (unsigned int)(v17 - 236);
      *(_DWORD *)(*((_QWORD *)v22 + 14) + 4 * v17) = *(_DWORD *)(*((_QWORD *)v15 + 14) + 4 * v19);
      --v24;
    }
    while ( v24 );
  }
  v40 = 0LL;
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v40, v18, v19, (__int64)v22);
  EPALOBJ::~EPALOBJ(&v44, v26, v27, v28);
  v41 = 0;
  v40 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette(&v40, 1LL, 2LL, &dword_14027DBC8, 0, 0, 0, 0x2200u, 1) )
  {
    PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v40, v29, v30, v31);
    return 0LL;
  }
  v32 = *(_QWORD *)v40;
  *(_QWORD *)(v5 + 3800) = v40;
  v41 = 1;
  *(_QWORD *)(v5 + 3792) = v32;
  v43 = 0;
  v42 = 0LL;
  if ( (unsigned int)PALMEMOBJ::bCreatePalette(&v42, 8LL, 0LL, 0LL, 0, 0, 0, 0x200u, 1) )
  {
    v36 = v42;
    v42 = 0LL;
    v4 = 1;
    *(_QWORD *)(v5 + 3776) = v36;
  }
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v42, v33, v34, v35);
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v40, v37, v38, v39);
  return v4;
}
