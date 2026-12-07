/*
 * XREFs of PopPepRegisterDevice
 * Callers:
 *     PopFxRegisterDeviceWithPep
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     PopPepComponentGetLatencyIdleState
 *     PopPepComponentGetResidencyIdleState
 *     PopPepInsertDevice
 */

char __fastcall PopPepRegisterDevice(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  char v5; // bl
  unsigned int v9; // ebp
  unsigned int v10; // r10d
  unsigned int i; // r11d
  int v12; // eax
  __int64 v13; // r14
  __int64 v14; // rsi
  char *Pool2; // rax
  char *v16; // rdi
  char *v17; // r14
  char **v18; // r8
  char **v19; // rdx
  __int64 *v20; // rax
  unsigned __int64 v21; // rcx
  unsigned int v22; // r15d
  char **v23; // rcx
  __int64 v24; // r13
  unsigned __int64 v25; // rdx
  __int64 *v26; // rax
  char *v27; // rsi
  char *v28; // r9
  char *v29; // r10
  int v30; // eax
  int v31; // ecx
  _DWORD *v32; // rax
  unsigned int j; // r8d
  unsigned __int64 v34; // rdx
  int LatencyIdleState; // eax
  unsigned __int64 v36; // rdx
  int v37; // eax
  SIZE_T v39; // [rsp+30h] [rbp-48h]
  char *v40; // [rsp+90h] [rbp+18h]

  v5 = 0;
  *a5 = 0LL;
  v9 = *(_DWORD *)(a3 + 8);
  if ( v9 )
  {
    v10 = 0;
    for ( i = 0; i < v9; ++i )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(a3 + 8LL * i + 16) + 28LL);
      if ( v12 <= 0 || v12 + v10 < v10 )
      {
        return v5;
      }
      v10 += v12;
    }
    v13 = 0LL;
    v14 = (int)(208 * v9 + 192);
    if ( v10 )
    {
      v13 = (int)(208 * v9 + 192);
      v14 += 24LL * v10;
    }
    v39 = v14 + 60LL * (v9 + 1);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v39, 'TpeP');
    v16 = Pool2;
    if ( Pool2 )
    {
      DbgPrintEx(0x92u, 3u, "PopPep: register device (0x%p, %wZ)\n", Pool2, a1);
      *((_QWORD *)v16 + 4) = a2;
      v40 = &v16[v13];
      v17 = &v16[v14];
      *((_QWORD *)v16 + 3) = *(_QWORD *)a3;
      KeInitializeEvent((PRKEVENT)(v16 + 40), NotificationEvent, 0);
      v18 = (char **)(v16 + 72);
      *((_DWORD *)v16 + 45) = v9;
      v19 = (char **)(v16 + 72);
      *((_DWORD *)v16 + 35) = v9;
      v16[136] = 1;
      v20 = ActivityAttributes;
      v21 = 0LL;
      do
      {
        if ( v21 <= 5 && *(_BYTE *)v20 == 1 )
        {
          *v19 = v17;
          v17 += 20;
        }
        ++v21;
        ++v19;
        v20 += 17;
      }
      while ( (__int64)v20 < (__int64)&SeSubsystemName );
      *((_QWORD *)v16 + 2) |= 1uLL;
      v22 = 0;
LABEL_16:
      if ( v22 >= v9 )
      {
        v5 = 1;
        *a5 = v16;
        if ( a4 == 2 )
        {
          v16[124] = 1;
        }
        *((_DWORD *)v16 + 42) = 1;
        PopPepInsertDevice(v21, (__int64 *)v16);
      }
      else
      {
        v23 = v18;
        v24 = *(_QWORD *)(a3 + 8LL * v22 + 16);
        v25 = 0LL;
        v26 = ActivityAttributes;
        v27 = &v16[208 * v22 + 192];
        *((_DWORD *)v27 + 2) = v22;
        *((_DWORD *)v27 + 1) = 3;
        do
        {
          v28 = v17;
          if ( v25 <= 5 && *(_BYTE *)v26 == 1 )
          {
            v28 = *v23;
          }
          else
          {
            v17 += 20;
          }
          v23[26 * v22 + 22] = v28;
          ++v25;
          ++v23;
          v26 += 17;
        }
        while ( (__int64)v26 < (__int64)&SeSubsystemName );
        KeInitializeEvent((PRKEVENT)(v27 + 32), NotificationEvent, 0);
        v29 = v40;
        *((_QWORD *)v27 + 2) = *(_QWORD *)(v24 + 16);
        v30 = *(_DWORD *)(v24 + 28);
        *((_DWORD *)v27 + 47) = v30;
        v31 = v30 - 1;
        if ( (unsigned int)(v30 - 1) >= *(_DWORD *)(v24 + 24) )
        {
          v31 = *(_DWORD *)(v24 + 24);
        }
        *(_DWORD *)(v24 + 24) = v31;
        *((_QWORD *)v27 + 14) = -1LL;
        *((_QWORD *)v27 + 15) = 0LL;
        v32 = (_DWORD *)*((_QWORD *)v27 + 10);
        *((_DWORD *)v27 + 37) = v31;
        *((_QWORD *)v27 + 25) = v40;
        *((_QWORD *)v27 + 16) = 0LL;
        *v32 |= 4u;
        if ( *(_DWORD *)(v24 + 28) > 1u )
        {
          *((_QWORD *)v16 + 2) &= ~1uLL;
        }
        for ( j = 0; ; ++j )
        {
          if ( j >= *(_DWORD *)(v24 + 28) )
          {
            v34 = *((_QWORD *)v27 + 14);
            *((_DWORD *)v27 + 38) = 0;
            LatencyIdleState = PopPepComponentGetLatencyIdleState((__int64)&v16[208 * v22 + 192], v34);
            v36 = *((_QWORD *)v27 + 15);
            *((_DWORD *)v27 + 39) = LatencyIdleState;
            *((_DWORD *)v27 + 40) = PopPepComponentGetResidencyIdleState((__int64)&v16[208 * v22 + 192], v36);
            v18 = (char **)(v16 + 72);
            v37 = *((_DWORD *)v27 + 47) - 1;
            *((_DWORD *)v27 + 41) = v37;
            ++v22;
            *((_DWORD *)v27 + 42) = v37;
            *((_DWORD *)v27 + 43) = v37;
            goto LABEL_16;
          }
          if ( v29 - v16 > v39 - 24 )
          {
            break;
          }
          *(_QWORD *)v29 = *(_QWORD *)(*(_QWORD *)(v24 + 32) + 24LL * j);
          *((_QWORD *)v29 + 1) = *(_QWORD *)(*(_QWORD *)(v24 + 32) + 24LL * j + 8);
          v29 += 24;
          v40 = v29;
        }
        ExFreePoolWithTag(v16, 'TpeP');
      }
    }
  }
  return v5;
}
