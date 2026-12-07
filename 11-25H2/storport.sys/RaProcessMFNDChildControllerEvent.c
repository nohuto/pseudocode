/*
 * XREFs of RaProcessMFNDChildControllerEvent
 * Callers:
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     RaidAllocatePool
 *     StorGetLogForMFNDChildControllerAsyncEvent
 *     StorIsMFNDSupported
 *     StorLogMFNDCCAsyncEvent
 */

void __fastcall RaProcessMFNDChildControllerEvent(__int64 a1)
{
  __int64 v2; // rdx
  _BYTE *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  char *Pool; // rax
  _WORD *v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // r11d
  __int64 v10; // r13
  unsigned __int16 *v11; // rsi
  unsigned __int16 *v12; // r12
  unsigned __int16 *v13; // r15
  unsigned __int16 *v14; // r10
  unsigned __int64 v15; // rcx
  __int64 i; // r9
  unsigned __int16 v17; // ax
  unsigned int v18; // [rsp+30h] [rbp-30h]
  unsigned int v19; // [rsp+34h] [rbp-2Ch]
  unsigned int v20; // [rsp+38h] [rbp-28h]
  unsigned int v21; // [rsp+3Ch] [rbp-24h]
  unsigned int v22; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v23; // [rsp+48h] [rbp-18h]

  if ( StorIsMFNDSupported(a1) )
  {
    if ( v2 )
    {
      if ( *(_WORD *)v2 == 1 && *(_DWORD *)(v2 + 4) >= 0x1010u && *(_DWORD *)(v2 + 12) >= 0x1000u )
      {
        v3 = (_BYTE *)(v2 + 16);
        v4 = *(unsigned __int8 *)(v2 + 16);
        if ( (_BYTE)v4 )
        {
          v5 = *(_QWORD *)(v2 + 4096) + 0x40CA5A0F674331E8LL;
          if ( *(_QWORD *)(v2 + 4096) == 0xBF35A5F098BCCE18uLL )
          {
            v5 = *(_QWORD *)(v2 + 4104) + 0x639962DA8026BB5BLL;
          }
          if ( !v5 )
          {
            Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 40 * v4, 0x464D6152u, *(void **)(a1 + 8));
            v7 = Pool;
            if ( Pool )
            {
              v8 = (unsigned __int8)*v3;
              v22 = 0;
              v20 = 0;
              v9 = 0;
              v18 = 0;
              v10 = 0LL;
              v11 = (unsigned __int16 *)&Pool[8 * v8];
              v19 = 0;
              v12 = &v11[4 * v8];
              v21 = 0;
              v13 = &v12[4 * v8];
              v14 = &v13[4 * v8];
              v23 = v14;
              while ( 1 )
              {
                v15 = (unsigned __int8)*v3;
                if ( *v3 >= 0xFDu )
                {
                  v15 = 253LL;
                }
                if ( (unsigned int)v10 >= v15 )
                {
                  break;
                }
                if ( (v3[16 * (unsigned int)v10 + 17] & 0x1F) != 0 )
                {
                  for ( i = 0LL; (unsigned int)i < v22; i = (unsigned int)(i + 1) )
                  {
                    if ( v7[4 * i] == (unsigned __int8)v3[16 * (unsigned int)v10 + 16] )
                    {
                      goto LABEL_28;
                    }
                  }
                  v7[4 * v10] = (unsigned __int8)v3[16 * (unsigned int)v10 + 16];
                  ++v22;
                  if ( (v3[16 * (unsigned int)v10 + 17] & 0x10) != 0 )
                  {
                    v17 = (unsigned __int8)v3[16 * (unsigned int)v10 + 16];
                    *(_DWORD *)&v11[4 * v10 + 2] |= 7u;
                    ++v18;
                    v11[4 * v10] = v17;
                    *(unsigned __int16 *)((char *)&v11[4 * v10 + 2] + 1) = -11778;
                  }
                  if ( (v3[16 * (unsigned int)v10 + 17] & 2) != 0 )
                  {
                    ++v19;
                    v12[4 * v10] = (unsigned __int8)v3[16 * (unsigned int)v10 + 16];
                    *(_DWORD *)&v12[4 * v10 + 2] = *(_DWORD *)&v3[16 * (unsigned int)v10 + 20];
                  }
                  if ( (v3[16 * (unsigned int)v10 + 17] & 4) != 0 )
                  {
                    ++v20;
                    v13[4 * v10] = (unsigned __int8)v3[16 * (unsigned int)v10 + 16];
                    *(_DWORD *)&v13[4 * v10 + 2] = *(_DWORD *)&v3[16 * (unsigned int)v10 + 24];
                  }
                  if ( (v3[16 * (unsigned int)v10 + 17] & 8) != 0 )
                  {
                    v14[4 * v10] = (unsigned __int8)v3[16 * (unsigned int)v10 + 16];
                    *(_DWORD *)&v14[4 * v10 + 2] = *(_DWORD *)&v3[16 * (unsigned int)v10 + 28];
                    v21 = v9 + 1;
                  }
LABEL_28:
                  StorLogMFNDCCAsyncEvent(a1, (__int64)v3, (unsigned int)v10, (unsigned int)v10);
                  v14 = v23;
                  v9 = v21;
                }
                v10 = (unsigned int)(v10 + 1);
              }
              if ( v18 && v11 )
              {
                StorGetLogForMFNDChildControllerAsyncEvent(a1, v18, v11);
              }
              if ( v19 && v12 )
              {
                StorGetLogForMFNDChildControllerAsyncEvent(a1, v19, v12);
              }
              if ( v20 && v13 )
              {
                StorGetLogForMFNDChildControllerAsyncEvent(a1, v20, v13);
              }
              if ( v21 && v23 )
              {
                StorGetLogForMFNDChildControllerAsyncEvent(a1, v21, v23);
              }
              ExFreePoolWithTag(v7, 'FMaR');
            }
          }
        }
      }
    }
  }
}
