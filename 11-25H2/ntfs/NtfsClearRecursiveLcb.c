/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1401D5144
 * Callers:
 *     NtfsMoveLcb @ 0x1401D3F5C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1401D444C (NtfsRenameLcb.c)
 *     NtfsRenameLinkInDir @ 0x1401D4798 (NtfsRenameLinkInDir.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x140040E5C (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsRemovePrefix @ 0x14015C370 (NtfsRemovePrefix.c)
 *     NtfsDeleteNormalizedName @ 0x140220CF0 (NtfsDeleteNormalizedName.c)
 *     NtfsGetNextScb @ 0x14024EADC (NtfsGetNextScb.c)
 */

__int16 __fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  const signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 NextScb; // rax
  unsigned int v9; // r12d
  int v10; // r14d
  _DWORD *v11; // rsi
  unsigned int v12; // ebp
  unsigned __int64 v13; // rbx
  __int64 v14; // rdi
  _QWORD **v15; // rbx
  _QWORD *v16; // rcx
  char v17; // bl
  _QWORD *v18; // r13
  _QWORD **v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rsi
  __int64 v22; // rbx
  _QWORD *v23; // rbx
  __int64 v24; // rbp
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned int v27; // r13d
  int v28; // ebx
  _DWORD *v29; // r14
  unsigned int v30; // r12d
  unsigned __int64 v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // r15
  _QWORD **v34; // r15
  _QWORD *v35; // rcx
  _QWORD *v37; // [rsp+40h] [rbp-58h]
  _QWORD *v38; // [rsp+48h] [rbp-50h]
  char v41; // [rsp+B0h] [rbp+18h]
  int v42; // [rsp+B8h] [rbp+20h]

  *(_DWORD *)(a2 + 156) = 0;
  v2 = (const signed __int32 *)(a1 + 16);
  v3 = a2;
  v4 = a1;
  if ( !a1 )
  {
    v5 = 16LL;
    goto LABEL_4;
  }
  if ( !_bittest(v2, 0x1Eu) )
  {
    v5 = a1 + 16;
    if ( !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu) )
    {
LABEL_4:
      v2 = (const signed __int32 *)v5;
      v41 = 1;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL)) )
        goto LABEL_5;
    }
  }
  v41 = 0;
LABEL_5:
  NtfsRemovePrefix(a1, v3);
  LODWORD(NextScb) = *(_DWORD *)(v3 + 4);
  if ( (NextScb & 0x20) != 0 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v3 + 184);
    v11 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) + 4968LL);
    if ( (*v2 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0pdpw_EtwWriteTransfer(
        *(unsigned __int16 *)(v3 + 72) >> 1,
        v6,
        (__int64)v11,
        v10,
        v3,
        *(_WORD *)(v3 + 72) >> 1,
        *(_QWORD *)(v3 + 80));
    }
    ExAcquirePushLockSharedEx(v11 + 4, 0LL);
    v12 = v10 & (*v11 - 1);
    if ( v12 < v11[1] )
      v12 = v10 & (2 * *v11 - 1);
    v13 = (unsigned __int64)v12 >> 10;
    v14 = 16LL * (v12 & 0x3FF);
    ExAcquirePushLockExclusiveEx(v14 + *(_QWORD *)&v11[2 * v13 + 6] + 8LL, 0LL);
    v15 = (_QWORD **)(v14 + *(_QWORD *)&v11[2 * v13 + 6]);
    v16 = *v15;
    if ( *v15 )
    {
      do
      {
        if ( *((_DWORD *)v16 + 4) == v10 && v16[1] == v3 )
        {
          *v15 = (_QWORD *)*v16;
          ExFreePoolWithTag(v16, 0);
        }
        else
        {
          v15 = (_QWORD **)v16;
          ++v9;
        }
        v16 = *v15;
      }
      while ( *v15 );
      if ( v9 > 5 && !v11[2] && *v11 < 0x8000u )
        v11[2] = 1;
    }
    ExReleasePushLockEx(*(_QWORD *)&v11[2 * ((unsigned __int64)v12 >> 10) + 6] + 8LL + 16LL * (v12 & 0x3FF), 0LL);
    ExReleasePushLockEx(v11 + 4, 0LL);
    *(_DWORD *)(v3 + 184) = 0;
    LODWORD(NextScb) = *(_DWORD *)(v3 + 4);
    v4 = a1;
    if ( (NextScb & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v3 + 4), 0xFFFFFFDF);
  }
  v17 = v41;
  v18 = 0LL;
