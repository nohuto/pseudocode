/*
 * XREFs of NtfsUpdateVdlAndSnapshot
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v4; // rsi
  signed __int64 *v6; // rax
  __int64 v7; // rcx
  signed __int64 v9; // r8
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  signed __int64 v14; // rdx
  signed __int64 v15; // r9
  signed __int64 v16; // r8

  v4 = a2 + 160;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 464);
    if ( v9 < a3 )
    {
      goto LABEL_24;
    }
    if ( *(_QWORD *)(a2 + 40) <= a3 )
    {
      goto LABEL_2;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_24:
      *(_QWORD *)(a2 + 464) = a3;
    }
    else
    {
      v14 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v14 < v9 )
      {
        *(_QWORD *)(a2 + 464) = v14;
      }
    }
  }
LABEL_2:
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 <= *(_QWORD *)(a2 + 32) )
  {
    goto LABEL_5;
  }
  v6 = (signed __int64 *)(a2 + 32);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < a3 )
  {
    v10 = *(_QWORD *)(a2 + 464);
    if ( a3 < v10 )
    {
      v10 = a3;
    }
    if ( v10 > *(_QWORD *)(a2 + 40) )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
      {
        v15 = *(_QWORD *)(a2 + 464);
        if ( v15 < v10 )
        {
LABEL_32:
          *(_QWORD *)(a2 + 464) = v10;
          goto LABEL_33;
        }
        if ( *(_QWORD *)(a2 + 40) > v10 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v16 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v16 < v15 )
            {
              *(_QWORD *)(a2 + 464) = v16;
            }
            goto LABEL_33;
          }
          goto LABEL_32;
        }
      }
LABEL_33:
      *(_QWORD *)(a2 + 40) = v10;
      v6 = (signed __int64 *)(a2 + 32);
    }
  }
  *v6 = a3;
LABEL_5:
  v7 = *(_QWORD *)(a2 + 496);
  if ( v7 )
  {
    v11 = *(_QWORD *)(v7 + 32);
    if ( a3 < v11 )
    {
      v11 = a3;
    }
    *(_QWORD *)(v7 + 40) = v11;
    if ( _bittest((const signed __int32 *)(a2 + 200), 0x11u) )
    {
      v12 = *(_QWORD *)(a2 + 496);
      v13 = *(_QWORD *)(v12 + 40);
      if ( *(_QWORD *)(v12 + 48) < v13 )
      {
        *(_QWORD *)(v12 + 48) = v13;
      }
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 120, v4);
}
