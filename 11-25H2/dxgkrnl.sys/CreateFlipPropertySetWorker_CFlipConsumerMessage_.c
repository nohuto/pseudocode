/*
 * XREFs of ??$CreateFlipPropertySetWorker@VCFlipConsumerMessage@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipConsumerMessage@@@Z
 * Callers:
 *     ?PostFlipManagerIFlipFrameStatistics@CFlipManager@@AEAAJPEAVCFlipManagerToken@@@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     NtFlipObjectConsumerPostMessage
 * Callees:
 *     ??0CFlipConsumerMessage@@QEAA@IPEAUFlipPropertyItem@@PEAXI@Z
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall CreateFlipPropertySetWorker<CFlipConsumerMessage>(
        unsigned int a1,
        volatile void *Source,
        char a3,
        CFlipConsumerMessage **a4)
{
  signed int v6; // ebx
  unsigned int v7; // r12d
  char *v8; // r14
  char *Pool2; // rsi
  unsigned int v10; // edi
  unsigned __int64 v11; // rax
  unsigned int v12; // r12d
  unsigned int i; // r8d
  __int64 v14; // rax
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  char *v19; // r12
  unsigned int j; // r15d
  char *v21; // rbx
  volatile void *v22; // rdx
  size_t v23; // r8
  __int64 v24; // rcx
  CFlipConsumerMessage *v25; // rax
  CFlipConsumerMessage *v26; // r8
  char v28; // [rsp+B0h] [rbp+18h]

  v28 = a3;
  v6 = 0;
  if ( !a1 )
  {
    return (unsigned int)v6;
  }
  v7 = 0;
  v8 = 0LL;
  Pool2 = 0LL;
  v10 = 0;
  if ( Source )
  {
    v11 = 32LL * a1;
    v12 = -1;
    if ( v11 <= 0xFFFFFFFF )
    {
      v12 = 32 * a1;
    }
    v6 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v11 <= 0xFFFFFFFF )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v12, 'ipCF');
      if ( !Pool2 )
      {
        v6 = -1073741801;
      }
      a3 = v28;
    }
    if ( v6 < 0 )
    {
      goto LABEL_12;
    }
    if ( !a3 )
    {
      memmove(Pool2, (const void *)Source, v12);
LABEL_12:
      v7 = 0;
      goto LABEL_13;
    }
    RtlCopyFromUser(Pool2, Source, v12);
    v7 = 0;
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_13:
  for ( i = 0; v6 >= 0 && i < a1; ++i )
  {
    v14 = 32LL * i;
    v15 = *(_DWORD *)&Pool2[v14 + 16];
    if ( v15 && *(_QWORD *)&Pool2[v14 + 24] )
    {
      v16 = v7;
      v17 = v7 + v15;
      v18 = -1;
      if ( v17 >= v7 )
      {
        v18 = v17;
      }
      v7 = v18;
      v6 = v17 < v16 ? 0xC0000095 : 0;
    }
    else
    {
      v6 = -1073741811;
    }
  }
  if ( v6 >= 0 )
  {
    v8 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v7, 'bpCF');
    if ( !v8 )
    {
      v6 = -1073741801;
    }
    if ( v6 >= 0 )
    {
      v19 = v8;
      for ( j = 0; v6 >= 0 && j < a1; ++j )
      {
        v21 = &Pool2[32 * j];
        v22 = (volatile void *)*((_QWORD *)v21 + 3);
        v23 = *((unsigned int *)v21 + 4);
        if ( v28 )
        {
          RtlCopyFromUser(v19, v22, v23);
        }
        else
        {
          memmove(v19, (const void *)v22, v23);
        }
        *((_QWORD *)v21 + 3) = v19;
        v24 = *((unsigned int *)v21 + 4);
        v19 += v24;
        if ( v10 + 16 < v10 )
        {
          v10 = -1;
          v6 = -1073741675;
        }
        else
        {
          v10 += 16;
          v6 = 0;
        }
        if ( v6 >= 0 )
        {
          if ( v10 + 4 < v10 )
          {
            v10 = -1;
            v6 = -1073741675;
          }
          else
          {
            v10 += 4;
            v6 = 0;
          }
          if ( v6 >= 0 )
          {
            if ( (unsigned int)v24 + v10 < v10 )
            {
              v10 = -1;
              v6 = -1073741675;
            }
            else
            {
              v10 += v24;
              v6 = 0;
            }
          }
        }
      }
    }
  }
  if ( v6 >= 0 )
  {
    v25 = (CFlipConsumerMessage *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x40uLL, 'mcCF');
    if ( v25 )
    {
      v26 = CFlipConsumerMessage::CFlipConsumerMessage(v25, a1, (struct FlipPropertyItem *)Pool2, v8, v10);
    }
    else
    {
      v26 = 0LL;
    }
    *a4 = v26;
    if ( v26 )
    {
      v8 = 0LL;
      Pool2 = 0LL;
    }
    else
    {
      v6 = -1073741801;
    }
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v6;
}
