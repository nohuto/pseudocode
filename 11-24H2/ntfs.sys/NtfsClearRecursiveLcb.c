/*
 * XREFs of NtfsClearRecursiveLcb
 * Callers:
 *     NtfsMoveLcb
 *     NtfsRenameLcb
 *     NtfsRenameLinkInDir
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer
 *     NtfsDeleteNormalizedName
 *     NtfsGetNextScb
 *     NtfsRemovePrefix
 */

void __fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  const signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int v7; // r12d
  int v8; // r14d
  __int64 v9; // rsi
  unsigned int v10; // ebp
  unsigned __int64 v11; // rbx
  __int64 v12; // rdi
  _QWORD **v13; // rbx
  _QWORD *v14; // rcx
  char v15; // bl
  __int64 v16; // r13
  _QWORD **v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rbx
  _QWORD *v22; // rbx
  int v23; // eax
  __int64 v24; // rbp
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned int v27; // r13d
  int v28; // ebx
  __int64 v29; // r14
  unsigned int v30; // r12d
  unsigned __int64 v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // r15
  _QWORD **v34; // r15
  _QWORD *v35; // rcx
  _QWORD *NextScb; // [rsp+40h] [rbp-58h]
  _QWORD *v37; // [rsp+48h] [rbp-50h]
  char v40; // [rsp+B0h] [rbp+18h]
  int v41; // [rsp+B8h] [rbp+20h]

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
      v40 = 1;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL)) )
      {
        goto LABEL_5;
      }
    }
  }
  v40 = 0;
LABEL_5:
  NtfsRemovePrefix(a1, v3);
  if ( (*(_DWORD *)(v3 + 4) & 0x20) != 0 )
  {
    v7 = 0;
    v8 = *(_DWORD *)(v3 + 184);
    v9 = *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) + 4968LL;
    if ( (*v2 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0pdpw_EtwWriteTransfer(
        *(unsigned __int16 *)(v3 + 72) >> 1,
        v6,
        v9,
        v8,
        v3,
        *(_WORD *)(v3 + 72) >> 1,
        *(_QWORD *)(v3 + 80));
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 16), 0);
    v10 = v8 & (*(_DWORD *)v9 - 1);
    if ( v10 < *(_DWORD *)(v9 + 4) )
    {
      v10 = v8 & (2 * *(_DWORD *)v9 - 1);
    }
    v11 = (unsigned __int64)v10 >> 10;
    v12 = 16LL * (v10 & 0x3FF);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + *(_QWORD *)(v9 + 8 * v11 + 24) + 8LL), 0);
    v13 = (_QWORD **)(v12 + *(_QWORD *)(v9 + 8 * v11 + 24));
    v14 = *v13;
    if ( *v13 )
    {
      do
      {
        if ( *((_DWORD *)v14 + 4) == v8 && v14[1] == v3 )
        {
          *v13 = (_QWORD *)*v14;
          ExFreePoolWithTag(v14, 0);
        }
        else
        {
          v13 = (_QWORD **)v14;
          ++v7;
        }
        v14 = *v13;
      }
      while ( *v13 );
      if ( v7 > 5 && !*(_DWORD *)(v9 + 8) && *(_DWORD *)v9 < 0x8000u )
      {
        *(_DWORD *)(v9 + 8) = 1;
      }
    }
    ExReleasePushLockEx(*(_QWORD *)(v9 + 8 * ((unsigned __int64)v10 >> 10) + 24) + 8LL + 16LL * (v10 & 0x3FF), 0LL);
    ExReleasePushLockEx(v9 + 16, 0LL);
    *(_DWORD *)(v3 + 184) = 0;
    v4 = a1;
    if ( (*(_DWORD *)(v3 + 4) & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 4), 0xFFFFFFDF);
    }
  }
  v15 = v40;
  v16 = 0LL;
