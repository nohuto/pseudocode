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

__int64 __fastcall CmQueryValueKey(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        size_t a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int16 v9; // r15
  __int64 v10; // r12
  __int64 v11; // rsi
  struct _PRIVILEGE_SET *v12; // r8
  int v13; // ebx
  __int64 v14; // r13
  __int16 v15; // bx
  __int64 *v16; // rdi
  __int64 v17; // r12
  __int64 *v18; // rcx
  char *v19; // rbx
  __int16 i; // r8
  int v21; // edx
  int v22; // ecx
  char v23; // al
  __int16 v24; // r8
  int v25; // edx
  ULONG_PTR v26; // rsi
  int v27; // ebx
  int v28; // edi
  __int64 v29; // rax
  __int64 v30; // rbx
  int KeyValueData; // edi
  ULONG_PTR *v32; // rbx
  ULONG_PTR *v33; // rcx
  int *v35; // rsi
  __int64 v36; // r14
  ULONG_PTR v37; // r13
  unsigned int v38; // ebx
  ULONG_PTR v39; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v41; // rdx
  unsigned int v42; // ecx
  ULONG_PTR v43; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int8 *v45; // r12
  unsigned int v46; // r15d
  WCHAR *v47; // rbx
  unsigned int v48; // edi
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // r11
  __int64 v52; // rcx
  unsigned __int64 v53; // rax
  __int64 v54; // r12
  WCHAR *v55; // r10
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // r9
  unsigned __int16 j; // di
  WCHAR v59; // si
  unsigned int v60; // r14d
  int v61; // esi
  unsigned int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rcx
  char v67; // cl
  __int16 v68; // [rsp+48h] [rbp-C0h]
  __int16 v69; // [rsp+4Ah] [rbp-BEh]
  int v70; // [rsp+4Ch] [rbp-BCh]
  struct _PRIVILEGE_SET *Privileges; // [rsp+50h] [rbp-B8h]
  unsigned int v72; // [rsp+58h] [rbp-B0h]
  __int64 v73; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h] BYREF
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  __int128 v78; // [rsp+88h] [rbp-80h] BYREF
  __int128 v79; // [rsp+98h] [rbp-70h]
  unsigned int v80; // [rsp+A8h] [rbp-60h]
  int v81; // [rsp+ACh] [rbp-5Ch]
  unsigned __int64 v82; // [rsp+B0h] [rbp-58h]
  char *v83; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v84; // [rsp+C0h] [rbp-48h]
  int *v85; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v86; // [rsp+D0h] [rbp-38h]
  __int64 v87; // [rsp+D8h] [rbp-30h]
  size_t Size; // [rsp+E0h] [rbp-28h]
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-20h] BYREF

  v7 = a1;
  v8 = -1;
  v87 = a6;
  v77 = a1;
  v9 = 0;
  v78 = 0LL;
  v75 = 0LL;
  v10 = 0LL;
  v83 = 0LL;
  Size = a4;
  v81 = a3;
  v86 = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  WORD1(v78) = -1;
  v79 = 0LL;
  HvpGetCellContextInitialize((__int64)&v75);
  HvpGetCellContextInitialize((__int64)&v85);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v11 = *(_QWORD *)(v7 + 8);
  v12 = 0LL;
  Privileges = 0LL;
  v13 = *(__int16 *)(v11 + 66);
  if ( v13 >= 2 )
  {
    Privileges = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v13 - 1), 0x35364D43u);
    v12 = Privileges;
    if ( !Privileges )
    {
      KeyValueData = -1073741670;
      Privileges = (struct _PRIVILEGE_SET *)*((_QWORD *)&v79 + 1);
      goto LABEL_45;
    }
  }
  v14 = *(__int16 *)(v11 + 66);
  LOWORD(v78) = v13;
  *((_QWORD *)&v79 + 1) = v12;
  v68 = v14;
  WORD1(v78) = v14;
  if ( (_WORD)v14 )
  {
    v65 = *(_QWORD *)(v11 + 192);
    if ( !v65 )
    {
      goto LABEL_5;
    }
    do
    {
      v66 = *(_QWORD *)(v65 + 16);
      if ( (__int16)v14 >= 2 )
      {
        *((_QWORD *)v12 + (__int16)v14 - 2) = v66;
      }
      else
      {
        *((_QWORD *)&v78 + (__int16)v14 + 1) = v66;
        v12 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v79 + 1);
      }
      v65 = *(_QWORD *)(v65 + 24);
      LOWORD(v14) = v14 - 1;
    }
    while ( v65 );
  }
  else
  {
    *((_QWORD *)&v78 + v14 + 1) = v11;
    v12 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v79 + 1);
  }
  LOWORD(v14) = WORD1(v78);
  v68 = WORD1(v78);
  Privileges = v12;
