/*
 * XREFs of LfsWrite @ 0x1401F73D0
 * Callers:
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1400B9690 (LfsGetActiveLsnRangeInternal.c)
 *     LfsReadPage @ 0x140128A88 (LfsReadPage.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401F78A0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteRestartArea @ 0x1401F82F0 (LfsWriteRestartArea.c)
 *     LfsDeallocateLbcb @ 0x140254DC8 (LfsDeallocateLbcb.c)
 *     LfsCheckSubsequentLogPage @ 0x140285DFC (LfsCheckSubsequentLogPage.c)
 */

__int64 __fastcall LfsWrite(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9,
        _DWORD *a10,
        __int64 a11)
{
  _DWORD *v14; // rbx
  char v15; // r15
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rbx
  char v25; // cl
  unsigned int v26; // eax
  struct _MDL *v27; // rbx
  PVOID v28; // rdi
  _QWORD *v29; // rcx
  _QWORD *v30; // r8
  __int64 v31; // rdx
  _QWORD *v32; // rax
  unsigned int v33; // r9d
  int v34; // edx
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  char v38; // [rsp+60h] [rbp-78h]
  PVOID P; // [rsp+68h] [rbp-70h] BYREF
  int v40; // [rsp+70h] [rbp-68h]
  __int64 v41; // [rsp+78h] [rbp-60h] BYREF
  LARGE_INTEGER v42; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v43[5]; // [rsp+88h] [rbp-50h] BYREF
  PMDL Mdl; // [rsp+E0h] [rbp+8h] BYREF
  int v45; // [rsp+F8h] [rbp+20h]

  v45 = a4;
  LOBYTE(v45) = 0;
  v43[3] = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v14 = a10;
  v15 = a9;
  v16 = a11;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    v43[1] = v17;
    if ( v14 )
      *v14 = *(_DWORD *)(v17 + 560);
    if ( !v17 )
      ExRaiseStatus(-1073741790);
    v18 = *(_QWORD *)(v17 + 200);
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v18 + 8)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v17 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( (*(_BYTE *)(v18 + 14) & 2) != 0 )
    {
      if ( !(_BYTE)v45 )
        goto LABEL_15;
      LfsWriteRestartArea(a1, 0, 0, 0, v16);
    }
    if ( (v15 & 1) == 0 || (*(_DWORD *)(v17 + 428) & 0x14) != 0 )
      goto LABEL_11;
    v41 = 0LL;
    v43[0] = 0LL;
    P = 0LL;
    Mdl = 0LL;
    if ( (_BYTE)v45 )
      break;
LABEL_15:
    LfsReleaseLch(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    LOBYTE(v45) = 1;
  }
  v20 = *(unsigned int *)(v17 + 80);
  v21 = *(_QWORD *)(v17 + 56);
  v22 = *(_QWORD *)(v17 + 104) << *(_DWORD *)(v17 + 124);
  v23 = v22 + ((unsigned __int64)(v21 + v20) >> 3);
  v24 = v22 + ((v20 + v21 + (unsigned __int64)*(unsigned int *)(v17 + 40)) >> 3);
  LfsGetActiveLsnRangeInternal(v17, v43, &v41);
  if ( v24 >= v43[0] && v23 <= v41 )
    goto LABEL_11;
  v41 = *(_QWORD *)(v17 + 64);
  v43[2] = v41;
  v25 = 0;
  v38 = 0;
  *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
  v26 = 0;
  v40 = 0;
  v27 = Mdl;
  v28 = P;
  while ( v26 < 0x1E )
  {
    v42.QuadPart = 0LL;
    v42.QuadPart = *(_QWORD *)(v17 + 56) + *(_DWORD *)(v17 + 40) * v26;
    LfsReadPage(v17, &v42, &Mdl, &P);
    v28 = P;
    if ( *(_DWORD *)P != 1145127234
      && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                            v17,
                            P,
                            (LARGE_INTEGER)v42.QuadPart,
                            *(_QWORD *)(v17 + 104) + 1LL) )
    {
      v25 = 1;
      v38 = 1;
      v27 = Mdl;
      break;
    }
    v27 = Mdl;
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      v27 = 0LL;
      Mdl = 0LL;
    }
    ExFreePoolWithTag(v28, 0);
    v28 = 0LL;
    P = 0LL;
    v26 = ++v40;
    v25 = 0;
  }
  *(_QWORD *)(v17 + 64) = v41;
  if ( v27 )
  {
    IoFreeMdl(v27);
    Mdl = 0LL;
    v25 = v38;
  }
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    P = 0LL;
    v25 = v38;
  }
  if ( !v25 )
  {
    while ( 1 )
    {
      v29 = *(_QWORD **)(v17 + 144);
      if ( v29 == (_QWORD *)(v17 + 144) )
      {
        *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
        goto LABEL_11;
      }
      v30 = v29 - 3;
      v31 = *v29;
      v32 = (_QWORD *)v29[1];
      if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v32 != v29 )
LABEL_47:
        __fastfail(3u);
      *v32 = v31;
      *(_QWORD *)(v31 + 8) = v32;
      v33 = *((_DWORD *)v30 + 27) & 0xFFFFFFFD;
      *((_DWORD *)v30 + 27) = v33;
      v34 = -*(_DWORD *)(v17 + 40) & (*((_DWORD *)v30 + 16) + *(_DWORD *)(v17 + 40) - 1);
      *((_DWORD *)v30 + 16) = v34;
      *((_DWORD *)v30 + 12) = v34;
      if ( *((_DWORD *)v30 + 13) == v34 )
      {
        v35 = v30[1];
        v36 = (_QWORD *)v30[2];
        if ( *(_QWORD **)(v35 + 8) != v30 + 1 || (_QWORD *)*v36 != v30 + 1 )
          goto LABEL_47;
        *v36 = v35;
        *(_QWORD *)(v35 + 8) = v36;
LABEL_45:
        LfsDeallocateLbcb(v17, v30);
      }
      else if ( (v33 & 4) == 0 )
      {
        goto LABEL_45;
      }
    }
  }
  if ( *(__int16 *)(v17 + 422) >= 2 )
    ExRaiseStatus(-1073741774);
LABEL_11:
  v19 = LfsWriteLogRecordIntoLogPage(v17, a1, a2, a3, 1, a5, a6, a7, a8, v15 & 0xE, a11);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v19;
}