LABEL_19:
  v17 = (_QWORD **)(*(_QWORD *)(v3 + 48) + 64LL);
  if ( v16 )
  {
    v18 = *(_QWORD **)(v16 + 168);
  }
  else
  {
    v18 = *v17;
  }
  while ( v18 != v17 )
  {
    v16 = (__int64)(v18 - 21);
    v19 = v18[45];
    v37 = v18 - 21;
    if ( !v19 || (*(_DWORD *)(v19 + 24) & 6) == 0 )
    {
      if ( v18 == (_QWORD *)168 )
      {
        return;
      }
      v20 = (__int64)(v18 - 21);
      NextScb = v18 - 21;
      do
      {
        if ( *(_WORD *)v20 == 1795 )
        {
          if ( v40 )
          {
            FsRtlAcquireHeaderMutex(v20 + 120, v20 + 160);
          }
          v21 = 0LL;
LABEL_39:
          v18 = (_QWORD *)(v20 + 640);
          while ( (unsigned __int16)(*(_WORD *)v20 - 1797) > 1u && (_QWORD *)*v18 != v18 )
          {
            do
            {
              if ( v21 )
              {
                v22 = *(_QWORD **)(v21 + 8);
                if ( v22 == v18 )
                {
                  goto LABEL_61;
                }
              }
              else
              {
                v22 = (_QWORD *)*v18;
              }
              v23 = *((_DWORD *)v22 - 1);
              v21 = (__int64)(v22 - 1);
            }
            while ( (v23 & 2) != 0 );
            v24 = v21;
            if ( !v21 )
            {
              break;
            }
            NtfsRemovePrefix((__int64)v18, v21);
            v18 = (_QWORD *)(v20 + 640);
            if ( (*(_DWORD *)(v21 + 4) & 0x20) != 0 )
            {
              v26 = *(_QWORD *)(v21 + 48);
              v27 = 0;
              v28 = *(_DWORD *)(v21 + 184);
              v41 = v28;
              v29 = *(_QWORD *)(v26 + 96) + 4968LL;
              if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pdpw_EtwWriteTransfer(
                  *(unsigned __int16 *)(v24 + 72) >> 1,
                  v25,
                  v29,
                  v28,
                  v24,
                  *(_WORD *)(v24 + 72) >> 1,
                  *(_QWORD *)(v24 + 80));
              }
              ExAcquirePushLockSharedEx((PULONG_PTR)(v29 + 16), 0);
              v30 = v28 & (*(_DWORD *)v29 - 1);
              if ( v30 < *(_DWORD *)(v29 + 4) )
              {
                v30 = v28 & (2 * *(_DWORD *)v29 - 1);
              }
              v31 = (unsigned __int64)v30 >> 10;
              v32 = 16LL * (v30 & 0x3FF);
              ExAcquirePushLockExclusiveEx((PULONG_PTR)(v32 + *(_QWORD *)(v29 + 8 * v31 + 24) + 8LL), 0);
              v33 = *(_QWORD *)(v29 + 8 * v31 + 24);
              v21 = v24;
              v34 = (_QWORD **)(v32 + v33);
              v35 = *v34;
              if ( *v34 )
              {
                do
                {
                  if ( *((_DWORD *)v35 + 4) == v41 && v35[1] == v24 )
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
                v20 = (__int64)NextScb;
                if ( v27 > 5 && !*(_DWORD *)(v29 + 8) && *(_DWORD *)v29 < 0x8000u )
                {
                  *(_DWORD *)(v29 + 8) = 1;
                }
              }
              ExReleasePushLockEx(
                *(_QWORD *)(v29 + 8 * ((unsigned __int64)v30 >> 10) + 24) + 8LL + 16LL * (v30 & 0x3FF),
                0LL);
              ExReleasePushLockEx(v29 + 16, 0LL);
              *(_DWORD *)(v24 + 184) = 0;
              v18 = (_QWORD *)(v20 + 640);
              v4 = a1;
              if ( (*(_DWORD *)(v24 + 4) & 0x20) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v24 + 4), 0xFFFFFFDF);
                goto LABEL_39;
              }
            }
          }
LABEL_61:
          v15 = v40;
          v3 = a2;
          v16 = (__int64)v37;
          if ( v40 )
          {
            FsRtlReleaseHeaderMutex(v20 + 120, v20 + 160);
          }
          if ( (_QWORD *)v20 != v37 && *(_QWORD *)(v20 + 664) )
          {
            NtfsDeleteNormalizedName(v4, v20);
          }
        }
        if ( v15 )
        {
          break;
        }
        NextScb = NtfsGetNextScb((__int64)v18, v20, v16, 1);
        v20 = (__int64)NextScb;
      }
      while ( NextScb );
      goto LABEL_19;
    }
    v18 = (_QWORD *)*v18;
  }
}
