/*
 * XREFs of _lambda_216b1620cae49884dff6dbe593092a3a_::operator()
 * Callers:
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a__&DxgkSampleDisplayState_
 * Callees:
 *     _lambda_1412131ccc5ac7aee40d112735367b5b_::operator()
 */

__int64 __fastcall lambda_216b1620cae49884dff6dbe593092a3a_::operator()(unsigned int ***a1, __int64 a2)
{
  unsigned int **v2; // r8
  unsigned int v3; // edi
  unsigned int v6; // esi
  unsigned int *v7; // r9
  unsigned int *v8; // r9
  unsigned int v9; // edx
  __int64 v10; // r10
  _DWORD *v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int i; // r11d
  __int64 v17; // r10
  __int64 v18; // rcx

  v2 = *a1;
  v3 = 0;
  v6 = 0;
  v7 = **a1;
  *(_DWORD *)(a2 + 80) = *v7;
  *(_QWORD *)(a2 + 84) = 672LL;
  *(_DWORD *)(a2 + 92) = 0;
  if ( *v7 )
  {
    do
    {
      v8 = *v2;
      v9 = 0;
      v10 = 33LL * v6;
      v11 = *v2 + 6;
      do
      {
        if ( (*v2)[v10 + 5] == *(v11 - 1) && v8[v10 + 6] == *v11 )
        {
          break;
        }
        ++v9;
        v11 += 33;
      }
      while ( v9 <= v6 );
      lambda_1412131ccc5ac7aee40d112735367b5b_::operator()(
        (__int64)v11,
        v6,
        a2 + 216LL * v6 + 96,
        (__int64)&v8[v10 + 1],
        v9 | 0xFE5C0000);
      v2 = *a1;
      ++v6;
      v7 = **a1;
    }
    while ( v6 < *v7 );
  }
  v12 = *v7;
  if ( *v7 )
  {
    do
    {
      v13 = 216LL * v3;
      v14 = *(_QWORD *)(v13 + a2 + 96);
      if ( (v14 & 0x4000000000000LL) == 0 )
      {
        v15 = v14 | 0x4000000000000LL;
        *(_DWORD *)(v13 + a2 + 252) = v3;
        *(_QWORD *)(v13 + a2 + 96) = v15;
        for ( i = v3 + 1; ; ++i )
        {
          v12 = *v7;
          if ( i >= *v7 )
          {
            break;
          }
          v17 = v15;
          v18 = 216LL * i;
          if ( (v15 & 0x4000000000000LL) == 0
            && *(_DWORD *)(v18 + a2 + 212) == *(_DWORD *)(v13 + a2 + 212)
            && *(_DWORD *)(v18 + a2 + 216) == *(_DWORD *)(v13 + a2 + 216) )
          {
            *(_QWORD *)(v18 + a2 + 96) |= 0x4000000000000uLL;
            *(_DWORD *)(v18 + a2 + 252) = *(_DWORD *)(v13 + a2 + 252);
            v17 = *(_QWORD *)(v13 + a2 + 96);
          }
          v15 = v17;
        }
      }
      ++v3;
    }
    while ( v3 < v12 );
  }
  return 0LL;
}
