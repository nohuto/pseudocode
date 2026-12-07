/*
 * XREFs of CmFcManagerFlushFeatureUsage
 * Callers:
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     RtlFlushFeatureUsage
 * Callees:
 *     CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement
 *     CmpWorkItemQueueWork
 *     ExBlockOnAddressPushLock
 */

void __fastcall CmFcManagerFlushFeatureUsage(__int64 a1, char a2, __int64 a3)
{
  unsigned int v3; // ebx
  volatile signed __int32 *v6; // r15
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // r14d
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // esi
  int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = dword_140EF7C40;
  if ( a3 )
  {
    v6 = (volatile signed __int32 *)(a3 + 100);
    v7 = *(_DWORD *)(a3 + 100);
    LOBYTE(v8) = CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement(v7 & 1, (v7 & 8) != 0);
    v9 = v8;
    if ( v8 >= 2 )
    {
      _InterlockedOr(v6, 2u);
      _InterlockedOr(&dword_140EF7C40, 8u);
      CmpWorkItemQueueWork(&stru_140EF7B80);
    }
    if ( (a2 & 1) != 0 && v9 )
    {
      v10 = v7 >> 3;
      while ( 1 )
      {
        v15 = *(_DWORD *)(a3 + 100);
        if ( (((v15 >> 3) - v10) & 0x1FFFFFFF) >= v9 )
        {
          break;
        }
        ExBlockOnAddressPushLock((signed __int64 *)(a3 + 104), v6, &v15, 4LL, 0LL);
      }
    }
  }
  else
  {
    LOBYTE(v11) = CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement(
                    dword_140EF7C40 & 1,
                    (dword_140EF7C40 & 0x20) != 0);
    v12 = v11;
    if ( v11 >= 2 )
    {
      _InterlockedOr(&dword_140EF7C40, 0x10u);
      CmpWorkItemQueueWork(&stru_140EF7B80);
    }
    if ( (a2 & 2) != 0 && byte_140EF7C68 )
    {
      v13 = (v12 + (v3 >> 5)) & 0x7FFFFFF;
      while ( 1 )
      {
        v15 = dword_140EF7C44;
        if ( ((dword_140EF7C44 - v13) & 0x7FFFFFFu) < 0x4000000 )
        {
          break;
        }
        ExBlockOnAddressPushLock(&qword_140EF7AE0, &dword_140EF7C44, &v15, 4LL, 0LL);
      }
    }
    else if ( (a2 & 1) != 0 && v12 )
    {
      v14 = v3 >> 5;
      while ( 1 )
      {
        v15 = dword_140EF7C40;
        if ( ((((unsigned int)dword_140EF7C40 >> 5) - v14) & 0x7FFFFFF) >= v12 )
        {
          break;
        }
        ExBlockOnAddressPushLock((signed __int64 *)&xmmword_140EF7AD0 + 1, &dword_140EF7C40, &v15, 4LL, 0LL);
      }
    }
  }
}
