/*
 * XREFs of ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 * Callers:
 *     ?bScanFamily@@YAHPEAVFHOBJ@@K0K0KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanTheList@@YAHPEAVFHOBJ@@KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall FHOBJ::bScanLists(unsigned __int64 this, const wchar_t ***a2, int a3, struct _EFFILTER_INFO *a4)
{
  char v5; // dl
  __int64 i; // r13
  _QWORD *v7; // r12
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rsi
  BOOL v15; // edi
  __int64 v16; // rdx
  struct tagPvtData *v17; // rax
  __int64 v18; // rsi
  char v19; // di
  char *v20; // rax
  char v21; // r15
  char *v22; // rdx
  __int64 v23; // rax
  _QWORD *j; // rsi
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  char *v29; // rax
  __int64 v30; // r9
  int v31; // eax
  int v32; // r8d
  int v33; // [rsp+30h] [rbp-50h]
  char v35; // [rsp+38h] [rbp-48h]
  __int64 v37; // [rsp+48h] [rbp-38h] BYREF
  __int128 v38; // [rsp+58h] [rbp-28h] BYREF

  v5 = (a3 == 2) | 2;
  if ( a3 != 3 )
  {
    v5 = a3 == 2;
  }
  v35 = v5;
  for ( i = *(_QWORD *)(*(_QWORD *)(this + 8) + 24LL); ; i = *(_QWORD *)(i + 48) )
  {
    if ( !i )
    {
      return 1LL;
    }
    v7 = *(_QWORD **)(i + 8);
    if ( v7 )
    {
      if ( (*(_DWORD *)(i + 32) & 2) == 0 )
      {
        break;
      }
    }
LABEL_15:
    ;
  }
  v8 = 0;
  *((_DWORD *)a4 + 7) = 1;
  v9 = *(_DWORD *)(i + 24);
  v33 = 0;
  v38 = 0LL;
  *((_DWORD *)a4 + 8) = v9;
  while ( 1 )
  {
    v10 = v7[1];
    v11 = *(_DWORD *)(v10 + 12);
    v12 = *(unsigned int **)(v10 + 32);
    if ( (v11 & 2) != 0 )
    {
      goto LABEL_14;
    }
    v13 = v12[12];
    if ( (v13 & 0x800000) != 0 || (v11 & 8) != 0 || *((_DWORD *)a4 + 6) && (v13 & 2) != 0 )
    {
      goto LABEL_14;
    }
    if ( *((_DWORD *)a4 + 3) && (v13 & 1) != 0 )
    {
      goto LABEL_14;
    }
    if ( *((_DWORD *)a4 + 4) && (v13 & 1) == 0 )
    {
      goto LABEL_14;
    }
    if ( *(_DWORD *)a4 )
    {
      LOBYTE(this) = (v13 & 2) != 0;
      if ( ((unsigned __int8)this & ((v11 & 1) == 0)) != 0
        && (*((_DWORD *)a4 + 1) != v12[32] || *((_DWORD *)a4 + 2) != v12[33]) )
      {
        goto LABEL_14;
      }
    }
    if ( *((_DWORD *)a4 + 7) && *((_DWORD *)a4 + 8) && (v13 & 2) != 0 )
    {
      goto LABEL_14;
    }
    v15 = 1;
    v37 = *(_QWORD *)v10;
    v14 = v37;
    this = *(_QWORD *)(W32GetSessionState(this, v13) + 96);
    if ( *(_QWORD *)(v14 + 136) == *(_QWORD *)(this + 20408) )
    {
      v17 = PFFOBJ::pPvtDataMatch((PFFOBJ *)&v37, 0LL);
      if ( v17 )
      {
        this = (unsigned int)-(*((_DWORD *)v17 + 1) != 0);
        v15 = *((_DWORD *)v17 + 1) != 0;
      }
      if ( v15 )
      {
        goto LABEL_14;
      }
    }
    else if ( !*(_DWORD *)(v14 + 56) )
    {
      goto LABEL_14;
    }
    if ( *((_DWORD *)a4 + 5) && (*(_DWORD *)(v10 + 12) & 1) == 0 || (*(_DWORD *)(v10 + 12) & 0x44) != 0 )
    {
      goto LABEL_14;
    }
    if ( *((_DWORD *)a4 + 9) != 1 )
    {
      v18 = *(_QWORD *)(v10 + 32);
      v19 = *((_BYTE *)a4 + 36);
      if ( *(_DWORD *)(v18 + 40) )
      {
        if ( v19 == 1 )
        {
          this = *(_QWORD *)(W32GetSessionState(this, v16) + 96);
          v19 = *(_BYTE *)(this + 19736);
        }
        if ( v19 == -2 )
        {
          v19 = -2;
        }
        else
        {
          v20 = (char *)(v18 + *(int *)(v18 + 40));
          v21 = *v20;
          v22 = v20 + 16;
          while ( v20 < v22 )
          {
            LOBYTE(this) = *v20;
            if ( *v20 == v19 )
            {
              goto LABEL_40;
            }
            if ( (_BYTE)this == 1 )
            {
              break;
            }
            ++v20;
          }
          v23 = *(_QWORD *)(v10 + 120);
          if ( v23 )
          {
            for ( j = *(_QWORD **)(v23 + 16); ; j = (_QWORD *)*j )
            {
              v26 = *(_QWORD *)(v10 + 120);
              v27 = v26 ? v26 + 16 : *(_QWORD *)(W32GetSessionState(this, v22) + 96) + 14136LL;
              if ( j == (_QWORD *)v27 )
              {
                break;
              }
              this = *(_QWORD *)(j[4] + 32LL);
              v28 = *(int *)(this + 40);
              if ( (_DWORD)v28 )
              {
                v29 = (char *)(this + v28);
                v22 = v29 + 16;
                while ( v29 < v22 )
                {
                  LOBYTE(this) = *v29;
                  if ( *v29 == v19 )
                  {
                    goto LABEL_40;
                  }
                  if ( (_BYTE)this == 1 )
                  {
                    break;
                  }
                  ++v29;
                }
              }
              else if ( *(_BYTE *)(this + 44) == v19 )
              {
                goto LABEL_40;
              }
            }
          }
          v19 = v21;
LABEL_40:
          v8 = v33;
        }
      }
      else
      {
        v19 = *(_BYTE *)(v18 + 44);
      }
      if ( v19 != *((_BYTE *)a4 + 36) )
      {
        goto LABEL_14;
      }
    }
    if ( a3 != 1 )
    {
      break;
    }
    v30 = *(_QWORD *)(v10 + 32);
    switch ( *(_WORD *)(v30 + 52) & 0x21 )
    {
      case 1:
        v31 = DWORD2(v38);
        this = (unsigned __int64)&v38 + 8;
        v32 = 2;
        break;
      case 32:
        v31 = DWORD1(v38);
        this = (unsigned __int64)&v38 + 4;
        v32 = 1;
        break;
      case 33:
        v31 = HIDWORD(v38);
        this = (unsigned __int64)&v38 + 12;
        v32 = 3;
        break;
      default:
        v31 = v38;
        this = (unsigned __int64)&v38;
        v32 = 0;
        break;
    }
    if ( v31 )
    {
      v32 = (_wcsicmp((const wchar_t *)(v30 + *(int *)(v30 + 8)), (const wchar_t *)(v30 + *(int *)(v30 + 16))) != 0) + 4;
    }
    else
    {
      *(_DWORD *)this = 1;
    }
    if ( !v8 || v32 == 5 )
    {
      if ( !(unsigned int)EFSOBJ::bAdd(a2, v10, v32, 0, 1) )
      {
        return 0LL;
      }
      v8 = 1;
      v33 = 1;
    }
LABEL_14:
    v7 = (_QWORD *)*v7;
    if ( !v7 )
    {
      goto LABEL_15;
    }
  }
  if ( (unsigned int)EFSOBJ::bAdd(a2, v10, 0, v35, *((_DWORD *)a4 + 9)) )
  {
    goto LABEL_15;
  }
  return 0LL;
}
