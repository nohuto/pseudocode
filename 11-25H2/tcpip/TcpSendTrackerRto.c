/*
 * XREFs of TcpSendTrackerRto @ 0x14009FAF4
 * Callers:
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 * Callees:
 *     TcpSendTrackerMergeTransmits @ 0x1400A0910 (TcpSendTrackerMergeTransmits.c)
 *     Bbr2OnDataLost @ 0x140155FC4 (Bbr2OnDataLost.c)
 */

__int64 __fastcall TcpSendTrackerRto(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 *i; // rbx
  unsigned __int64 **v4; // rax
  unsigned __int64 *v5; // rsi
  unsigned __int64 *v6; // r14
  unsigned __int64 *v7; // rcx
  unsigned __int64 *v8; // rcx
  unsigned __int64 *v9; // rcx
  unsigned __int64 **v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 j; // rdx

  result = *(_QWORD *)(a1 + 56);
  if ( (result & 1) != 0 )
  {
    if ( result == 1 )
      i = 0LL;
    else
      i = (unsigned __int64 *)(result ^ ((a1 + 48) | 1));
  }
  else
  {
    i = *(unsigned __int64 **)(a1 + 56);
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  while ( i )
  {
    v4 = (unsigned __int64 **)i[1];
    v5 = i - 2;
    v6 = i;
    v7 = i;
    if ( v4 )
    {
      v8 = *v4;
      for ( i = (unsigned __int64 *)i[1]; v8; v8 = (unsigned __int64 *)*v8 )
        i = v8;
    }
    else
    {
      while ( 1 )
      {
        i = (unsigned __int64 *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (unsigned __int64 *)*i == v7 )
          break;
        v7 = i;
      }
    }
    if ( (v5[1] & 6) == 2 )
    {
      --*(_DWORD *)(a1 + 92);
      *(_QWORD *)(a1 + 104) -= (unsigned int)(*((_DWORD *)v5 + 1) - *(_DWORD *)v5);
    }
    if ( (v5[1] & 6) != 6 )
    {
      *(_DWORD *)(a1 + 88) += *((_DWORD *)v5 + 1) - *(_DWORD *)v5;
      *(_DWORD *)(a1 + 112) += *((_DWORD *)v5 + 1) - *(_DWORD *)v5;
      if ( (*(_BYTE *)(a1 - 968 + 792) & 7) == 6 )
        Bbr2OnDataLost(a1 - 968, v5, 0LL);
    }
    *((_DWORD *)v5 + 2) = v5[1] & 1 | 6;
    result = (__int64)(v5 + 5);
    v9 = (unsigned __int64 *)v5[5];
    if ( v9 != v5 + 5 )
    {
      if ( v9[1] != result || (v10 = (unsigned __int64 **)v5[6], *v10 != (unsigned __int64 *)result) )
        __fastfail(3u);
      *v10 = v9;
      v9[1] = (unsigned __int64)v10;
      v5[6] = (unsigned __int64)(v5 + 5);
      *(_QWORD *)result = result;
    }
    v11 = *v6;
    if ( *v6 )
    {
      if ( *(_QWORD *)(v11 + 8) )
      {
        do
        {
          result = *(_QWORD *)(v11 + 8);
          v11 = result;
        }
        while ( *(_QWORD *)(result + 8) );
      }
    }
    else
    {
      for ( j = v6[2]; ; j = *(_QWORD *)(v11 + 16) )
      {
        v11 = j & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v11 || *(unsigned __int64 **)(v11 + 8) == v6 )
          break;
        v6 = (unsigned __int64 *)v11;
      }
    }
    if ( v11 )
      result = TcpSendTrackerMergeTransmits(a1, v11 - 16, v5);
  }
  return result;
}
