/*
 * XREFs of CmQueryValueKey
 * Callers:
 *     CmQueryValueKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpQueryKeyValueData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     PsGetCurrentServerSiloGlobals
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmQueryValueKey(__int64 a1, unsigned __int16 *a2, int a3, size_t a4, unsigned int a5, __int64 a6)
{
  __int64 v6; // rdi
  unsigned int v7; // r14d
  __int16 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rsi
  struct _PRIVILEGE_SET *v11; // r8
  int v12; // ebx
  __int64 v13; // r13
  __int16 v14; // bx
  __int64 *v15; // rdi
  __int64 v16; // r12
  __int64 *v17; // rcx
  char *v18; // rbx
  __int16 i; // r8
  int v20; // edx
  int v21; // ecx
  char v22; // al
  __int16 v23; // r8
  int v24; // edx
  ULONG_PTR v25; // rsi
  int v26; // ebx
  int v27; // edi
  __int64 v28; // rax
  __int64 v29; // rbx
  int KeyValueData; // edi
  ULONG_PTR *v31; // rbx
  ULONG_PTR *v32; // rcx
  int *v34; // rsi
  __int64 v35; // r14
  ULONG_PTR v36; // r13
  unsigned int v37; // ebx
  ULONG_PTR v38; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v40; // rdx
  unsigned int v41; // ecx
  ULONG_PTR v42; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int8 *v44; // r12
  unsigned int v45; // r15d
  WCHAR *v46; // rbx
  unsigned int v47; // edi
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // r11
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // r12
  WCHAR *v54; // r10
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // r9
  unsigned __int16 j; // di
  WCHAR v58; // si
  unsigned int v59; // r14d
  int v60; // esi
  unsigned int v61; // eax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  char v66; // cl
  __int16 v67; // [rsp+48h] [rbp-C0h]
  __int16 v68; // [rsp+4Ah] [rbp-BEh]
  int v69; // [rsp+4Ch] [rbp-BCh]
  struct _PRIVILEGE_SET *Privileges; // [rsp+50h] [rbp-B8h]
  unsigned int v71; // [rsp+58h] [rbp-B0h]
  __int64 v72; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v73; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v74; // [rsp+70h] [rbp-98h] BYREF
  __int64 v75; // [rsp+78h] [rbp-90h]
  __int64 v76; // [rsp+80h] [rbp-88h]
  __int128 v77; // [rsp+88h] [rbp-80h] BYREF
  __int128 v78; // [rsp+98h] [rbp-70h]
  unsigned int v79; // [rsp+A8h] [rbp-60h]
  int v80; // [rsp+ACh] [rbp-5Ch]
  unsigned __int64 v81; // [rsp+B0h] [rbp-58h]
  char *v82; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v83; // [rsp+C0h] [rbp-48h]
  int *v84; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v85; // [rsp+D0h] [rbp-38h]
  __int64 v86; // [rsp+D8h] [rbp-30h]
  size_t Size; // [rsp+E0h] [rbp-28h]
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-20h] BYREF

  v6 = a1;
  v7 = -1;
  v86 = a6;
  v76 = a1;
  v8 = 0;
  v77 = 0LL;
  v74 = 0LL;
  v9 = 0LL;
  v82 = 0LL;
  Size = a4;
  v80 = a3;
  v85 = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  WORD1(v77) = -1;
  v78 = 0LL;
  HvpGetCellContextInitialize((__int64)&v74);
  HvpGetCellContextInitialize((__int64)&v84);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v10 = *(_QWORD *)(v6 + 8);
  v11 = 0LL;
  Privileges = 0LL;
  v12 = *(__int16 *)(v10 + 66);
  if ( v12 >= 2 )
  {
    Privileges = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v12 - 1), 0x35364D43u);
    v11 = Privileges;
    if ( !Privileges )
    {
      KeyValueData = -1073741670;
      Privileges = (struct _PRIVILEGE_SET *)*((_QWORD *)&v78 + 1);
      goto LABEL_45;
    }
  }
  v13 = *(__int16 *)(v10 + 66);
  LOWORD(v77) = v12;
  *((_QWORD *)&v78 + 1) = v11;
  v67 = v13;
  WORD1(v77) = v13;
  if ( (_WORD)v13 )
  {
    v64 = *(_QWORD *)(v10 + 192);
    if ( !v64 )
    {
      goto LABEL_5;
    }
    do
    {
      v65 = *(_QWORD *)(v64 + 16);
      if ( (__int16)v13 >= 2 )
      {
        *((_QWORD *)v11 + (__int16)v13 - 2) = v65;
      }
      else
      {
        *((_QWORD *)&v77 + (__int16)v13 + 1) = v65;
        v11 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v78 + 1);
      }
      v64 = *(_QWORD *)(v64 + 24);
      LOWORD(v13) = v13 - 1;
    }
    while ( v64 );
  }
  else
  {
    *((_QWORD *)&v77 + v13 + 1) = v10;
    v11 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v78 + 1);
  }
  LOWORD(v13) = WORD1(v77);
  v67 = WORD1(v77);
  Privileges = v11;
LABEL_5:
  if ( *(_QWORD *)(v6 + 56) || *(_QWORD *)(v6 + 64) )
  {
    CmpLockKcbStackShared((__int64)&v77);
    if ( CmpIsKeyDeletedForKeyBody(v6, 0LL) )
    {
      if ( (*(_DWORD *)(v6 + 48) & 1) != 0 )
      {
        v66 = 1;
        goto LABEL_139;
      }
LABEL_145:
      v66 = 0;
LABEL_139:
      KeyValueData = -1073740763;
      if ( !v66 )
      {
        KeyValueData = -1073741444;
      }
      goto LABEL_40;
    }
    CmpUnlockKcbStack((__int64)&v77);
    KeyValueData = CmpTransSearchAddTransFromKeyBody(v6, &v82);
    if ( KeyValueData < 0 )
    {
      goto LABEL_45;
    }
    v11 = Privileges;
    v6 = v76;
  }
  v14 = 0;
  if ( (v13 & 0x8000u) == 0LL )
  {
    v15 = (__int64 *)&v77 + 1;
    v16 = (char *)v11 - ((char *)&v77 + 8) - 16;
    do
    {
      if ( v14 >= 2 )
      {
        v17 = (__int64 *)((char *)v15 + v16);
      }
      else
      {
        v17 = v15;
      }
      CmpLockKcbShared(*v17);
      ++v14;
      ++v15;
    }
    while ( v14 <= (__int16)v13 );
    v6 = v76;
    v9 = 0LL;
  }
  v18 = v82;
  if ( CmpIsKeyDeletedForKeyBody(v6, (__int64)v82) )
  {
    if ( (*(_DWORD *)(v6 + 48) & 1) != 0 )
    {
      KeyValueData = -1073740763;
      goto LABEL_40;
    }
    goto LABEL_145;
  }
  for ( i = *(_WORD *)(v10 + 66); ; i = v23 - 1 )
  {
    while ( 1 )
    {
      v68 = i;
      if ( i < 0 )
      {
LABEL_23:
        v25 = 0LL;
        goto LABEL_30;
      }
      v9 = i >= 2 ? *((_QWORD *)Privileges + i - 2) : *((_QWORD *)&v77 + i + 1);
      v20 = *(__int16 *)(v9 + 66);
      v21 = *(unsigned __int16 *)(v6 + 4);
      v83 = v9;
      if ( v20 == v21 )
      {
        v22 = *(_BYTE *)(v9 + 65);
        if ( !v22 )
        {
          goto LABEL_54;
        }
      }
      else
      {
        if ( !(_WORD)v20 )
        {
          goto LABEL_54;
        }
        v22 = *(_BYTE *)(v9 + 65);
      }
      if ( v22 == 1 )
      {
        goto LABEL_23;
      }
LABEL_54:
      if ( *(_DWORD *)(v9 + 40) != -1 )
      {
        break;
      }
      --i;
    }
    if ( v18 && *(char **)(v9 + 288) == v18 )
    {
      v34 = (int *)(v9 + 280);
    }
    else
    {
      v34 = (int *)(v9 + 96);
    }
    v35 = *(unsigned int *)(v6 + 100);
    v36 = *(_QWORD *)(v9 + 32);
    v84 = v34;
    v73 = 0LL;
    v72 = 0LL;
    HvpGetCellContextInitialize((__int64)&v73);
    HvpGetCellContextInitialize((__int64)&v72);
    v37 = *v34;
    v79 = v37;
    if ( !v37 )
    {
      v7 = -1;
      goto LABEL_22;
    }
    v38 = (unsigned int)v34[1];
    if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v36, v38, &v73);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v36, v38, (__int64)&v73);
    }
    v81 = CellFlat;
    v40 = CellFlat;
    v41 = 0;
    if ( (unsigned int)v35 >= v37 )
    {
      v35 = 0LL;
    }
    while ( 1 )
    {
      v71 = v41;
      v69 = v35;
      if ( v41 >= v37 )
      {
        break;
      }
      v42 = *(unsigned int *)(v40 + 4 * v35);
      if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v36, v42, &v72);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v36, v42, (__int64)&v72);
      }
      v44 = (unsigned __int8 *)(CellPaged + 20);
      v45 = *(unsigned __int16 *)(CellPaged + 2);
      v46 = (WCHAR *)*((_QWORD *)v85 + 1);
      v47 = *v85;
      if ( (*(_BYTE *)(CellPaged + 16) & 1) != 0 )
      {
        for ( j = (unsigned __int16)v47 >> 1; j && (_WORD)v45; --j )
        {
          v58 = *v46++;
          v59 = *v44++;
          if ( v58 != (_WORD)v59 )
          {
            if ( v58 >= 0x61u )
            {
              if ( v58 > 0x7Au )
              {
                v58 = RtlUpcaseUnicodeChar(v58);
              }
              else
              {
                v58 -= 32;
              }
            }
            if ( v59 >= 0x61 )
            {
              if ( v59 > 0x7A )
              {
                LOWORD(v59) = RtlUpcaseUnicodeChar(v59);
              }
              else
              {
                LOWORD(v59) = v59 - 32;
              }
            }
            v60 = v58 - (unsigned __int16)v59;
            if ( v60 )
            {
              goto LABEL_85;
            }
          }
          LOWORD(v45) = v45 - 1;
        }
        v60 = j - (unsigned __int16)v45;
LABEL_85:
        LODWORD(v35) = v69;
      }
      else
      {
        CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
        v49 = (unsigned __int64)v47 >> 1;
        v50 = (unsigned __int64)v45 >> 1;
        v51 = CurrentServerSiloGlobals[150];
        v52 = v49;
        v75 = v51;
        if ( v49 > v50 )
        {
          v52 = (unsigned __int64)v45 >> 1;
        }
        v53 = v44 - (unsigned __int8 *)v46;
        v54 = &v46[v52];
        while ( v46 < v54 )
        {
          v55 = *v46;
          v56 = *(WCHAR *)((char *)v46 + v53);
          if ( (_WORD)v55 != (_WORD)v56 )
          {
            if ( (unsigned int)v55 >= 0x61 )
            {
              if ( (unsigned int)v55 > 0x7A )
              {
                if ( v51 && (unsigned __int16)v55 >= 0xC0u )
                {
                  v62 = *(unsigned __int16 *)(v51 + 2 * (v55 >> 8)) + (unsigned int)((unsigned __int8)v55 >> 4);
                  v51 = v75;
                  LOWORD(v55) = *(_WORD *)(v75 + 2 * ((v55 & 0xF) + *(unsigned __int16 *)(v75 + 2 * v62))) + v55;
                }
              }
              else
              {
                LOWORD(v55) = v55 - 32;
              }
            }
            if ( (unsigned int)v56 >= 0x61 )
            {
              if ( (unsigned int)v56 > 0x7A )
              {
                if ( v51 && (unsigned __int16)v56 >= 0xC0u )
                {
                  v63 = *(unsigned __int16 *)(v51 + 2 * (v56 >> 8)) + (unsigned int)((unsigned __int8)v56 >> 4);
                  v51 = v75;
                  LOWORD(v56) = *(_WORD *)(v75 + 2 * ((v56 & 0xF) + *(unsigned __int16 *)(v75 + 2 * v63))) + v56;
                }
              }
              else
              {
                LOWORD(v56) = v56 - 32;
              }
            }
            if ( (_WORD)v55 != (_WORD)v56 )
            {
              v60 = (unsigned __int16)v55 - (unsigned __int16)v56;
              goto LABEL_86;
            }
          }
          ++v46;
        }
        v60 = v49 - v50;
      }
LABEL_86:
      if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v36, (__int64)&v72);
      }
      else
      {
        HvpReleaseCellPaged(v36, (unsigned int *)&v72);
      }
      v40 = v81;
      v8 = 0;
      if ( !v60 )
      {
        v26 = v69;
        v27 = 0;
        v7 = *(_DWORD *)(v81 + 4LL * (unsigned int)v35);
        goto LABEL_25;
      }
      v61 = v35 + 1;
      v37 = v79;
      v41 = v71 + 1;
      v35 = 0LL;
      if ( v61 != v79 )
      {
        v35 = v61;
      }
    }
    v27 = -1073741772;
    v7 = -1;
    v26 = *v84;
LABEL_25:
    if ( v40 )
    {
      if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v36, (__int64)&v73);
      }
      else
      {
        HvpReleaseCellPaged(v36, (unsigned int *)&v73);
      }
    }
    if ( v27 >= 0 )
    {
      break;
    }
    v9 = v83;
    v23 = v68;
    v6 = v76;
LABEL_22:
    v24 = *(__int16 *)(v9 + 66);
    if ( v24 == *(unsigned __int16 *)(v6 + 4) || (_WORD)v24 && *(_BYTE *)(v9 + 65) )
    {
      goto LABEL_23;
    }
    v18 = v82;
  }
  v9 = v83;
  *(_DWORD *)(v76 + 100) = v26;
  v25 = *(_QWORD *)(v9 + 32);
LABEL_30:
  if ( v7 == -1 )
  {
    KeyValueData = -1073741772;
  }
  else
  {
    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
    {
      v28 = HvpGetCellFlat(v25, v7, &v74);
    }
    else
    {
      v28 = HvpGetCellPaged(v25, v7, (__int64)&v74);
    }
    v29 = v28;
    if ( (*(_DWORD *)(v25 + 160) & 0x80000) != 0 && (*(_BYTE *)(v28 + 16) & 2) != 0 )
    {
      KeyValueData = -1073741772;
    }
    else
    {
      KeyValueData = CmpQueryKeyValueData(v9, v7, v28, v80, (_DWORD *)Size, a5, (unsigned int *)v86);
      if ( KeyValueData >= 0 )
      {
        KeyValueData = 0;
      }
    }
    if ( v29 )
    {
      if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v25, (__int64)&v74);
      }
      else
      {
        HvpReleaseCellPaged(v25, (unsigned int *)&v74);
      }
    }
  }
  LOWORD(v13) = v67;
LABEL_40:
  if ( (v13 & 0x8000u) == 0LL )
  {
    v31 = (ULONG_PTR *)&v77 + 1;
    do
    {
      if ( v8 >= 2 )
      {
        v32 = (ULONG_PTR *)((char *)v31 + (char *)Privileges - ((char *)&v77 + 8) - 16);
      }
      else
      {
        v32 = v31;
      }
      CmpUnlockKcb(*v32);
      ++v8;
      ++v31;
    }
    while ( v8 <= (__int16)v13 );
  }
LABEL_45:
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  return (unsigned int)KeyValueData;
}
