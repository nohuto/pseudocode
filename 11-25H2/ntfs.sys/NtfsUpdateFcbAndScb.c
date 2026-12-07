/*
 * XREFs of NtfsUpdateFcbAndScb
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbFRSAllocate
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsGetNextChildScb
 *     NtfsLookupInFileRecord
 *     NtfsPurgeCacheSection
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

char __fastcall NtfsUpdateFcbAndScb(_LIST_ENTRY *a1, __int64 a2, char a3, unsigned int a4)
{
  _QWORD *NextChildScb; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BOOL8 v12; // rcx
  int *v13; // rdx
  int v14; // eax
  _QWORD *v15; // rcx
  int v16; // edx
  signed __int64 *v17; // r9
  signed __int64 v18; // rcx
  signed __int64 *v19; // r8
  int v20; // edx
  signed __int64 v21; // r9
  bool v22; // zf
  signed __int64 v23; // r8
  _QWORD *v24; // r8
  __int64 v25; // rdx
  bool v26; // zf
  __int64 *v27; // rdx
  LARGE_INTEGER *v28; // r8
  bool v30; // [rsp+51h] [rbp-87h]
  _QWORD *v31; // [rsp+58h] [rbp-80h]
  __int64 v32[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v32, 0, 0x58uLL);
  if ( (a3 & 2) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, (a4 >> 1) & 2, a2, 0LL, 0LL);
  }
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
  v9 = NextChildScb;
  v31 = NextChildScb;
  while ( v9 )
  {
    v30 = 0;
    if ( (v9[64] & 0x40) != 0 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)v9, 0);
      v9 = NextChildScb;
      v31 = NextChildScb;
    }
    else
    {
      memset(v32, 0, 0x58uLL);
      if ( (a3 & 2) == 0
        && ((v9[64] & 4) != 0
         || NtfsLookupInFileRecord(
              a1,
              v9[23],
              (_DWORD *)(v9[23] + 8LL),
              *((unsigned int *)v9 + 64),
              (PCUNICODE_STRING)(v9 + 33),
              0LL,
              0,
              0LL,
              0,
              (__int64)v32)) )
      {
        *((_DWORD *)v9 + 50) &= ~0x200u;
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v9, v32[0]);
        goto LABEL_62;
      }
      NtfsCleanupAttributeContext(v10, v32);
      if ( (a3 & 2) == 0 && *((_DWORD *)v9 + 64) == 160 )
      {
        memset(v32, 0, 0x58uLL);
        v12 = NtfsLookupInFileRecord(
                a1,
                v9[23],
                (_DWORD *)(v9[23] + 8LL),
                144LL,
                (PCUNICODE_STRING)(v9 + 33),
                0LL,
                0,
                0LL,
                0,
                (__int64)v32) != 0;
        v30 = v12;
        NtfsCleanupAttributeContext(v12, v32);
      }
      if ( *((_BYTE *)v9 + 460) != 0 || (v9[64] & 1) != 0 )
      {
        v9[58] = 0LL;
      }
      v13 = (int *)(v9 + 25);
      v14 = *((_DWORD *)v9 + 50);
      if ( (v14 & 0x20000) != 0 && (__int64)v9[3] > 0 )
      {
        v15 = v9 + 58;
        if ( (__int64)v9[58] > 0 )
        {
          if ( (v14 & 0x200) != 0 )
          {
            v9 = v31;
          }
          *v15 = 0LL;
        }
      }
      v9[3] = 0LL;
      v16 = *v13;
      if ( (v16 & 0x20000) != 0 && (__int64)v9[4] < 0 )
      {
        v17 = v9 + 58;
        v18 = 0LL;
        if ( (__int64)v9[58] <= 0 )
        {
          v18 = v9[58];
        }
        v19 = v9 + 5;
        if ( v18 > v9[5] )
        {
          if ( (v16 & 0x200) != 0 )
          {
            v9 = v31;
          }
          v20 = *((_DWORD *)v9 + 50);
          if ( (v20 & 0x20000) != 0 )
          {
            v21 = *v17;
            if ( v21 < v18 )
            {
              v22 = (v9[25] & 0x200) == 0;
LABEL_40:
              if ( !v22 )
              {
                v9 = v31;
              }
              goto LABEL_42;
            }
            if ( *v19 > v18 )
            {
              if ( !*(_QWORD *)(v9[36] + 16LL) || v18 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v20 & 0x200) != 0 )
                {
                  v22 = v21 == v18;
                  goto LABEL_40;
                }
LABEL_42:
                v9[58] = v18;
              }
              else
              {
                v23 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v23 < v21 )
                {
                  if ( (v20 & 0x200) != 0 )
                  {
                    v9 = v31;
                  }
                  v9[58] = v23;
                }
              }
            }
          }
          v9[5] = v18;
        }
      }
      v9[4] = 0LL;
      if ( (v9[25] & 0x200) != 0 )
      {
        v9 = v31;
      }
      v11 = *((unsigned int *)v9 + 50);
      if ( (v11 & 0x20000) == 0 )
      {
        goto LABEL_60;
      }
      v24 = v9 + 58;
      v25 = v9[58];
      if ( v25 < 0 )
      {
        v26 = (v9[25] & 0x200) == 0;
        goto LABEL_57;
      }
      if ( (__int64)v9[5] <= 0 )
      {
        goto LABEL_60;
      }
      if ( *(_QWORD *)(v9[36] + 16LL) )
      {
        if ( v25 > 0 )
        {
          if ( (v11 & 0x200) != 0 )
          {
            v9 = v31;
          }
          v9[58] = 0LL;
        }
        goto LABEL_60;
      }
      if ( (v11 & 0x200) != 0 )
      {
        v26 = v25 == 0;
LABEL_57:
        if ( !v26 )
        {
          v9 = v31;
        }
      }
      *v24 = 0LL;
LABEL_60:
      v9[5] = 0LL;
      if ( !v30 )
      {
        *((_DWORD *)v9 + 128) |= 0x40u;
      }
LABEL_62:
      NtfsCleanupAttributeContext(v11, v32);
      v9 = NtfsGetNextChildScb(a2, (__int64)v9, 0);
      v31 = v9;
      LOBYTE(NextChildScb) = NtfsPurgeCacheSection((__int64)a1, v27, v28, 0, 0);
    }
  }
  return (char)NextChildScb;
}
