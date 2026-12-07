/*
 * XREFs of NtfsFlushLsnStreamsReal
 * Callers:
 *     NtfsFlushLsnStreams
 *     NtfsFlushLsnStreamsWorker
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsFreeAttributeEntry
 *     NtfsGetFirstRestartTable
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsTeardownStructures
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  __int64 v7; // r15
  __int64 v8; // r14
  int v9; // edi
  char v10; // si
  unsigned __int16 *FirstRestartTable; // r10
  _ERESOURCE *v12; // r11
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  __int64 v18; // r9
  int i; // eax
  int v20; // eax
  __int64 v21; // r13
  __int64 v22; // r14
  char v23; // di
  __int64 v24; // rsi
  char v25; // di
  __int64 v26; // r15
  BOOLEAN v27; // si
  __int64 j; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  char v31; // di
  unsigned __int16 *v32; // r8
  __int16 v33; // r9
  unsigned __int64 v34; // rcx
  int v35; // eax
  char *v36; // rax
  __int64 v37; // rsi
  char v38; // di
  char v39; // di
  int v40; // eax
  char v41; // si
  char v42; // bl
  __int64 v43; // rdx
  __int64 v44; // rdi
  __int64 v45; // rcx
  unsigned __int16 *v46; // rdx
  int m; // ecx
  unsigned __int16 *v48; // r9
  __int64 v49; // r8
  __int64 v50; // r10
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rdi
  __int64 v54; // rsi
  unsigned __int16 *v55; // r9
  __int16 v56; // r8
  unsigned __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // r8
  _DWORD *v60; // r8
  __int64 v61; // rdx
  int k; // r9d
  unsigned int v63; // ecx
  char v65; // [rsp+30h] [rbp-98h]
  char v66; // [rsp+30h] [rbp-98h]
  _DWORD v67[3]; // [rsp+34h] [rbp-94h] BYREF
  unsigned __int16 *v68; // [rsp+40h] [rbp-88h]
  int v69; // [rsp+48h] [rbp-80h]
  __int64 v70; // [rsp+50h] [rbp-78h]
  unsigned __int16 *v71; // [rsp+58h] [rbp-70h]
  int v72; // [rsp+60h] [rbp-68h]
  unsigned int v73; // [rsp+64h] [rbp-64h]
  unsigned int v74; // [rsp+68h] [rbp-60h]
  unsigned __int16 *v75; // [rsp+70h] [rbp-58h]
  unsigned __int16 *v76; // [rsp+78h] [rbp-50h]
  __int128 v77[4]; // [rsp+80h] [rbp-48h] BYREF

  v7 = a2;
  v8 = a1;
  v74 = 0;
  v77[0] = 0LL;
  v9 = 0;
  v69 = 0;
  LOBYTE(v67[0]) = 0;
  v65 = 48;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
  v10 = 48;
  if ( a4 )
  {
    v9 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 1040) + 4LL) >> 1;
    v69 = v9;
  }
  FirstRestartTable = (unsigned __int16 *)NtfsGetFirstRestartTable(v7 + 832);
  *(_QWORD *)&v67[1] = FirstRestartTable;
  v13 = FirstRestartTable;
LABEL_4:
  while ( v13 && (!a4 || v9) )
  {
    v14 = *(unsigned __int16 **)(v7 + 1040);
    if ( (v14[3] & 1) != 0 )
    {
      LODWORD(v15) = ((int)FirstRestartTable - (int)v14 - 24) / (unsigned int)*v14 + 1;
    }
    else
    {
      LODWORD(v15) = (_DWORD)FirstRestartTable - (_DWORD)v14;
    }
    LODWORD(v68) = v15;
    v16 = *(_QWORD *)(*((_QWORD *)FirstRestartTable + 4) + 24LL);
    v70 = v16;
    if ( v16 )
    {
      v17 = *(unsigned __int16 **)(v16 + 184);
      v71 = v17;
      if ( a5 && (*((_DWORD *)v17 + 1) & 0x100) != 0 )
      {
        v71 = FirstRestartTable;
        v18 = *v14;
        FirstRestartTable = (unsigned __int16 *)((char *)FirstRestartTable + v18);
        v13 = FirstRestartTable;
        v71 = FirstRestartTable;
        for ( i = (int)FirstRestartTable; i - (int)v14 < (unsigned int)v18 * v14[1] + 24; i = (int)FirstRestartTable )
        {
          if ( *(_DWORD *)FirstRestartTable == -1 )
          {
            *(_QWORD *)&v67[1] = FirstRestartTable;
            goto LABEL_16;
          }
          FirstRestartTable = (unsigned __int16 *)((char *)FirstRestartTable + v18);
          v13 = FirstRestartTable;
          v71 = FirstRestartTable;
        }
        FirstRestartTable = 0LL;
        *(_QWORD *)&v67[1] = 0LL;
        v13 = 0LL;
LABEL_16:
        if ( a4 )
        {
          v69 = --v9;
        }
        v12 = (_ERESOURCE *)(v7 + 832);
      }
      else
      {
        v20 = *(_DWORD *)(v16 + 200);
        if ( (v20 & 0x1000) == 0 )
        {
          if ( !a4 )
          {
            if ( (*(_DWORD *)(v16 + 200) & 0x1000) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v16 + 200), 0x1000u);
            }
            goto LABEL_25;
          }
          if ( (v20 & 0x800) == 0 )
          {
            if ( (*(_DWORD *)(v16 + 200) & 0x800) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v16 + 200), 0x800u);
            }
LABEL_25:
            v21 = (__int64)v71;
            if ( v71 == *(unsigned __int16 **)(*(_QWORD *)(v7 + 48) + 184LL) )
            {
              LODWORD(v15) = (_DWORD)v68;
              v22 = v70;
              v31 = v65;
              goto LABEL_51;
            }
            _InterlockedIncrement((volatile signed __int32 *)v71 + 7);
            v22 = v70;
            v23 = v65 & 0xF5 | 8 | (*(_QWORD *)(v70 + 16) != 0LL ? 2 : 0);
            v15 = (unsigned int)v68;
            v21 = (__int64)v71;
            v24 = a1;
LABEL_27:
            ExReleaseResourceLite(v12);
            *(_QWORD *)&v67[1] = 0LL;
            ExReleasePushLockEx(v7 + 656, 0LL);
            v25 = v23 & 0xCF;
            if ( (v25 & 2) == 0 )
            {
              goto LABEL_39;
            }
            v26 = 0LL;
            v27 = 0;
            BYTE1(v67[0]) = 0;
            if ( *(_WORD *)v21 == 1794 )
            {
              v26 = v21;
            }
            else if ( *(_QWORD *)(v21 + 16) )
            {
              v26 = *(_QWORD *)(v21 + 184);
            }
            while ( 1 )
            {
              if ( (*(_DWORD *)(v26 + 16) & 0x200) == 0
                || a1
                && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0
                 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 96) + 2160LL)) )
              {
                if ( v27 )
                {
                  v72 = 0;
                  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                  {
                    v72 = j;
                    if ( (unsigned int)j >= 2 )
                    {
                      break;
                    }
                    v29 = a1 + 8 * j;
                    v30 = *(_QWORD *)(v29 + 40);
                    if ( !v30 || v30 == v21 )
                    {
                      *(_QWORD *)(v29 + 40) = v21;
                      break;
                    }
                  }
LABEL_38:
                  v25 |= 1u;
                  v7 = a2;
                  v24 = a1;
LABEL_39:
                  NtfsAcquireExclusiveFcb(v24, v21, 0LL, 9);
                  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 656), 0);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
                  v31 = v25 | 0x30;
                  v32 = *(unsigned __int16 **)(v7 + 1040);
                  v33 = v32[3] & 1;
                  if ( v33 )
                  {
                    if ( !(_DWORD)v15 || (unsigned int)v15 > v32[1] )
                    {
                      goto LABEL_118;
                    }
LABEL_43:
                    v35 = 1;
                  }
                  else
                  {
                    if ( (unsigned int)v15 >= 0x18 )
                    {
                      v34 = *v32;
                      if ( (unsigned int)v15 < (unsigned int)v34 * v32[1] + 24 && !((v15 - 24) % v34) )
                      {
                        goto LABEL_43;
                      }
                    }
LABEL_118:
                    v35 = 0;
                  }
                  if ( v35 )
                  {
                    if ( v33 )
                    {
                      v36 = (char *)v32 + ((_DWORD)v15 - 1) * (unsigned int)*v32 + 24;
                    }
                    else
                    {
                      v36 = (char *)v32 + v15;
                    }
                    *(_QWORD *)&v67[1] = v36;
                    if ( *(_DWORD *)v36 == -1 && *(_QWORD *)(*((_QWORD *)v36 + 4) + 24LL) == v22 )
                    {
                      if ( (v31 & 2) == 0 && *(_QWORD *)(v22 + 16) )
                      {
                        NtfsReleaseFcbEx(v24, v21, 0);
                        v23 = v31 | 2;
                        v12 = (_ERESOURCE *)(v7 + 832);
                        goto LABEL_27;
                      }
                    }
                    else
                    {
                      v22 = 0LL;
                      v70 = 0LL;
                      *(_QWORD *)&v67[1] = 0LL;
                    }
                  }
                  else
                  {
                    v22 = 0LL;
                    v70 = 0LL;
                  }
LABEL_51:
                  v37 = v22;
                  ExReleasePushLockEx(v7 + 656, 0LL);
                  v38 = v31 & 0xEF;
                  v66 = v38;
                  LODWORD(v77[0]) = 0;
                  if ( v22 )
                  {
                    if ( v22 != *(_QWORD *)(v7 + 56)
                      && (*(_DWORD *)(v22 + 512) & 0x1000040) == 0
                      && (*(_BYTE *)(v22 + 200) & 0x20) != 0
                      && ((*(_DWORD *)(*(_QWORD *)(v22 + 184) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v22 + 16)) )
                    {
                      ExReleaseResourceLite((PERESOURCE)(v7 + 832));
                      v39 = v38 & 0xDF;
                      *(_QWORD *)&v67[1] = 0LL;
                      if ( v21 != *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(v22 + 212));
                        v39 |= 4u;
                        v22 = v70;
                      }
                      CcFlushCacheToLsn(*(_QWORD *)(v22 + 288) + 16LL, a6, (__int64)v77);
                      if ( SLODWORD(v77[0]) < 0 )
                      {
                        v74 = v77[0];
                      }
                      ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
                      v66 = v39 | 0x20;
                    }
                    v40 = *(_DWORD *)(v37 + 200);
                    if ( a4 )
                    {
                      if ( (v40 & 0x800) != 0 )
                      {
                        _InterlockedAnd((volatile signed __int32 *)(v37 + 200), 0xFFFFF7FF);
                      }
                    }
                    else if ( (v40 & 0x1000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v37 + 200), 0xFFFFEFFF);
                    }
                    if ( a4 || SLODWORD(v77[0]) < 0 && !a3 )
                    {
                      LODWORD(v15) = (_DWORD)v68;
                      v21 = (__int64)v71;
                    }
                    else
                    {
                      v21 = (__int64)v71;
                      if ( v71 == *(unsigned __int16 **)(*(_QWORD *)(v7 + 48) + 184LL) )
                      {
                        ExReleaseResourceLite((PERESOURCE)(v7 + 832));
                        v53 = v70;
                        v54 = a1;
                        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v70 + 184), v70, 1);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
                        v66 = v66 & 0xDF | 0x20;
                      }
                      else
                      {
                        v53 = v70;
                        v54 = a1;
                      }
                      v55 = *(unsigned __int16 **)(v7 + 1040);
                      v56 = v55[3] & 1;
                      if ( v56 )
                      {
                        LODWORD(v15) = (_DWORD)v68;
                        if ( !(_DWORD)v68 || (unsigned int)v68 > v55[1] )
                        {
                          goto LABEL_125;
                        }
LABEL_103:
                        v58 = 1;
                      }
                      else
                      {
                        LODWORD(v15) = (_DWORD)v68;
                        if ( (unsigned int)v68 >= 0x18 )
                        {
                          v57 = *v55;
                          if ( (unsigned int)v68 < (unsigned int)v57 * v55[1] + 24
                            && !(((unsigned __int64)(unsigned int)v68 - 24) % v57) )
                          {
                            goto LABEL_103;
                          }
                        }
LABEL_125:
                        v58 = 0;
                      }
                      if ( v58 )
                      {
                        if ( v56 )
                        {
                          v59 = (unsigned int)*v55 * ((_DWORD)v15 - 1) + 24LL;
                        }
                        else
                        {
                          v59 = (unsigned int)v15;
                        }
                        v60 = (_DWORD *)((char *)v55 + v59);
                        *(_QWORD *)&v67[1] = v60;
                        if ( *v60 == -1 )
                        {
                          NtfsFreeAttributeEntry(v54, v7, (__int64)v60);
                        }
                        if ( v21 == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
                        {
                          NtfsReleaseFcbEx(v54, *(_QWORD *)(v53 + 184), 0);
                        }
                      }
                    }
                  }
                  ExReleaseResourceLite((PERESOURCE)(v7 + 832));
                  v41 = v66 & 0xDF;
                  *(_QWORD *)&v67[1] = 0LL;
                  if ( v21 != *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
                  {
                    ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 656), 0);
                    _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
                    ExReleasePushLockEx(v7 + 656, 0LL);
                    v41 = v66 & 0xD7;
                    v42 = v66 & 0xD7;
                    if ( (v66 & 4) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v70 + 212));
                      v41 = v66 & 0xD3;
                      v42 = v66 & 0xD3;
                    }
                    LOBYTE(v67[0]) = 0;
                    v43 = v70;
                    v44 = (__int64)v71;
                    if ( !v70 )
                    {
                      v43 = (__int64)v71;
                    }
                    NtfsTeardownStructures(a1, v43, 0LL, 0, (char *)v67);
                    if ( !LOBYTE(v67[0]) )
                    {
                      if ( (v42 & 1) != 0 )
                      {
                        NtfsReleasePagingResourcePriv(v45, v44);
                        if ( a1 )
                        {
                          v63 = 0;
                          v73 = 0;
                          while ( v63 < 2 )
                          {
                            if ( *(_QWORD *)(a1 + 8LL * v63 + 40) == v44 )
                            {
                              *(_QWORD *)(a1 + 8LL * v63 + 40) = 0LL;
                            }
                            v73 = ++v63;
                          }
                        }
                        v41 &= ~1u;
                      }
                      NtfsReleaseFcbEx(a1, v44, 0);
                    }
                    LODWORD(v15) = (_DWORD)v68;
                  }
                  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 656), 0);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
                  v10 = v41 | 0x30;
                  v65 = v10;
                  v9 = v69;
                  v8 = a1;
LABEL_76:
                  v12 = (_ERESOURCE *)(v7 + 832);
                  goto LABEL_77;
                }
              }
              else
              {
                if ( v27 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
                  BYTE1(v67[0]) = 0;
                }
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v26 + 96) + 1432LL), Executive, 0, 0, 0LL);
              }
              v27 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 112), 1u);
              BYTE1(v67[0]) = v27;
              if ( !v27 )
              {
                goto LABEL_38;
              }
            }
          }
        }
        v68 = FirstRestartTable;
        v61 = *v14;
        FirstRestartTable = (unsigned __int16 *)((char *)FirstRestartTable + v61);
        v13 = FirstRestartTable;
        v68 = FirstRestartTable;
        for ( k = (int)FirstRestartTable; k - (int)v14 < (unsigned int)v61 * v14[1] + 24; k = (int)FirstRestartTable )
        {
          if ( *(_DWORD *)FirstRestartTable == -1 )
          {
            *(_QWORD *)&v67[1] = FirstRestartTable;
            goto LABEL_131;
          }
          FirstRestartTable = (unsigned __int16 *)((char *)FirstRestartTable + v61);
          v13 = FirstRestartTable;
          v68 = FirstRestartTable;
        }
        FirstRestartTable = 0LL;
        *(_QWORD *)&v67[1] = 0LL;
        v13 = 0LL;
LABEL_131:
        if ( a4 )
        {
          v69 = --v9;
        }
        v12 = (_ERESOURCE *)(v7 + 832);
      }
    }
    else
    {
      if ( !a4 )
      {
        NtfsFreeAttributeEntry(v8, v7, (__int64)FirstRestartTable);
        goto LABEL_76;
      }
LABEL_77:
      v46 = *(unsigned __int16 **)(v7 + 1040);
      if ( a4 )
      {
        if ( (v46[3] & 1) != 0 )
        {
          v50 = (unsigned int)*v46 * ((_DWORD)v15 - 1) + 24LL;
        }
        else
        {
          v50 = (unsigned int)v15;
        }
        FirstRestartTable = (unsigned __int16 *)((char *)v46 + v50);
        v13 = FirstRestartTable;
        *(_QWORD *)&v67[1] = FirstRestartTable;
        if ( FirstRestartTable )
        {
          v75 = FirstRestartTable;
          FirstRestartTable = (unsigned __int16 *)((char *)FirstRestartTable + *v46);
          v75 = FirstRestartTable;
          v51 = (int)FirstRestartTable;
          v13 = FirstRestartTable;
          while ( 1 )
          {
            v52 = *v46;
            if ( v51 - (int)v46 >= (unsigned int)v52 * v46[1] + 24 )
            {
              break;
            }
            if ( *(_DWORD *)FirstRestartTable == -1 )
            {
              *(_QWORD *)&v67[1] = FirstRestartTable;
              goto LABEL_91;
            }
            FirstRestartTable = (unsigned __int16 *)((char *)FirstRestartTable + v52);
            v13 = FirstRestartTable;
            v75 = FirstRestartTable;
            v51 = (int)FirstRestartTable;
          }
          FirstRestartTable = 0LL;
          *(_QWORD *)&v67[1] = 0LL;
          v13 = 0LL;
        }
LABEL_91:
        v69 = --v9;
      }
      else
      {
        v76 = 0LL;
        if ( v46[2] )
        {
          FirstRestartTable = v46 + 12;
          v13 = v46 + 12;
          v76 = v46 + 12;
          for ( m = (_DWORD)v46 + 24; ; m = (_DWORD)v48 + v49 )
          {
            v48 = FirstRestartTable;
            v49 = *v46;
            if ( m - (int)v46 >= (unsigned int)v49 * v46[1] + 24 )
            {
              break;
            }
            if ( *(_DWORD *)FirstRestartTable == -1 )
            {
              *(_QWORD *)&v67[1] = FirstRestartTable;
              goto LABEL_4;
            }
            FirstRestartTable = (unsigned __int16 *)((char *)FirstRestartTable + v49);
            v13 = (unsigned __int16 *)((char *)v48 + v49);
            v76 = (unsigned __int16 *)((char *)v48 + v49);
          }
        }
        v13 = 0LL;
        *(_QWORD *)&v67[1] = 0LL;
        FirstRestartTable = 0LL;
      }
    }
  }
  if ( (v10 & 0x20) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v7 + 832));
  }
  if ( (v10 & 0x10) != 0 )
  {
    ExReleasePushLockEx(v7 + 656, 0LL);
  }
  return v74;
}
