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

__int64 __fastcall CmAddLogForAction(__int64 a1, ULONG a2)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  unsigned int v4; // r13d
  size_t v5; // r14
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rcx
  const void **v11; // r12
  int v12; // edx
  int v13; // ebx
  ULONG_PTR v14; // rcx
  unsigned __int64 CellPaged; // rax
  unsigned int v16; // eax
  unsigned int v17; // ecx
  int v18; // ebx
  unsigned __int64 CellFlat; // rax
  unsigned __int16 v20; // cx
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // ebx
  _DWORD *Pool2; // rax
  int v25; // edx
  int v26; // eax
  char *v27; // rbx
  __int16 v28; // ax
  size_t v29; // r8
  void *v30; // rdx
  bool v31; // zf
  __int64 v32; // rcx
  unsigned int v33; // edx
  BOOLEAN v34; // al
  __int64 v35; // r13
  CLFS_INFORMATION *v36; // rax
  CLFS_INFORMATION *v37; // r14
  __int64 v38; // rcx
  int v40; // ebx
  unsigned int v41; // edx
  size_t v42; // r8
  void *v43; // rcx
  __int64 v44; // rdx
  unsigned int v45[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v46; // [rsp+48h] [rbp-30h] BYREF
  void *Src; // [rsp+50h] [rbp-28h] BYREF
  CLFS_LSN plsnFinish; // [rsp+58h] [rbp-20h] BYREF
  int v49[2]; // [rsp+60h] [rbp-18h]
  size_t Size; // [rsp+C0h] [rbp+48h] BYREF
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp+50h] BYREF
  int v52; // [rsp+D0h] [rbp+58h]
  unsigned int v53; // [rsp+D8h] [rbp+60h]

  pcbInfoBuffer = a2;
  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0;
  plsnFinish.ullOffset = 0LL;
  v4 = -1;
  v45[0] = -1;
  v5 = 0LL;
  v7 = *(_DWORD *)(v2 + 48);
  v8 = 0LL;
  v45[1] = 0;
  v9 = 0LL;
  v53 = 0;
  LODWORD(Size) = 0;
  v52 = 0;
  if ( (v7 & 0x80u) != 0 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)v49 = *(_QWORD *)(*(_QWORD *)(v10 + 32) + 4152LL);
  if ( !*(_QWORD *)(*(_QWORD *)v49 + 96LL) || !*(_QWORD *)(v2 + 56) || *(_DWORD *)(a1 + 68) == 13 )
  {
    return 0LL;
  }
  v11 = (const void **)CmpConstructName(v10);
  if ( v11 )
  {
    v12 = *(_DWORD *)(a1 + 68);
    if ( !v12 || v12 == 2 )
    {
      v40 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL) + 24LL);
LABEL_64:
      v21 = 64;
      v3 = v40 + 64;
      goto LABEL_24;
    }
    if ( v12 != 4 && v12 != 5 && v12 != 6 )
    {
      if ( v12 == 7 || v12 == 8 )
      {
        v3 = 56;
        goto LABEL_25;
      }
      if ( v12 != 9 )
      {
LABEL_25:
        v22 = *(unsigned __int16 *)v11;
        v23 = v22 + v3;
        if ( v23 < v22 )
        {
          v18 = -1073741562;
          goto LABEL_50;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v23, '  MC');
        v8 = (__int64)Pool2;
        if ( Pool2 )
        {
          Pool2[1] = v23;
          Pool2[2] = 1;
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 88LL);
          *((_WORD *)Pool2 + 16) = *(_WORD *)v11;
          *((_WORD *)Pool2 + 17) = *((_WORD *)v11 + 1);
          v25 = *(_DWORD *)(a1 + 68);
          if ( !v25 || v25 == 2 )
          {
            Pool2[3] = (v25 != 0) + 1;
            Pool2[12] = *(_DWORD *)(a1 + 72);
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v11[1], *(unsigned __int16 *)v11);
            v43 = (void *)(v8 + 64 + *(unsigned __int16 *)v11);
            *(_QWORD *)(v8 + 56) = v43;
            v44 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL);
            v42 = *(unsigned int *)(v44 + 24);
            goto LABEL_82;
          }
          if ( v25 != 4 && v25 != 5 && v25 != 6 )
          {
            if ( v25 == 7 )
            {
              Pool2[3] = 6;
              *((_QWORD *)Pool2 + 5) = Pool2 + 14;
              memmove(Pool2 + 14, v11[1], *(unsigned __int16 *)v11);
              *(_DWORD *)(v8 + 48) = *(_DWORD *)(a1 + 88);
              goto LABEL_45;
            }
            if ( v25 == 8 )
            {
              Pool2[3] = 7;
              *((_QWORD *)Pool2 + 5) = Pool2 + 14;
              memmove(Pool2 + 14, v11[1], *(unsigned __int16 *)v11);
              *(_QWORD *)(v8 + 48) = *(_QWORD *)(a1 + 88);
              goto LABEL_45;
            }
            if ( v25 != 9 )
            {
              goto LABEL_45;
            }
            Pool2[3] = *(_BYTE *)(a1 + 100) != 0 ? 10 : 8;
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v11[1], *(unsigned __int16 *)v11);
            v41 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
            *(_DWORD *)(v8 + 48) = v41;
            v42 = v41;
            v43 = (void *)(v8 + 64 + *(unsigned __int16 *)v11);
            *(_QWORD *)(v8 + 56) = v43;
            v44 = *(_QWORD *)(a1 + 88);
