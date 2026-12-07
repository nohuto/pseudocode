/*
 * XREFs of ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 * Callers:
 *     HmgAllocFast
 *     HmgCreate
 * Callees:
 *     ?_Create@GdiHandleEntryTable@@CAPEAV1@I_N@Z
 *     ?AcquireEntryIndex@GdiHandleEntryTable@@QEAA_NPEAI@Z
 *     ?Initialize@EntryDataLookupTable@GdiHandleEntryTable@@QEAA_NI@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     memset
 *     PALLOCMEM
 *     PREALLOCMEM2
 */

char __fastcall HmgpAcquireHandleIndex(
        struct Gre::Base::SESSION_GLOBALS *a1,
        unsigned __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  unsigned int *v4; // r12
  __int64 v6; // rsi
  __int64 v7; // r15
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // r12d
  __int64 v12; // rdi
  __int64 v13; // rcx
  char v14; // r11
  unsigned int v15; // esi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbp
  __int64 v22; // r14
  __int64 v23; // r15
  __int64 v24; // rdi
  __int64 v25; // rcx
  char v26; // r11
  unsigned int v27; // r14d
  __int64 SessionState; // rax
  __int64 v29; // rcx
  __int64 v30; // r10
  __int64 v31; // rax
  PVOID v33; // rax
  PVOID v34; // rax
  unsigned int j; // ebp
  unsigned int v36; // eax
  struct GdiHandleEntryTable *v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rbp
  __int64 v40; // rdi
  __int64 v41; // r14
  unsigned int i; // edi
  unsigned int v43; // eax
  GdiHandleEntryTable *v44; // rcx
  GdiHandleEntryTable *v45; // r15
  void *v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // r8
  _OWORD *v49; // rax
  signed __int32 v50[26]; // [rsp+0h] [rbp-68h] BYREF
  unsigned int v51; // [rsp+78h] [rbp+10h] BYREF
  unsigned int *v52; // [rsp+80h] [rbp+18h]

  v52 = a3;
  v4 = a3;
  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 336);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 80) )
      {
        v20 = *(_QWORD *)(v6 + 32);
        if ( *(_QWORD *)(v6 + 24) != v20 )
        {
LABEL_22:
          v21 = *((_QWORD *)a1 + 709);
          v8 = 1;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( *(_DWORD *)(v21 + 4) >= *(_DWORD *)(v21 + 8) )
              {
                return 0;
              }
              v22 = *(_QWORD *)(v21 + 16);
              if ( *(_BYTE *)v22 )
              {
                return 0;
              }
              v23 = *(_QWORD *)(v22 + 8);
              v51 = 0;
              if ( *(_DWORD *)(v23 + 16) >= *(_DWORD *)(v23 + 8) )
              {
                goto LABEL_83;
              }
              v24 = *(unsigned int *)(v23 + 12);
              if ( (_DWORD)v24 == -1 )
              {
                LODWORD(v24) = *(_DWORD *)(v23 + 20);
                if ( !GdiHandleEntryTable::EntryDataLookupTable::Initialize(
                        *(GdiHandleEntryTable::EntryDataLookupTable **)(v23 + 24),
                        v24) )
                {
LABEL_83:
                  if ( *(_DWORD *)(*(_QWORD *)(v22 + 8) + 16LL) == *(_DWORD *)(*(_QWORD *)(v22 + 8) + 8LL) )
                  {
                    for ( i = 1; ; ++i )
                    {
                      v43 = *(unsigned __int16 *)(v22 + 2);
                      if ( i >= v43 )
                      {
                        break;
                      }
                      v45 = *(GdiHandleEntryTable **)(v22 + 8LL * i + 8);
                      if ( GdiHandleEntryTable::AcquireEntryIndex(v45, &v51) )
                      {
                        goto LABEL_89;
                      }
                      if ( *((_DWORD *)v45 + 4) != *((_DWORD *)v45 + 2) )
                      {
                        return 0;
                      }
                    }
                    if ( (_WORD)v43 != 256 )
                    {
                      *(_QWORD *)(v22 + 8LL * *(unsigned __int16 *)(v22 + 2) + 8) = GdiHandleEntryTable::_Create(
                                                                                      0x10000u,
                                                                                      1);
                      v44 = *(GdiHandleEntryTable **)(v22 + 8LL * *(unsigned __int16 *)(v22 + 2) + 8);
                      if ( !v44 )
                      {
                        return 0;
                      }
                      GdiHandleEntryTable::AcquireEntryIndex(v44, &v51);
                      i = *(unsigned __int16 *)(v22 + 2);
                      *(_WORD *)(v22 + 2) = i + 1;
LABEL_89:
                      LODWORD(v24) = v51 + *(_DWORD *)(v22 + 2056) + ((i + 0xFFFF) << 16);
                      goto LABEL_29;
                    }
                    *(_BYTE *)v22 = 1;
                  }
                  return 0;
                }
                _InterlockedOr(v50, 0);
                ++*(_DWORD *)(v23 + 20);
              }
              else
              {
                v25 = *(unsigned int *)(*(_QWORD *)v23 + 24 * v24);
                *(_DWORD *)(v23 + 12) = v25;
              }
              ++*(_DWORD *)(v23 + 16);
LABEL_29:
              v26 = 0;
              v27 = *(_DWORD *)(v21 + 4) + 1;
              *(_DWORD *)(v21 + 4) = v27;
              if ( v27 > *(_DWORD *)v21 )
              {
                *(_DWORD *)v21 = v27;
                SessionState = W32GetSessionState(v25, a2, a3, a4);
                v26 = 1;
                *(_DWORD *)(*(_QWORD *)(SessionState + 88) + 1788LL) = v27;
              }
              a4 = *(_QWORD *)(v21 + 16);
              a2 = (unsigned __int16)v24;
              a3 = (unsigned int *)*(unsigned int *)(a4 + 2056);
              if ( (unsigned __int16)v24 >= (unsigned int)a3 + ((*(unsigned __int16 *)(a4 + 2) + 0xFFFF) << 16) )
              {
                v31 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v24 >= (unsigned int)a3 )
                {
                  v29 = (((unsigned __int16)v24 - (unsigned int)a3) >> 16) + 1;
                }
                else
                {
                  v29 = 0LL;
                }
                v30 = *(_QWORD *)(a4 + 8 * v29 + 8);
                if ( (_DWORD)v29 )
                {
                  a2 = ((1 - (_DWORD)v29) << 16) - (_DWORD)a3 + (unsigned int)(unsigned __int16)v24;
                }
                v31 = 0LL;
                if ( (unsigned int)a2 < *(_DWORD *)(v30 + 20) )
                {
                  v31 = *(_QWORD *)v30 + 24 * a2;
                }
              }
              if ( (unsigned int)v24 < 0x10000 )
              {
                if ( v26 || *(_DWORD *)v21 > 0x10000u )
                {
                  *(_BYTE *)(v31 + 13) = 0;
                }
                else
                {
                  LODWORD(v24) = ((unsigned __int8)++*(_BYTE *)(v31 + 13) << 16) + v24;
                }
LABEL_59:
                *v4 = v24;
                *(_DWORD *)(*(_QWORD *)(v6 + 40) + 4LL * (*(_QWORD *)(v6 + 24))++) = v24;
                return v8;
              }
              if ( *(unsigned __int8 *)(v31 + 13) != WORD1(v24) )
              {
                goto LABEL_59;
              }
              if ( !*(_QWORD *)(v21 + 24) )
              {
                break;
              }
LABEL_64:
              *(_DWORD *)(*(_QWORD *)(v21 + 24) + 4LL * (unsigned __int16)v24) = v24;
            }
            v34 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
            *(_QWORD *)(v21 + 24) = v34;
            if ( v34 )
            {
              memset(v34, 0, 0x40000uLL);
              goto LABEL_64;
            }
          }
        }
        v46 = *(void **)(v6 + 40);
        v47 = 2 * v20;
        v48 = (unsigned int)(8 * v20);
        if ( v46 == (void *)(v6 + 48) )
        {
          v49 = (_OWORD *)PALLOCMEM((unsigned int)v48, 1852994631LL, v48);
          if ( v49 )
          {
            *v49 = *(_OWORD *)(v6 + 48);
            v49[1] = *(_OWORD *)(v6 + 64);
LABEL_107:
            *(_QWORD *)(v6 + 40) = v49;
            *(_QWORD *)(v6 + 32) = v47;
            goto LABEL_22;
          }
        }
        else
        {
          v49 = PREALLOCMEM2(v46, 4 * *(_DWORD *)(v6 + 32), v48);
          if ( v49 )
          {
            goto LABEL_107;
          }
        }
        return 0;
      }
    }
  }
  v7 = *((_QWORD *)a1 + 709);
  v8 = 1;
  while ( 1 )
  {
    if ( *(_DWORD *)(v7 + 4) >= *(_DWORD *)(v7 + 8) )
    {
      return 0;
    }
    v9 = *(_QWORD *)(v7 + 16);
    if ( *(_BYTE *)v9 )
    {
      return 0;
    }
    v10 = *(_QWORD *)(v9 + 8);
    v11 = 0;
    if ( *(_DWORD *)(v10 + 16) >= *(_DWORD *)(v10 + 8) )
    {
      goto LABEL_68;
    }
    v12 = *(unsigned int *)(v10 + 12);
    if ( (_DWORD)v12 == -1 )
    {
      LODWORD(v12) = *(_DWORD *)(v10 + 20);
      if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(
             *(GdiHandleEntryTable::EntryDataLookupTable **)(v10 + 24),
             v12) )
      {
        _InterlockedOr(v50, 0);
        ++*(_DWORD *)(v10 + 20);
        goto LABEL_9;
      }
LABEL_68:
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 8) + 16LL) == *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL) )
      {
        for ( j = 1; ; ++j )
        {
          v36 = *(unsigned __int16 *)(v9 + 2);
          if ( j >= v36 )
          {
            break;
          }
          v40 = *(_QWORD *)(v9 + 8LL * j + 8);
          if ( *(_DWORD *)(v40 + 16) < *(_DWORD *)(v40 + 8) )
          {
            v41 = *(unsigned int *)(v40 + 12);
            if ( (_DWORD)v41 != -1 )
            {
              v13 = *(unsigned int *)(*(_QWORD *)v40 + 24 * v41);
              *(_DWORD *)(v40 + 12) = v13;
              goto LABEL_82;
            }
            LODWORD(v41) = *(_DWORD *)(v40 + 20);
            if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(
                   *(GdiHandleEntryTable::EntryDataLookupTable **)(v40 + 24),
                   v41) )
            {
              _InterlockedOr(v50, 0);
              ++*(_DWORD *)(v40 + 20);
LABEL_82:
              ++*(_DWORD *)(v40 + 16);
              v11 = v41;
LABEL_78:
              LODWORD(v12) = v11 + *(_DWORD *)(v9 + 2056) + ((j + 0xFFFF) << 16);
              goto LABEL_10;
            }
          }
          if ( *(_DWORD *)(v40 + 16) != *(_DWORD *)(v40 + 8) )
          {
            return 0;
          }
        }
        if ( (_WORD)v36 != 256 )
        {
          v37 = GdiHandleEntryTable::_Create(0x10000u, 1);
          v13 = *(unsigned __int16 *)(v9 + 2);
          *(_QWORD *)(v9 + 8 * v13 + 8) = v37;
          v38 = *(_QWORD *)(v9 + 8LL * *(unsigned __int16 *)(v9 + 2) + 8);
          if ( !v38 )
          {
            return 0;
          }
          if ( *(_DWORD *)(v38 + 16) >= *(_DWORD *)(v38 + 8) )
          {
            goto LABEL_77;
          }
          v39 = *(unsigned int *)(v38 + 12);
          if ( (_DWORD)v39 == -1 )
          {
            LODWORD(v39) = *(_DWORD *)(v38 + 20);
            if ( !GdiHandleEntryTable::EntryDataLookupTable::Initialize(
                    *(GdiHandleEntryTable::EntryDataLookupTable **)(v38 + 24),
                    v39) )
            {
              goto LABEL_77;
            }
            _InterlockedOr(v50, 0);
            ++*(_DWORD *)(v38 + 20);
          }
          else
          {
            v13 = *(unsigned int *)(*(_QWORD *)v38 + 24 * v39);
            *(_DWORD *)(v38 + 12) = v13;
          }
          ++*(_DWORD *)(v38 + 16);
          v11 = v39;
LABEL_77:
          j = *(unsigned __int16 *)(v9 + 2);
          *(_WORD *)(v9 + 2) = j + 1;
          goto LABEL_78;
        }
        *(_BYTE *)v9 = 1;
      }
      return 0;
    }
    v13 = *(unsigned int *)(*(_QWORD *)v10 + 24 * v12);
    *(_DWORD *)(v10 + 12) = v13;
