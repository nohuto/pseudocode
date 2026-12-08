/*
 * XREFs of TtmNotifySessionPowerRequestDeleted
 * Callers:
 *     PopPowerRequestDelete
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmiLogSessionPowerRequestDeleted
 *     TtmpAcquireSessionById
 */

void __fastcall TtmNotifySessionPowerRequestDeleted(unsigned int a1, int a2)
{
  unsigned __int64 v3; // rbp
  int v4; // eax
  __int64 v5; // rbx
  int v6; // r9d
  __int64 v7; // r10
  _QWORD *i; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  v3 = a2;
  v4 = TtmpAcquireSessionById(&v10, a1);
  v5 = v10;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(v10 + 272) )
    {
      v6 = *(_DWORD *)(v10 + 276) >> 5;
      v7 = -1LL << (*(_DWORD *)(v10 + 276) & 0x1F);
      v10 = v7 & v3;
      for ( i = (_QWORD *)(*(_QWORD *)(v5 + 280)
                         + 8
                         * ((37
                           * ((unsigned __int8)((v7 & v3) >> 48)
                            + 37
                            * ((unsigned __int8)((unsigned __int16)((v7 & v3) >> 32) >> 8)
                             + 37
                             * ((unsigned __int8)((v7 & v3) >> 32)
                              + 37
                              * ((((unsigned int)v7 & (unsigned int)v3) >> 24)
                               + 37
                               * ((unsigned __int8)(((unsigned int)v7 & (unsigned int)v3) >> 16)
                                + 37
                                * ((unsigned __int8)((unsigned __int16)(v7 & v3) >> 8)
                                 + 37 * ((unsigned __int8)(v7 & v3) + 11623883)))))))
                           + ((v7 & v3) >> 56)) & (unsigned int)(v6 - 1))); ; i = (_QWORD *)*i )
      {
        v9 = (_QWORD *)*i;
        if ( (*i & 1) != 0 )
        {
          break;
        }
        if ( (v7 & v9[1]) == (v7 & v3) )
        {
          *i = *v9;
          --*(_DWORD *)(v5 + 272);
          *v9 |= 0x8000000000000002uLL;
          if ( v9 )
          {
            ExFreePoolWithTag(v9, 'RPtT');
          }
          break;
        }
      }
    }
    TtmiLogSessionPowerRequestDeleted(a1, (unsigned int)v3);
  }
  else
  {
    TtmiLogError("TtmNotifySessionPowerRequestDeleted", 3625, v4, -1);
  }
  if ( v5 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
}