LABEL_19:
  v19 = (_QWORD **)(*(_QWORD *)(v3 + 48) + 64LL);
  if ( v18 )
    v20 = (_QWORD *)v18[21];
  else
    v20 = *v19;
  while ( v20 != v19 )
  {
    v18 = v20 - 21;
    NextScb = v20[45];
    v38 = v20 - 21;
    if ( !NextScb || (LODWORD(NextScb) = *(_DWORD *)(NextScb + 24), (NextScb & 6) == 0) )
    {
      if ( v20 == (_QWORD *)168 )
        return NextScb;
      v21 = v20 - 21;
      v37 = v20 - 21;
      do
      {
        LOWORD(NextScb) = 1795;
        if ( *(_WORD *)v21 == 1795 )
        {
          if ( v41 )
            FsRtlAcquireHeaderMutex(v21 + 15, v21 + 20);
          v22 = 0LL;
LABEL_39:
          v20 = v21 + 80;
          while ( 1 )
          {
            LOWORD(NextScb) = *(_WORD *)v21 - 1797;
            if ( (unsigned __int16)NextScb <= 1u || (_QWORD *)*v20 == v20 )
              break;
            do
            {
              if ( v22 )
              {
                v23 = *(_QWORD **)(v22 + 8);
                if ( v23 == v20 )
                  goto LABEL_61;
              }
              else
              {
                v23 = (_QWORD *)*v20;
              }
              LODWORD(NextScb) = *((_DWORD *)v23 - 1);
              v22 = (__int64)(v23 - 1);
            }
            while ( (NextScb & 2) != 0 );
            v24 = v22;
            if ( !v22 )
              break;
            NtfsRemovePrefix((__int64)v20, v22);
            v20 = v21 + 80;
            if ( (*(_DWORD *)(v22 + 4) & 0x20) != 0 )
            {
              v26 = *(_QWORD *)(v22 + 48);
              v27 = 0;
              v28 = *(_DWORD *)(v22 + 184);
              v42 = v28;
              v29 = (_DWORD *)(*(_QWORD *)(v26 + 96) + 4968LL);
              if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pdpw_EtwWriteTransfer(
                  *(unsigned __int16 *)(v24 + 72) >> 1,
                  v25,
                  (__int64)v29,
                  v28,
                  v24,
                  *(_WORD *)(v24 + 72) >> 1,
                  *(_QWORD *)(v24 + 80));
              }
              ExAcquirePushLockSharedEx(v29 + 4, 0LL);
              v30 = v28 & (*v29 - 1);
              if ( v30 < v29[1] )
                v30 = v28 & (2 * *v29 - 1);
              v31 = (unsigned __int64)v30 >> 10;
              v32 = 16LL * (v30 & 0x3FF);
              ExAcquirePushLockExclusiveEx(v32 + *(_QWORD *)&v29[2 * v31 + 6] + 8LL, 0LL);
              v33 = *(_QWORD *)&v29[2 * v31 + 6];
              v22 = v24;
              v34 = (_QWORD **)(v32 + v33);
              v35 = *v34;
              if ( *v34 )
              {
                do
                {
                  if ( *((_DWORD *)v35 + 4) == v42 && v35[1] == v24 )
                  {
                    *v34 = (_QWORD *)*v35;
                    ExFreePoolWithTag(v35, 0);
                  }
                  else
                  {
                    v34 = (_QWORD **)v35;
                    ++v27;
                  }
                  v35 = *v34;
                }
                while ( *v34 );
                v21 = v37;
                if ( v27 > 5 && !v29[2] && *v29 < 0x8000u )
                  v29[2] = 1;
              }
              ExReleasePushLockEx(
                *(_QWORD *)&v29[2 * ((unsigned __int64)v30 >> 10) + 6] + 8LL + 16LL * (v30 & 0x3FF),
                0LL);
              ExReleasePushLockEx(v29 + 4, 0LL);
              *(_DWORD *)(v24 + 184) = 0;
              v20 = v21 + 80;
              v4 = a1;
              if ( (*(_DWORD *)(v24 + 4) & 0x20) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v24 + 4), 0xFFFFFFDF);
                goto LABEL_39;
              }
            }
          }
LABEL_61:
          v17 = v41;
          v3 = a2;
          v18 = v38;
          if ( v41 )
            LOWORD(NextScb) = FsRtlReleaseHeaderMutex(v21 + 15, v21 + 20);
          if ( v21 != v38 && v21[83] )
            LOWORD(NextScb) = NtfsDeleteNormalizedName(v4, v21);
        }
        if ( v17 )
          break;
        LOBYTE(v7) = 1;
        NextScb = NtfsGetNextScb(v20, v21, v18, v7);
        v37 = (_QWORD *)NextScb;
        v21 = (_QWORD *)NextScb;
      }
      while ( NextScb );
      goto LABEL_19;
    }
    v20 = (_QWORD *)*v20;
  }
  return NextScb;
}
