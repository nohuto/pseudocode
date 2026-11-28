/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1400508C0
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *result; // rax
  _QWORD *NextChildScb; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _BOOL8 v10; // rcx
  int *v11; // rdx
  int v12; // eax
  _QWORD *v13; // rcx
  int v14; // edx
  signed __int64 *v15; // r9
  signed __int64 v16; // rcx
  signed __int64 *v17; // r8
  int v18; // edx
  signed __int64 v19; // r9
  bool v20; // zf
  signed __int64 v21; // r8
  _QWORD *v22; // r8
  __int64 v23; // rdx
  bool v24; // zf
  __int64 v25; // rdx
  __int64 v26; // r8
  bool v27; // [rsp+51h] [rbp-87h]
  _QWORD *v28; // [rsp+58h] [rbp-80h]
  _QWORD v29[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v29, 0, 0x58uLL);
  if ( (a3 & 2) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  result = NtfsGetNextChildScb(a2, 0LL, 0);
  NextChildScb = result;
  v28 = result;
  while ( NextChildScb )
  {
    v27 = 0;
    if ( (NextChildScb[64] & 0x40) != 0 )
    {
      result = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NextChildScb = result;
      v28 = result;
    }
    else
    {
      memset(v29, 0, 0x58uLL);
      if ( (a3 & 2) == 0
        && ((NextChildScb[64] & 4) != 0
         || (unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               NextChildScb[23],
                               (PCUNICODE_STRING)(NextChildScb + 33),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v29)) )
      {
        *((_DWORD *)NextChildScb + 50) &= ~0x200u;
        NtfsUpdateScbFromAttribute(a1, NextChildScb, v29[0]);
        goto LABEL_62;
      }
      NtfsCleanupAttributeContext(v8, v29);
      if ( (a3 & 2) == 0 && *((_DWORD *)NextChildScb + 64) == 160 )
      {
        memset(v29, 0, 0x58uLL);
        v10 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 NextChildScb[23],
                                 (PCUNICODE_STRING)(NextChildScb + 33),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v29) != 0;
        v27 = v10;
        NtfsCleanupAttributeContext(v10, v29);
      }
      if ( *((_BYTE *)NextChildScb + 460) != 0 || (NextChildScb[64] & 1) != 0 )
        NextChildScb[58] = 0LL;
      v11 = (int *)(NextChildScb + 25);
      v12 = *((_DWORD *)NextChildScb + 50);
      if ( (v12 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 )
      {
        v13 = NextChildScb + 58;
        if ( (__int64)NextChildScb[58] > 0 )
        {
          if ( (v12 & 0x200) != 0 )
            NextChildScb = v28;
          *v13 = 0LL;
        }
      }
      NextChildScb[3] = 0LL;
      v14 = *v11;
      if ( (v14 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v15 = NextChildScb + 58;
        v16 = 0LL;
        if ( (__int64)NextChildScb[58] <= 0 )
          v16 = NextChildScb[58];
        v17 = NextChildScb + 5;
        if ( v16 > NextChildScb[5] )
        {
          if ( (v14 & 0x200) != 0 )
            NextChildScb = v28;
          v18 = *((_DWORD *)NextChildScb + 50);
          if ( (v18 & 0x20000) != 0 )
          {
            v19 = *v15;
            if ( v19 < v16 )
            {
              v20 = (NextChildScb[25] & 0x200) == 0;
LABEL_40:
              if ( !v20 )
                NextChildScb = v28;
              goto LABEL_42;
            }
            if ( *v17 > v16 )
            {
              if ( !*(_QWORD *)(NextChildScb[36] + 16LL) || v16 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v18 & 0x200) != 0 )
                {
                  v20 = v19 == v16;
                  goto LABEL_40;
                }
LABEL_42:
                NextChildScb[58] = v16;
              }
              else
              {
                v21 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v21 < v19 )
                {
                  if ( (v18 & 0x200) != 0 )
                    NextChildScb = v28;
                  NextChildScb[58] = v21;
                }
              }
            }
          }
          NextChildScb[5] = v16;
        }
      }
      NextChildScb[4] = 0LL;
      if ( (NextChildScb[25] & 0x200) != 0 )
        NextChildScb = v28;
      v9 = *((unsigned int *)NextChildScb + 50);
      if ( (v9 & 0x20000) == 0 )
        goto LABEL_60;
      v22 = NextChildScb + 58;
      v23 = NextChildScb[58];
      if ( v23 < 0 )
      {
        v24 = (NextChildScb[25] & 0x200) == 0;
        goto LABEL_57;
      }
      if ( (__int64)NextChildScb[5] <= 0 )
        goto LABEL_60;
      if ( *(_QWORD *)(NextChildScb[36] + 16LL) )
      {
        if ( v23 > 0 )
        {
          if ( (v9 & 0x200) != 0 )
            NextChildScb = v28;
          NextChildScb[58] = 0LL;
        }
        goto LABEL_60;
      }
      if ( (v9 & 0x200) != 0 )
      {
        v24 = v23 == 0;
LABEL_57:
        if ( !v24 )
          NextChildScb = v28;
      }
      *v22 = 0LL;
LABEL_60:
      NextChildScb[5] = 0LL;
      if ( !v27 )
        *((_DWORD *)NextChildScb + 128) |= 0x40u;
LABEL_62:
      NtfsCleanupAttributeContext(v9, v29);
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      v28 = NextChildScb;
      result = (_QWORD *)NtfsPurgeCacheSection(a1, v25, v26, 0LL, 0);
    }
  }
  return result;
}
