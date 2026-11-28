/*
 * XREFs of NtfsReallocateReservedCompressionBuffers @ 0x14004789C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsAcquireReservedBufferThread @ 0x140035204 (NtfsAcquireReservedBufferThread.c)
 *     NtfsDeleteReservedBuffer @ 0x14003BB00 (NtfsDeleteReservedBuffer.c)
 *     NtfsInitializeReservedBuffer @ 0x14003C1BC (NtfsInitializeReservedBuffer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140044C94 (McTemplateU0dd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsReallocateReservedCompressionBuffers(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v4; // rcx
  int v5; // ebx
  unsigned int v6; // r8d
  int v7; // eax
  _QWORD *v8; // rsi
  __int64 v9; // r15
  unsigned int v11; // [rsp+20h] [rbp-78h]
  char v12; // [rsp+30h] [rbp-68h]
  char v13; // [rsp+31h] [rbp-67h]
  int v14; // [rsp+34h] [rbp-64h]
  int v15; // [rsp+38h] [rbp-60h]
  int v16; // [rsp+3Ch] [rbp-5Ch]
  __int128 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-40h] BYREF
  char v20[32]; // [rsp+70h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a2 + 356);
  v18 = 0LL;
  v13 = 0;
  v12 = 0;
  v15 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000) != 0 )
  {
    v11 = v3;
    McTemplateU0ppd_EtwWriteTransfer(a1, &deviosup_c19318, a1, a2, v11);
  }
  v14 = NtfsInitializeReservedBuffer((__int64)v19, v3);
  if ( v14 >= 0 )
  {
    v15 = 1;
    v5 = NtfsInitializeReservedBuffer((__int64)v20, v3 + 4096);
    v14 = v5;
    if ( v5 >= 0 )
    {
      v15 = 2;
      ExAcquireResourceExclusiveLite(&stru_140099B88, 1u);
      v13 = 1;
      while ( !NtfsAcquireReservedBufferThread((__int64)&unk_140099B78) )
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v12 = 1;
      if ( v3 > dword_140099C48 )
      {
        v7 = 0;
        v16 = 0;
        while ( v7 < 2 )
        {
          v4 = 3LL * v7;
          v17 = *(_OWORD *)&NtfsData[6 * v7 + 406];
          _InterlockedExchange((volatile __int32 *)&v18, NtfsData[6 * v7 + 410]);
          *(_QWORD *)&NtfsData[2 * v4 + 406] = v19[3 * v7];
          *(_QWORD *)&NtfsData[2 * v4 + 408] = v19[3 * v7 + 1];
          _InterlockedExchange(&NtfsData[6 * v7 + 410], v19[3 * v7 + 2]);
          v19[v4] = v17;
          v19[v4 + 1] = *((_QWORD *)&v17 + 1);
          _InterlockedExchange((volatile __int32 *)&v19[3 * v7 + 2], v18);
          v7 = ++v16;
          v5 = v14;
        }
      }
      else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
             && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v4, &deviosup_c19386, v3, dword_140099C48);
      }
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v5 < 0xFFFFFFED
           && v5 != -1073741802
           && (unsigned int)(v5 + 2147483643) > 1
           && v5 != -1073741807
           && v5 != -1073741608 )
    {
      v6 = 805783;
      goto LABEL_13;
    }
  }
  else
  {
    v5 = v14;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741807
      && v14 != -1073741608 )
    {
      v6 = 805772;
LABEL_13:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
  if ( v12 )
  {
    _InterlockedExchange64(&qword_140099B80, 0LL);
    v5 = v14;
  }
  if ( v13 )
    ExReleaseResourceLite(&stru_140099B88);
  if ( v15 > 0 )
  {
    v8 = v19;
    v9 = (unsigned int)v15;
    do
    {
      NtfsDeleteReservedBuffer((__int64)v8);
      v8 += 3;
      --v9;
    }
    while ( v9 );
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000) != 0 )
  {
    McTemplateU0q_EtwWriteTransfer(v4, (__int64)&deviosup_c19427, v5);
  }
  return (unsigned int)v5;
}