LABEL_5:
  if ( *(_QWORD *)(v7 + 56) || *(_QWORD *)(v7 + 64) )
  {
    CmpLockKcbStackShared((__int64)&v78);
    if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)v7, 0LL) )
    {
      if ( (*(_DWORD *)(v7 + 48) & 1) != 0 )
      {
        v67 = 1;
        goto LABEL_139;
      }
LABEL_145:
      v67 = 0;
LABEL_139:
      KeyValueData = -1073740763;
      if ( !v67 )
      {
        KeyValueData = -1073741444;
      }
      goto LABEL_40;
    }
    CmpUnlockKcbStack((__int64)&v78);
    KeyValueData = CmpTransSearchAddTransFromKeyBody(v7, &v83);
    if ( KeyValueData < 0 )
    {
      goto LABEL_45;
    }
    v12 = Privileges;
    v7 = v77;
  }
  v15 = 0;
  if ( (v14 & 0x8000u) == 0LL )
  {
    v16 = (__int64 *)&v78 + 1;
    v17 = (char *)v12 - ((char *)&v78 + 8) - 16;
    do
    {
      if ( v15 >= 2 )
      {
        v18 = (__int64 *)((char *)v16 + v17);
      }
      else
      {
        v18 = v16;
      }
      CmpLockKcbShared(*v18);
      ++v15;
      ++v16;
    }
    while ( v15 <= (__int16)v14 );
    v7 = v77;
    v10 = 0LL;
  }
  v19 = v83;
  if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)v7, (__int64)v83) )
  {
    if ( (*(_DWORD *)(v7 + 48) & 1) != 0 )
    {
      KeyValueData = -1073740763;
      goto LABEL_40;
    }
    goto LABEL_145;
  }
  for ( i = *(_WORD *)(v11 + 66); ; i = v24 - 1 )
  {
    while ( 1 )
    {
      v69 = i;
      if ( i < 0 )
      {
LABEL_23:
        v26 = 0LL;
        goto LABEL_30;
      }
      v10 = i >= 2 ? *((_QWORD *)Privileges + i - 2) : *((_QWORD *)&v78 + i + 1);
      v21 = *(__int16 *)(v10 + 66);
      v22 = *(unsigned __int16 *)(v7 + 4);
      v84 = v10;
      if ( v21 == v22 )
      {
        v23 = *(_BYTE *)(v10 + 65);
        if ( !v23 )
        {
          goto LABEL_54;
        }
      }
      else
      {
        if ( !(_WORD)v21 )
        {
          goto LABEL_54;
        }
        v23 = *(_BYTE *)(v10 + 65);
      }
      if ( v23 == 1 )
      {
        goto LABEL_23;
      }
LABEL_54:
      if ( *(_DWORD *)(v10 + 40) != -1 )
      {
        break;
      }
      --i;
    }
    if ( v19 && *(char **)(v10 + 288) == v19 )
    {
      v35 = (int *)(v10 + 280);
    }
    else
    {
      v35 = (int *)(v10 + 96);
    }
    v36 = *(unsigned int *)(v7 + 100);
    v37 = *(_QWORD *)(v10 + 32);
    v85 = v35;
    v74 = 0LL;
    v73 = 0LL;
    HvpGetCellContextInitialize((__int64)&v74);
    HvpGetCellContextInitialize((__int64)&v73);
    v38 = *v35;
    v80 = v38;
    if ( !v38 )
    {
      v8 = -1;
      goto LABEL_22;
    }
    v39 = (unsigned int)v35[1];
    if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v37, v39, &v74);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v37, v39, (__int64)&v74);
    }
    v82 = CellFlat;
    v41 = CellFlat;
    v42 = 0;
    if ( (unsigned int)v36 >= v38 )
    {
      v36 = 0LL;
    }
    while ( 1 )
    {
      v72 = v42;
      v70 = v36;
      if ( v42 >= v38 )
      {
        break;
      }
      v43 = *(unsigned int *)(v41 + 4 * v36);
      if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v37, v43, &v73);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v37, v43, (__int64)&v73);
      }
      v45 = (unsigned __int8 *)(CellPaged + 20);
      v46 = *(unsigned __int16 *)(CellPaged + 2);
      v47 = (WCHAR *)*((_QWORD *)v86 + 1);
      v48 = *v86;
      if ( (*(_BYTE *)(CellPaged + 16) & 1) != 0 )
      {
        for ( j = (unsigned __int16)v48 >> 1; j && (_WORD)v46; --j )
        {
          v59 = *v47++;
          v60 = *v45++;
          if ( v59 != (_WORD)v60 )
          {
            if ( v59 >= 0x61u )
            {
              if ( v59 > 0x7Au )
              {
                v59 = RtlUpcaseUnicodeChar(v59);
              }
              else
              {
                v59 -= 32;
              }
            }
            if ( v60 >= 0x61 )
            {
              if ( v60 > 0x7A )
              {
                LOWORD(v60) = RtlUpcaseUnicodeChar(v60);
              }
              else
              {
                LOWORD(v60) = v60 - 32;
              }
            }
            v61 = v59 - (unsigned __int16)v60;
            if ( v61 )
            {
              goto LABEL_85;
            }
          }
          LOWORD(v46) = v46 - 1;
        }
        v61 = j - (unsigned __int16)v46;
LABEL_85:
        LODWORD(v36) = v70;
      }
      else
      {
        CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
        v50 = (unsigned __int64)v48 >> 1;
        v51 = (unsigned __int64)v46 >> 1;
        v52 = CurrentServerSiloGlobals[150];
        v53 = v50;
        v76 = v52;
        if ( v50 > v51 )
        {
          v53 = (unsigned __int64)v46 >> 1;
        }
        v54 = v45 - (unsigned __int8 *)v47;
        v55 = &v47[v53];
        while ( v47 < v55 )
        {
          v56 = *v47;
          v57 = *(WCHAR *)((char *)v47 + v54);
          if ( (_WORD)v56 != (_WORD)v57 )
          {
            if ( (unsigned int)v56 >= 0x61 )
            {
              if ( (unsigned int)v56 > 0x7A )
              {
                if ( v52 && (unsigned __int16)v56 >= 0xC0u )
                {
                  v63 = *(unsigned __int16 *)(v52 + 2 * (v56 >> 8)) + (unsigned int)((unsigned __int8)v56 >> 4);
                  v52 = v76;
                  LOWORD(v56) = *(_WORD *)(v76 + 2 * ((v56 & 0xF) + *(unsigned __int16 *)(v76 + 2 * v63))) + v56;
                }
              }
              else
              {
                LOWORD(v56) = v56 - 32;
              }
            }
            if ( (unsigned int)v57 >= 0x61 )
            {
              if ( (unsigned int)v57 > 0x7A )
              {
                if ( v52 && (unsigned __int16)v57 >= 0xC0u )
                {
                  v64 = *(unsigned __int16 *)(v52 + 2 * (v57 >> 8)) + (unsigned int)((unsigned __int8)v57 >> 4);
                  v52 = v76;
                  LOWORD(v57) = *(_WORD *)(v76 + 2 * ((v57 & 0xF) + *(unsigned __int16 *)(v76 + 2 * v64))) + v57;
                }
              }
              else
              {
                LOWORD(v57) = v57 - 32;
              }
            }
            if ( (_WORD)v56 != (_WORD)v57 )
            {
              v61 = (unsigned __int16)v56 - (unsigned __int16)v57;
              goto LABEL_86;
            }
          }
          ++v47;
        }
        v61 = v50 - v51;
      }
