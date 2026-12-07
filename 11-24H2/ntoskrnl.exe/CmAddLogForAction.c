/*
 * XREFs of CmAddLogForAction
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetSecurityDescriptorInfo
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpConstructName
 *     CmpCopyCompressedName
 *     CmpFreeTransientPoolWithTag
 *     CmpGetValueData
 *     CmpTransWriteLog
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvBufferCheckSum
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmAddLogForAction(__int64 a1, ULONG a2, __int64 a3)
{
  __int64 v3; // rdx
  unsigned int v4; // ebx
  unsigned int v5; // r13d
  size_t v6; // r14
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rcx
  const void **v12; // r12
  int v13; // edx
  int v14; // ebx
  ULONG_PTR v15; // rcx
  unsigned __int64 CellPaged; // rax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // ebx
  unsigned __int64 CellFlat; // rax
  unsigned __int16 v21; // cx
  unsigned int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // ebx
  _DWORD *Pool2; // rax
  int v26; // edx
  int v27; // eax
  char *v28; // rbx
  __int16 v29; // ax
  size_t v30; // r8
  void *v31; // rdx
  bool v32; // zf
  __int64 v33; // rcx
  unsigned int v34; // edx
  BOOLEAN v35; // al
  __int64 v36; // r13
  CLFS_INFORMATION *v37; // rax
  CLFS_INFORMATION *v38; // r14
  __int64 v39; // rcx
  int v41; // ebx
  unsigned int v42; // edx
  size_t v43; // r8
  void *v44; // rcx
  __int64 v45; // rdx
  unsigned int v46[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v47; // [rsp+48h] [rbp-30h] BYREF
  void *Src; // [rsp+50h] [rbp-28h] BYREF
  CLFS_LSN plsnFinish; // [rsp+58h] [rbp-20h] BYREF
  int v50[2]; // [rsp+60h] [rbp-18h]
  size_t Size; // [rsp+C0h] [rbp+48h] BYREF
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp+50h] BYREF
  int v53; // [rsp+D0h] [rbp+58h]
  unsigned int v54; // [rsp+D8h] [rbp+60h]

  pcbInfoBuffer = a2;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  plsnFinish.ullOffset = 0LL;
  v5 = -1;
  v46[0] = -1;
  v6 = 0LL;
  v8 = *(_DWORD *)(v3 + 48);
  v9 = 0LL;
  v46[1] = 0;
  v10 = 0LL;
  v54 = 0;
  LODWORD(Size) = 0;
  v53 = 0;
  if ( (v8 & 0x80u) != 0 )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)v50 = *(_QWORD *)(*(_QWORD *)(v11 + 32) + 4152LL);
  if ( !*(_QWORD *)(*(_QWORD *)v50 + 96LL) || !*(_QWORD *)(v3 + 56) || *(_DWORD *)(a1 + 68) == 13 )
  {
    return 0LL;
  }
  v12 = (const void **)CmpConstructName(v11, v3, a3);
  if ( v12 )
  {
    v13 = *(_DWORD *)(a1 + 68);
    if ( !v13 || v13 == 2 )
    {
      v41 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL) + 24LL);
LABEL_64:
      v22 = 64;
      v4 = v41 + 64;
      goto LABEL_24;
    }
    if ( v13 != 4 && v13 != 5 && v13 != 6 )
    {
      if ( v13 == 7 || v13 == 8 )
      {
        v4 = 56;
        goto LABEL_25;
      }
      if ( v13 != 9 )
      {
LABEL_25:
        v23 = *(unsigned __int16 *)v12;
        v24 = v23 + v4;
        if ( v24 < v23 )
        {
          v19 = -1073741562;
          goto LABEL_50;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v24, '  MC');
        v9 = (__int64)Pool2;
        if ( Pool2 )
        {
          Pool2[1] = v24;
          Pool2[2] = 1;
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 88LL);
          *((_WORD *)Pool2 + 16) = *(_WORD *)v12;
          *((_WORD *)Pool2 + 17) = *((_WORD *)v12 + 1);
          v26 = *(_DWORD *)(a1 + 68);
          if ( !v26 || v26 == 2 )
          {
            Pool2[3] = (v26 != 0) + 1;
            Pool2[12] = *(_DWORD *)(a1 + 72);
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v12[1], *(unsigned __int16 *)v12);
            v44 = (void *)(v9 + 64 + *(unsigned __int16 *)v12);
            *(_QWORD *)(v9 + 56) = v44;
            v45 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL);
            v43 = *(unsigned int *)(v45 + 24);
            goto LABEL_82;
          }
          if ( v26 != 4 && v26 != 5 && v26 != 6 )
          {
            if ( v26 == 7 )
            {
              Pool2[3] = 6;
              *((_QWORD *)Pool2 + 5) = Pool2 + 14;
              memmove(Pool2 + 14, v12[1], *(unsigned __int16 *)v12);
              *(_DWORD *)(v9 + 48) = *(_DWORD *)(a1 + 88);
              goto LABEL_45;
            }
            if ( v26 == 8 )
            {
              Pool2[3] = 7;
              *((_QWORD *)Pool2 + 5) = Pool2 + 14;
              memmove(Pool2 + 14, v12[1], *(unsigned __int16 *)v12);
              *(_QWORD *)(v9 + 48) = *(_QWORD *)(a1 + 88);
              goto LABEL_45;
            }
            if ( v26 != 9 )
            {
              goto LABEL_45;
            }
            Pool2[3] = *(_BYTE *)(a1 + 100) != 0 ? 10 : 8;
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v12[1], *(unsigned __int16 *)v12);
            v42 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
            *(_DWORD *)(v9 + 48) = v42;
            v43 = v42;
            v44 = (void *)(v9 + 64 + *(unsigned __int16 *)v12);
            *(_QWORD *)(v9 + 56) = v44;
            v45 = *(_QWORD *)(a1 + 88);
LABEL_82:
            memmove(v44, (const void *)(v45 + 32), v43);
            *(_QWORD *)(v9 + 56) = 0LL;
LABEL_45:
            v34 = *(_DWORD *)(v9 + 4);
            *(_QWORD *)(v9 + 40) = 0LL;
            *(_DWORD *)v9 = HvBufferCheckSum(v9, v34);
            v35 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL));
            v36 = *(_QWORD *)v50;
            v19 = CmpTransWriteLog(*(__int64 *)v50, (char *)v9, *(_DWORD *)(v9 + 4), v35 != 0 ? 2 : 0, &plsnFinish);
            if ( v19 >= 0 && ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL)) )
            {
              *(CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL) = plsnFinish;
            }
            pcbInfoBuffer = 120;
            v37 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
            v38 = v37;
            if ( v37 )
            {
              ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v36 + 88), v37, &pcbInfoBuffer);
              ExFreePoolWithTag(v38, 0);
            }
LABEL_50:
            if ( !v10 )
            {
LABEL_53:
              if ( v9 )
              {
                ExFreePoolWithTag((PVOID)v9, 0);
              }
              goto LABEL_55;
            }
LABEL_51:
            v39 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
            if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v39, (__int64)v46);
            }
            else
            {
              HvpReleaseCellPaged(v39, v46);
            }
            goto LABEL_53;
          }
          v47 = 0xFFFFFFFFLL;
          Src = 0LL;
          LOBYTE(pcbInfoBuffer) = 0;
          if ( v26 == 4 )
          {
            Pool2[3] = 3;
          }
          else
          {
            Pool2[3] = (v26 != 5) + 4;
          }
          v27 = *(_DWORD *)(v10 + 12);
          *(_QWORD *)(v9 + 40) = v9 + 80;
          *(_DWORD *)(v9 + 64) = v27;
          memmove((void *)(v9 + 80), v12[1], *(unsigned __int16 *)v12);
          v28 = (char *)(*(unsigned __int16 *)v12 + v9 + 80);
          *(_QWORD *)(v9 + 56) = v28;
          if ( (*(_BYTE *)(v10 + 16) & 1) != 0 )
          {
            CmpCopyCompressedName((unsigned __int64)v28, v6, v10 + 20, *(unsigned __int16 *)(v10 + 2));
          }
          else
          {
            memmove(v28, (const void *)(v10 + 20), v6);
          }
          *(_QWORD *)(v9 + 56) = 0LL;
          v29 = v53;
          *(_WORD *)(v9 + 50) = v53;
          *(_WORD *)(v9 + 48) = v29;
          if ( *(_DWORD *)(a1 + 68) == 6 )
          {
            *(_DWORD *)(v9 + 68) = 0;
            *(_QWORD *)(v9 + 72) = 0LL;
            goto LABEL_45;
          }
          *(_DWORD *)(v9 + 68) = v54;
          if ( CmpGetValueData(
                 *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL),
                 v5,
                 v10,
                 (unsigned int *)&Size,
                 (__int64)&Src,
                 (__int64)&pcbInfoBuffer,
                 &v47) )
          {
            v30 = (unsigned int)Size;
            v31 = Src;
            *(_QWORD *)(v9 + 72) = &v28[v6];
            memmove(&v28[v6], v31, v30);
            v32 = (_BYTE)pcbInfoBuffer == 1;
            *(_QWORD *)(v9 + 72) = 0LL;
            if ( v32 )
            {
              ExFreePoolWithTag(Src, 0);
            }
            else
            {
              v33 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
              if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v33, (__int64)&v47);
              }
              else
              {
                HvpReleaseCellPaged(v33, (unsigned int *)&v47);
              }
            }
            goto LABEL_45;
          }
        }
        v19 = -1073741670;
        goto LABEL_50;
      }
      v41 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
      goto LABEL_64;
    }
    v14 = 80;
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
    if ( (unsigned int)(v13 - 4) > 1 )
    {
      v5 = *(_DWORD *)(a1 + 88);
      if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v15, v5, v46);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v15, v5, (__int64)v46);
      }
      v10 = CellFlat;
      if ( CellFlat )
      {
LABEL_21:
        v21 = 2 * *(_WORD *)(v10 + 2);
        if ( (*(_BYTE *)(v10 + 16) & 1) == 0 )
        {
          v21 = *(_WORD *)(v10 + 2);
        }
        v22 = v14;
        v6 = v21;
        v53 = v21;
        v4 = v21 + v14;
LABEL_24:
        if ( v4 < v22 )
        {
          v19 = -1073741675;
          goto LABEL_50;
        }
        goto LABEL_25;
      }
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 92);
      if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v15, v5, v46);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v15, v5, (__int64)v46);
      }
      v10 = CellPaged;
      if ( CellPaged )
      {
        v17 = *(_DWORD *)(CellPaged + 4);
        v18 = v17 + 0x80000000;
        if ( v17 < 0x80000000 )
        {
          v18 = v17;
        }
        v54 = v18;
        LODWORD(Size) = v18;
        v14 = v18 + 80;
        if ( v18 >= 0xFFFFFFB0 )
        {
          v19 = -1073741675;
          goto LABEL_51;
        }
        goto LABEL_21;
      }
    }
    v19 = -1073741670;
LABEL_55:
    CmpFreeTransientPoolWithTag(v12, 0x624E4D43u);
    return (unsigned int)v19;
  }
  return 3221225626LL;
}
