/*
 * XREFs of LfsCloseLogFile
 * Callers:
 *     NtfsStopLogFile
 * Callees:
 *     LfsDeallocateLbcb
 *     LfsDeallocateLfcb
 *     LfsExceptionFilter
 *     LfsReleaseLch
 *     LfsWriteLfsRestart
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  char v3; // r13
  char v4; // r12
  __int64 v5; // rbx
  _QWORD *v6; // rsi
  _QWORD *i; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  bool v11; // r15
  _QWORD *v12; // rcx
  __int64 *v13; // rsi
  __int64 *j; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rcx
  _QWORD *v20; // r8
  __int64 v21; // rdx
  _QWORD *v22; // rax
  unsigned int v23; // r9d
  int v24; // edx
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  _KEVENT Event; // [rsp+58h] [rbp-50h] BYREF

  memset(&Event, 0, sizeof(Event));
  v3 = 1;
  while ( 1 )
  {
    v4 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
    {
      ExRaiseStatus(STATUS_ACCESS_DENIED);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
    {
      v6 = (_QWORD *)(v5 + 328);
      for ( i = *(_QWORD **)(v5 + 328); i != v6; i = (_QWORD *)*v6 )
      {
        v8 = *i;
        v9 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v9 != i )
        {
          goto LABEL_45;
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
      if ( !*(_DWORD *)(v5 + 464) && !*(_DWORD *)(*(_QWORD *)(v5 + 456) + 176LL) )
      {
        if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v5 + 200) + 8LL)
          || (v10 = *(_QWORD *)(v5 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v10 + 20)) )
        {
          ExRaiseStatus(STATUS_ACCESS_DENIED);
        }
        v11 = LfsZeroLsn != *(_QWORD *)(v10 + 8);
        *(_DWORD *)(v5 + 428) |= 0x80u;
        while ( 1 )
        {
          v12 = *(_QWORD **)(v5 + 144);
          if ( v12 == (_QWORD *)(v5 + 144) )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v5 + 456) + 176LL) || v11 )
            {
              v11 = 1;
              v13 = (__int64 *)(v5 + 128);
            }
            else
            {
              v13 = (__int64 *)(v5 + 128);
              for ( j = *(__int64 **)(v5 + 128); j != v13; j = (__int64 *)*j )
              {
                if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
                {
                  goto LABEL_24;
                }
              }
            }
            if ( !v11 )
            {
              goto LABEL_27;
            }
LABEL_24:
            if ( (*(_DWORD *)(v5 + 428) & 0x400) != 0 || a2 )
            {
LABEL_27:
              while ( (__int64 *)*v13 != v13 )
              {
                v17 = *(_QWORD **)(v5 + 136);
                v18 = *v17;
                v19 = (_QWORD *)v17[1];
                if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v19 != v17 )
                {
                  goto LABEL_45;
                }
                *v19 = v18;
                *(_QWORD *)(v18 + 8) = v19;
                LfsDeallocateLbcb(v5, v17 - 1);
              }
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(v5 + 200) + 14LL) |= 2u;
              LfsWriteLfsRestart(v5, 0, 1);
              LfsWriteLfsRestart(v5, 1, 1);
            }
            if ( (*(_DWORD *)(v5 + 428) & 0x4000000) != 0 )
            {
              CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v5 + 24) + 40LL), 0LL, 0, 0);
            }
            *(_QWORD *)(a1 + 24) = 0LL;
            v15 = *(_QWORD *)(a1 + 8);
            v16 = *(_QWORD **)(a1 + 16);
            if ( *(_QWORD *)(v15 + 8) == a1 + 8 && *v16 == a1 + 8 )
            {
              *v16 = v15;
              *(_QWORD *)(v15 + 8) = v16;
              LfsDeallocateLfcb((char *)v5, 0);
              goto LABEL_50;
            }
LABEL_45:
            __fastfail(3u);
          }
          v20 = v12 - 3;
          v21 = *v12;
          v22 = (_QWORD *)v12[1];
          if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v22 != v12 )
          {
            goto LABEL_45;
          }
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
          v23 = *((_DWORD *)v20 + 27) & 0xFFFFFFFD;
          *((_DWORD *)v20 + 27) = v23;
          v24 = -*(_DWORD *)(v5 + 40) & (*((_DWORD *)v20 + 16) + *(_DWORD *)(v5 + 40) - 1);
          *((_DWORD *)v20 + 16) = v24;
          *((_DWORD *)v20 + 12) = v24;
          if ( *((_DWORD *)v20 + 13) == v24 )
          {
            v25 = v20[1];
            v26 = (_QWORD *)v20[2];
            if ( *(_QWORD **)(v25 + 8) != v20 + 1 || (_QWORD *)*v26 != v20 + 1 )
            {
              goto LABEL_45;
            }
            *v26 = v25;
            *(_QWORD *)(v25 + 8) = v26;
          }
          else if ( (v23 & 4) != 0 )
          {
            continue;
          }
          LfsDeallocateLbcb(v5, v20);
        }
      }
      if ( v3 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v5 + 608) = &Event;
        v3 = 0;
      }
      v4 = 0;
    }
LABEL_50:
    LfsReleaseLch(a1);
    if ( v4 )
    {
      break;
    }
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