LABEL_86:
      if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v37, (__int64)&v73);
      }
      else
      {
        HvpReleaseCellPaged(v37, (unsigned int *)&v73);
      }
      v41 = v82;
      v9 = 0;
      if ( !v61 )
      {
        v27 = v70;
        v28 = 0;
        v8 = *(_DWORD *)(v82 + 4LL * (unsigned int)v36);
        goto LABEL_25;
      }
      v62 = v36 + 1;
      v38 = v80;
      v42 = v72 + 1;
      v36 = 0LL;
      if ( v62 != v80 )
      {
        v36 = v62;
      }
    }
    v28 = -1073741772;
    v8 = -1;
    v27 = *v85;
LABEL_25:
    if ( v41 )
    {
      if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v37, (__int64)&v74);
      }
      else
      {
        HvpReleaseCellPaged(v37, (unsigned int *)&v74);
      }
    }
    if ( v28 >= 0 )
    {
      break;
    }
    v10 = v84;
    v24 = v69;
    v7 = v77;
LABEL_22:
    v25 = *(__int16 *)(v10 + 66);
    if ( v25 == *(unsigned __int16 *)(v7 + 4) || (_WORD)v25 && *(_BYTE *)(v10 + 65) )
    {
      goto LABEL_23;
    }
    v19 = v83;
  }
  v10 = v84;
  *(_DWORD *)(v77 + 100) = v27;
  v26 = *(_QWORD *)(v10 + 32);
LABEL_30:
  if ( v8 == -1 )
  {
    KeyValueData = -1073741772;
  }
  else
  {
    if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
    {
      v29 = HvpGetCellFlat(v26, v8, &v75);
    }
    else
    {
      v29 = HvpGetCellPaged(v26, v8, (__int64)&v75);
    }
    v30 = v29;
    if ( (*(_DWORD *)(v26 + 160) & 0x80000) != 0 && (*(_BYTE *)(v29 + 16) & 2) != 0 )
    {
      KeyValueData = -1073741772;
    }
    else
    {
      KeyValueData = CmpQueryKeyValueData(v10, v8, v29, v81, (_DWORD *)Size, a5, (unsigned int *)v87);
      if ( KeyValueData >= 0 )
      {
        KeyValueData = 0;
      }
    }
    if ( v30 )
    {
      if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v26, (__int64)&v75);
      }
      else
      {
        HvpReleaseCellPaged(v26, (unsigned int *)&v75);
      }
    }
  }
  LOWORD(v14) = v68;
LABEL_40:
  if ( (v14 & 0x8000u) == 0LL )
  {
    v32 = (ULONG_PTR *)&v78 + 1;
    do
    {
      if ( v9 >= 2 )
      {
        v33 = (ULONG_PTR *)((char *)v32 + (char *)Privileges - ((char *)&v78 + 8) - 16);
      }
      else
      {
        v33 = v32;
      }
      CmpUnlockKcb(*v33);
      ++v9;
      ++v32;
    }
    while ( v9 <= (__int16)v14 );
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
