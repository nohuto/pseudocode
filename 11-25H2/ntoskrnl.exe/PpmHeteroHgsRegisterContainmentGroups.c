/*
 * XREFs of PpmHeteroHgsRegisterContainmentGroups
 * Callers:
 *     PpmHeteroHgsEvalAndRegisterContainmentGroups
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 * Callees:
 *     ExAllocatePool2
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventHgsContainmentGroupInfo
 */

void __fastcall PpmHeteroHgsRegisterContainmentGroups(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rsi
  __int64 v4; // r13
  char *Pool2; // rbx
  __int64 v6; // r12
  int v7; // r14d
  __int64 v8; // rdi
  unsigned int v9; // esi
  __int64 Prcb; // rax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // esi
  __int64 v14; // rax
  unsigned __int16 *v15; // rcx
  __int64 v16; // rax
  unsigned __int16 *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]
  __int16 v19; // [rsp+30h] [rbp-18h]
  int v20; // [rsp+32h] [rbp-16h]
  __int16 v21; // [rsp+36h] [rbp-12h]
  unsigned int v25; // [rsp+A8h] [rbp+60h] BYREF

  v3 = a3;
  v4 = a1;
  v20 = 0;
  v21 = 0;
  v25 = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x340uLL, 'pMPP');
  if ( !Pool2 )
  {
    return;
  }
  v6 = 0LL;
  v7 = 0;
  v8 = 8LL;
  do
  {
    *(_QWORD *)&Pool2[v6 + 16] = 2097153LL;
    memset_0(&Pool2[v6 + 24], 0, 0x100uLL);
    if ( !(unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 = *((_WORD *)v3 + 4);
      v18 = *v3;
      v17 = 0LL;
      if ( (unsigned int)KeEnumerateNextProcessor(&v25, &v17) )
      {
        goto LABEL_28;
      }
      while ( 1 )
      {
        v9 = v25;
        Prcb = KeGetPrcb(v25);
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            if ( *(_BYTE *)(Prcb + 35432) == 1 )
            {
              v11 = (unsigned __int16 *)(Pool2 + 280);
              goto LABEL_13;
            }
          }
          else if ( v7 == 2 )
          {
            v11 = (unsigned __int16 *)(Pool2 + 544);
LABEL_13:
            ++*(_WORD *)&Pool2[v8];
            KeAddProcessorAffinityEx(v11, v9);
          }
        }
        else if ( !*(_BYTE *)(Prcb + 35432) )
        {
          v11 = (unsigned __int16 *)(Pool2 + 16);
          goto LABEL_13;
        }
        if ( (unsigned int)KeEnumerateNextProcessor(&v25, &v17) )
        {
          goto LABEL_27;
        }
      }
    }
    v19 = 0;
    v12 = *(_QWORD *)(v4 + 56);
    v17 = (unsigned __int16 *)(v4 + 48);
    v18 = v12;
    if ( (unsigned int)KeEnumerateNextProcessor(&v25, &v17) )
    {
      goto LABEL_28;
    }
    do
    {
      v13 = v25;
      v14 = KeGetPrcb(v25);
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          if ( *(_BYTE *)(v14 + 35432) != 1 )
          {
            continue;
          }
          v15 = (unsigned __int16 *)(Pool2 + 280);
        }
        else
        {
          if ( v7 != 2 )
          {
            continue;
          }
          v15 = (unsigned __int16 *)(Pool2 + 544);
        }
      }
      else
      {
        if ( *(_BYTE *)(v14 + 35432) )
        {
          continue;
        }
        v15 = (unsigned __int16 *)(Pool2 + 16);
      }
      ++*(_WORD *)&Pool2[v8];
      KeAddProcessorAffinityEx(v15, v13);
    }
    while ( !(unsigned int)KeEnumerateNextProcessor(&v25, &v17) );
LABEL_27:
    v3 = a3;
    v4 = a1;
LABEL_28:
    if ( *(_WORD *)&Pool2[v8] )
    {
      ++*(_DWORD *)Pool2;
    }
    ++v7;
    v6 += 264LL;
    v8 += 2LL;
  }
  while ( v7 < 3 );
  *((_DWORD *)Pool2 + 1) = 2;
  if ( a2 )
  {
    v16 = *(_QWORD *)(a2 + 1280);
    if ( v16 )
    {
      *((_DWORD *)Pool2 + 203) = *(_DWORD *)(v16 + 812);
      Pool2[808] = *(_BYTE *)(*(_QWORD *)(a2 + 1280) + 808LL);
      Pool2[827] = *(_BYTE *)(*(_QWORD *)(a2 + 1280) + 827LL);
    }
  }
  PpmHeteroHgsContainmentState |= 4u;
  *(_QWORD *)(v4 + 1280) = Pool2;
  PpmEventHgsContainmentGroupInfo(v4, 0);
}
