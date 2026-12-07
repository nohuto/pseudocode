/*
 * XREFs of MiAdjustPteBins
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     MiAttemptCoalesce
 *     MiEmptyPteBins
 *     MiPteBinsNeedTrimming
 */

char MiAdjustPteBins()
{
  __int64 v0; // rdi
  __int64 *v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rbp
  unsigned __int64 v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdx
  _QWORD v9[5]; // [rsp+20h] [rbp-38h] BYREF

  v0 = 5LL;
  v9[0] = &qword_140E376E8;
  v1 = v9;
  v2 = 5LL;
  v9[1] = &unk_140E35F60;
  v9[2] = &unk_140E35FC0;
  v9[3] = &unk_140E35F00;
  v9[4] = &unk_140E35EA0;
  do
  {
    v3 = *v1;
    MiEmptyPteBins(*v1, 0xFFFFFFFFFFFFFFFFuLL, 0);
    if ( (unsigned int)MiPteBinsNeedTrimming(v3) )
    {
      MiEmptyPteBins(v3, 0xFFFFFFFFFFFFFFFFuLL, 1u);
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  LOBYTE(v4) = byte_140E36026 + 1;
  byte_140E36026 = v4;
  if ( (v4 & 0xF) == 0 )
  {
    v5 = v9;
    do
    {
      v6 = (_QWORD *)*v5;
      v7 = *(_QWORD *)(*v5 + 88LL);
      if ( v7 > 0x200000 )
      {
        v4 = v6[7] >> 2;
        if ( v7 > v4 )
        {
          LOBYTE(v4) = MiAttemptCoalesce((__int64)v6, v6[9], *v6 - v6[9]);
        }
      }
      ++v5;
      --v0;
    }
    while ( v0 );
  }
  return v4;
}