LABEL_9:
    ++*(_DWORD *)(v10 + 16);
LABEL_10:
    v14 = 0;
    v15 = *(_DWORD *)(v7 + 4) + 1;
    *(_DWORD *)(v7 + 4) = v15;
    if ( v15 > *(_DWORD *)v7 )
    {
      *(_DWORD *)v7 = v15;
      v16 = W32GetSessionState(v13, a2, a3, a4);
      v14 = 1;
      *(_DWORD *)(*(_QWORD *)(v16 + 88) + 1788LL) = v15;
    }
    a4 = *(_QWORD *)(v7 + 16);
    a2 = (unsigned __int16)v12;
    a3 = (unsigned int *)*(unsigned int *)(a4 + 2056);
    if ( (unsigned __int16)v12 >= (unsigned int)a3 + ((*(unsigned __int16 *)(a4 + 2) + 0xFFFF) << 16) )
    {
      v19 = 0LL;
    }
    else
    {
      if ( (unsigned __int16)v12 >= (unsigned int)a3 )
      {
        v17 = (((unsigned __int16)v12 - (unsigned int)a3) >> 16) + 1;
      }
      else
      {
        v17 = 0LL;
      }
      v18 = *(_QWORD *)(a4 + 8 * v17 + 8);
      if ( (_DWORD)v17 )
      {
        a2 = ((1 - (_DWORD)v17) << 16) - (_DWORD)a3 + (unsigned int)(unsigned __int16)v12;
      }
      v19 = 0LL;
      if ( (unsigned int)a2 < *(_DWORD *)(v18 + 20) )
      {
        v19 = *(_QWORD *)v18 + 24 * a2;
      }
    }
    if ( (unsigned int)v12 < 0x10000 )
    {
      break;
    }
    if ( *(unsigned __int8 *)(v19 + 13) != WORD1(v12) )
    {
      goto LABEL_44;
    }
    if ( *(_QWORD *)(v7 + 24) )
    {
LABEL_50:
      *(_DWORD *)(*(_QWORD *)(v7 + 24) + 4LL * (unsigned __int16)v12) = v12;
    }
    else
    {
      v33 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
      *(_QWORD *)(v7 + 24) = v33;
      if ( v33 )
      {
        memset(v33, 0, 0x40000uLL);
        goto LABEL_50;
      }
    }
  }
  if ( v14 || *(_DWORD *)v7 > 0x10000u )
  {
    *(_BYTE *)(v19 + 13) = 0;
  }
  else
  {
    LODWORD(v12) = ((unsigned __int8)++*(_BYTE *)(v19 + 13) << 16) + v12;
  }
LABEL_44:
  *v52 = v12;
  return v8;
}
