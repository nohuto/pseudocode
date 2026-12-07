/*
 * XREFs of NvmeDbgLogCriticalEvent
 * Callers:
 *     NvmeAdapterNvmeControllerKeepAliveWork
 *     NvmeControllerDetectCommandTimeout
 *     StorPortNotification
 * Callees:
 *     <none>
 */

void __fastcall NvmeDbgLogCriticalEvent(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rbx
  LARGE_INTEGER *v13; // rcx
  unsigned __int128 v14; // xmm1
  signed __int32 v15[8]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v16; // [rsp+20h] [rbp-28h]
  unsigned __int128 v17; // [rsp+30h] [rbp-18h]

  v17 = __PAIR128__(a6, a5);
  *(_QWORD *)&v16 = a3;
  *((_QWORD *)&v16 + 1) = a4;
  if ( a1 )
  {
    if ( *(_DWORD *)a1 == 1314276178 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 1368) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
      v9 = *(_DWORD *)(v8 + 12);
      v10 = v8 + 64;
      _InterlockedOr(v15, 0);
      if ( v9 )
      {
        if ( v8 != -64 )
        {
          v11 = _InterlockedIncrement((volatile signed __int32 *)v8) % v9;
          v12 = v10 + ((unsigned __int64)v11 << 6);
          if ( (*(_DWORD *)(a1 + 1336) & 1) != 0 )
          {
            *(_DWORD *)(v12 + 4) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 1408));
          }
          else
          {
            *(_DWORD *)(v12 + 4) = v11;
          }
          *(_WORD *)v12 = 3;
          v13 = (LARGE_INTEGER *)(v12 + 8);
          *(_WORD *)(v12 + 2) = a2;
          if ( (*(_DWORD *)(a1 + 1336) & 2) != 0 )
          {
            KeQuerySystemTimePrecise(v13);
          }
          else
          {
            *v13 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          }
          v14 = v17;
          *(_OWORD *)(v12 + 16) = v16;
          *(_OWORD *)(v12 + 32) = v14;
        }
      }
    }
  }
}
