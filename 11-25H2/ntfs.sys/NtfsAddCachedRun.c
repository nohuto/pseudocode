/*
 * XREFs of NtfsAddCachedRun
 * Callers:
 *     DoAction
 *     NtfsFreeRecentlyDeallocated
 *     NtfsIsNoSpaceForReserve
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsReserveClusters
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsInsertCachedRunInTier
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveCachedRunInTier
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAddCachedRun(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v7; // r15
  __int64 **v9; // r10
  __int64 v10; // rcx
  _QWORD *v11; // r13
  _QWORD *v12; // rsi
  __int64 v13; // rax
  _QWORD *v14; // r14
  _QWORD *v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  _QWORD *v22; // r10
  char v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // r14
  _QWORD *v26; // r9
  bool v27; // si
  _QWORD *i; // r11
  __int64 v29; // rdi
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rbp
  _QWORD *v35; // r14
  _QWORD *v36; // rsi
  __int64 v37; // r12
  _QWORD *v38; // r13
  _QWORD *v39; // rdi
  __int64 v40; // r9
  __int64 v41; // r8
  _QWORD *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v47; // [rsp+88h] [rbp+10h]
  bool v48; // [rsp+A0h] [rbp+28h]
  bool v49; // [rsp+A0h] [rbp+28h]

  v7 = a4 * *(unsigned int *)(a2 + 356);
  v9 = (__int64 **)a1;
  if ( a5 == 2 )
  {
    if ( !a3 )
    {
      if ( a1 )
      {
        NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xCE000422EELL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCE000422EELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x422EEu);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 271086LL);
        __debugbreak();
      }
      return 0;
    }
    v10 = *(_QWORD *)(a2 + 5368);
    if ( v10 >= *(_QWORD *)(a2 + 296) )
    {
      v10 = *(_QWORD *)(a2 + 296);
    }
    if ( a3 < v10 )
    {
      if ( a3 + a4 > v10 )
      {
        a4 = v10 - a3;
      }
      if ( a4 )
      {
        v11 = (_QWORD *)(a2 + 512);
        v12 = *(_QWORD **)(a2 + 512);
        if ( v12 != (_QWORD *)(a2 + 512) )
        {
          v13 = a4 + a3 - 1;
          v47 = v13;
          do
          {
            v14 = v12 - 1;
            v15 = 0LL;
            v48 = 0;
            v16 = a3;
            v17 = v13;
            if ( v12 != (_QWORD *)8 )
            {
              while ( v14[4] )
              {
                v18 = v14 + 9;
                if ( !v15 )
                {
                  v15 = v14 + 9;
                }
                while ( 1 )
                {
                  v15 = (_QWORD *)*v15;
                  if ( v15 == v18 )
                  {
                    goto LABEL_71;
                  }
                  if ( v15[4] )
                  {
                    v19 = v15[2];
                    if ( v17 >= v19 )
                    {
                      v20 = v15[3];
                      if ( a3 <= v20 )
                      {
                        break;
                      }
                    }
                  }
                }
                if ( (_QWORD *)*v15 != v18 )
                {
                  v48 = v17 > v20;
                }
                if ( a3 < v19 )
                {
                  v16 = v15[2];
                }
                if ( v17 > v20 )
                {
                  v17 = v15[3];
                }
                v21 = v17 - v16 + 1;
                if ( v16 == -1 )
                {
LABEL_71:
                  v13 = v47;
                  break;
                }
                if ( !NtfsInsertCachedRunInTier(v9, (__int64)(v12 - 1), v16, v21, (a6 & 4) != 0) )
                {
                  goto LABEL_29;
                }
                v13 = v47;
                v9 = (__int64 **)a1;
                if ( !v48 )
                {
                  break;
                }
                v16 = a3;
                v48 = 0;
                v17 = v47;
              }
            }
            v12 = (_QWORD *)*v12;
          }
          while ( v12 != v11 );
        }
      }
    }
  }
  else if ( a4 )
  {
    v35 = (_QWORD *)(a2 + 512);
    v36 = *(_QWORD **)(a2 + 512);
    if ( v36 != (_QWORD *)(a2 + 512) )
    {
      v37 = a3 + a4;
      do
      {
        v38 = v36 - 1;
        v39 = 0LL;
        v49 = 0;
        v40 = v37 - 1;
        v41 = a3;
        if ( v36 != (_QWORD *)8 )
        {
LABEL_53:
          if ( v38[4] )
          {
            v42 = v38 + 9;
            if ( !v39 )
            {
              v39 = v38 + 9;
            }
            while ( 1 )
            {
              v39 = (_QWORD *)*v39;
              if ( v39 == v42 )
              {
                break;
              }
              if ( v39[4] )
              {
                v43 = v39[2];
                if ( v40 >= v43 )
                {
                  v44 = v39[3];
                  if ( a3 <= v44 )
                  {
                    if ( (_QWORD *)*v39 != v42 )
                    {
                      v49 = v40 > v44;
                    }
                    if ( a3 < v43 )
                    {
                      v41 = v39[2];
                    }
                    if ( v40 > v44 )
                    {
                      v40 = v39[3];
                    }
                    v45 = v40 - v41 + 1;
                    if ( v41 != -1 )
                    {
                      NtfsRemoveCachedRunInTier((__int64)v9, (__int64)(v36 - 1), v41, v45);
                      v9 = (__int64 **)a1;
                      if ( v49 )
                      {
                        v40 = v37 - 1;
                        v49 = 0;
                        v41 = a3;
                        goto LABEL_53;
                      }
                    }
                    break;
                  }
                }
              }
            }
          }
          v35 = (_QWORD *)(a2 + 512);
        }
        v36 = (_QWORD *)*v36;
      }
      while ( v36 != v35 );
    }
  }
LABEL_29:
  v22 = (_QWORD *)(a2 + 512);
  v23 = 0;
  v24 = *(_QWORD **)(a2 + 512);
  if ( v24 != (_QWORD *)(a2 + 512) )
  {
    v25 = v7 + a3 - 1;
    do
    {
      v26 = v24 - 1;
      v27 = 0;
      i = 0LL;
      v29 = (__int64)(v24 + 8);
      v30 = a3;
      if ( v24 != (_QWORD *)8 )
      {
LABEL_32:
        if ( v26[4] && v7 )
        {
          v31 = v24 + 8;
          if ( i )
          {
            v31 = i;
          }
          for ( i = (_QWORD *)*v31; i != (_QWORD *)v29; i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v32 = i[2];
              if ( v25 >= v32 )
              {
                v33 = i[3];
                if ( a3 <= v33 )
                {
                  if ( *i != v29 )
                  {
                    v27 = v25 > v33;
                  }
                  if ( a3 < v32 )
                  {
                    v30 = i[2];
                  }
                  if ( v30 != -1 )
                  {
                    v23 |= *((unsigned __int16 *)v26 + 74)
                         + *((unsigned __int16 *)v26 + 76)
                         - *((unsigned __int16 *)v26 + 75) > 0;
                    if ( v27 )
                    {
                      v30 = a3;
                      v27 = 0;
                      goto LABEL_32;
                    }
                  }
                  break;
                }
              }
            }
          }
        }
      }
      v24 = (_QWORD *)*v24;
    }
    while ( v24 != v22 );
  }
  return v23;
}