LABEL_82:
            memmove(v43, (const void *)(v44 + 32), v42);
            *(_QWORD *)(v8 + 56) = 0LL;
LABEL_45:
            v33 = *(_DWORD *)(v8 + 4);
            *(_QWORD *)(v8 + 40) = 0LL;
            *(_DWORD *)v8 = HvBufferCheckSum(v8, v33);
            v34 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL));
            v35 = *(_QWORD *)v49;
            v18 = CmpTransWriteLog(*(__int64 *)v49, (char *)v8, *(_DWORD *)(v8 + 4), v34 != 0 ? 2 : 0, &plsnFinish);
            if ( v18 >= 0 && ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL)) )
            {
              *(CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL) = plsnFinish;
            }
            pcbInfoBuffer = 120;
            v36 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
            v37 = v36;
            if ( v36 )
            {
              ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v35 + 88), v36, &pcbInfoBuffer);
              ExFreePoolWithTag(v37, 0);
            }
LABEL_50:
            if ( !v9 )
            {
LABEL_53:
              if ( v8 )
              {
                ExFreePoolWithTag((PVOID)v8, 0);
              }
              goto LABEL_55;
            }
LABEL_51:
            v38 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
            if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v38, (__int64)v45);
            }
            else
            {
              HvpReleaseCellPaged(v38, v45);
            }
            goto LABEL_53;
          }
          v46 = 0xFFFFFFFFLL;
          Src = 0LL;
          LOBYTE(pcbInfoBuffer) = 0;
          if ( v25 == 4 )
          {
            Pool2[3] = 3;
          }
          else
          {
            Pool2[3] = (v25 != 5) + 4;
          }
          v26 = *(_DWORD *)(v9 + 12);
          *(_QWORD *)(v8 + 40) = v8 + 80;
          *(_DWORD *)(v8 + 64) = v26;
          memmove((void *)(v8 + 80), v11[1], *(unsigned __int16 *)v11);
          v27 = (char *)(*(unsigned __int16 *)v11 + v8 + 80);
          *(_QWORD *)(v8 + 56) = v27;
          if ( (*(_BYTE *)(v9 + 16) & 1) != 0 )
          {
            CmpCopyCompressedName((unsigned __int64)v27, v5, v9 + 20, *(unsigned __int16 *)(v9 + 2));
          }
          else
          {
            memmove(v27, (const void *)(v9 + 20), v5);
          }
          *(_QWORD *)(v8 + 56) = 0LL;
          v28 = v52;
          *(_WORD *)(v8 + 50) = v52;
          *(_WORD *)(v8 + 48) = v28;
          if ( *(_DWORD *)(a1 + 68) == 6 )
          {
            *(_DWORD *)(v8 + 68) = 0;
            *(_QWORD *)(v8 + 72) = 0LL;
            goto LABEL_45;
          }
          *(_DWORD *)(v8 + 68) = v53;
          if ( CmpGetValueData(
                 *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL),
                 v4,
                 v9,
                 (unsigned int *)&Size,
                 (__int64)&Src,
                 (__int64)&pcbInfoBuffer,
                 &v46) )
          {
            v29 = (unsigned int)Size;
            v30 = Src;
            *(_QWORD *)(v8 + 72) = &v27[v5];
            memmove(&v27[v5], v30, v29);
            v31 = (_BYTE)pcbInfoBuffer == 1;
            *(_QWORD *)(v8 + 72) = 0LL;
            if ( v31 )
            {
              ExFreePoolWithTag(Src, 0);
            }
            else
            {
              v32 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
              if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v32, (__int64)&v46);
              }
              else
              {
                HvpReleaseCellPaged(v32, (unsigned int *)&v46);
              }
            }
            goto LABEL_45;
          }
        }
        v18 = -1073741670;
        goto LABEL_50;
      }
      v40 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
      goto LABEL_64;
    }
    v13 = 80;
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
    if ( (unsigned int)(v12 - 4) > 1 )
    {
      v4 = *(_DWORD *)(a1 + 88);
      if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v14, v4, v45);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v14, v4, (__int64)v45);
      }
      v9 = CellFlat;
      if ( CellFlat )
      {
LABEL_21:
        v20 = 2 * *(_WORD *)(v9 + 2);
        if ( (*(_BYTE *)(v9 + 16) & 1) == 0 )
        {
          v20 = *(_WORD *)(v9 + 2);
        }
        v21 = v13;
        v5 = v20;
        v52 = v20;
        v3 = v20 + v13;
LABEL_24:
        if ( v3 < v21 )
        {
          v18 = -1073741675;
          goto LABEL_50;
        }
        goto LABEL_25;
      }
    }
    else
    {
      v4 = *(_DWORD *)(a1 + 92);
      if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v14, v4, v45);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v14, v4, (__int64)v45);
      }
      v9 = CellPaged;
      if ( CellPaged )
      {
        v16 = *(_DWORD *)(CellPaged + 4);
        v17 = v16 + 0x80000000;
        if ( v16 < 0x80000000 )
        {
          v17 = v16;
        }
        v53 = v17;
        LODWORD(Size) = v17;
        v13 = v17 + 80;
        if ( v17 >= 0xFFFFFFB0 )
        {
          v18 = -1073741675;
          goto LABEL_51;
        }
        goto LABEL_21;
      }
    }
    v18 = -1073741670;
LABEL_55:
    CmpFreeTransientPoolWithTag(v11, 0x624E4D43u);
    return (unsigned int)v18;
  }
  return 3221225626LL;
}
