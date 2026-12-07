/*
 * XREFs of VmpQueryAccessedState
 * Callers:
 *     MiQueryVpabAccessedState
 * Callees:
 *     _tlgKeywordOn
 *     KeQueryUnbiasedInterruptTimePrecise
 *     VmpConvertPortionVpnRangeToGpnRange
 *     VmpLogQueryAccessedState
 *     VmpProcessAccessedBatch
 *     VmpProcessContextLockShared
 *     VmpProcessContextUnlockShared
 */

void __fastcall VmpQueryAccessedState(__int64 SpinLock, unsigned __int64 *a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  unsigned __int64 *v6; // rdi
  int v7; // ebx
  int v8; // r12d
  ULONG64 v9; // r13
  __int64 *VmInternal; // r15
  unsigned __int8 v11; // al
  int v12; // r13d
  __int64 v13; // rax
  bool v14; // zf
  unsigned int v15; // ebx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+38h] [rbp-59h]
  unsigned int v20; // [rsp+48h] [rbp-49h]
  int v21; // [rsp+4Ch] [rbp-45h]
  unsigned __int8 v22; // [rsp+50h] [rbp-41h]
  int v23; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 *v25; // [rsp+68h] [rbp-29h]
  unsigned __int64 v26; // [rsp+70h] [rbp-21h]
  __int128 v27; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-9h] BYREF
  __int64 v29; // [rsp+90h] [rbp-1h]
  __int128 v30; // [rsp+98h] [rbp+7h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+17h]
  unsigned __int64 v32; // [rsp+100h] [rbp+6Fh] BYREF
  unsigned int v33; // [rsp+108h] [rbp+77h]
  int v34; // [rsp+110h] [rbp+7Fh]

  v34 = a4;
  v33 = a3;
  v4 = 0;
  v23 = 0;
  v21 = 1;
  v31 = 0LL;
  v26 = (unsigned __int64)&a2[a3];
  v6 = a2;
  v20 = 0;
  v7 = 0;
  v25 = 0LL;
  v8 = 0;
  v27 = 0LL;
  v30 = 0LL;
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && (*(_DWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 0x200LL) != 0
    && (*(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL) & 0x200LL) == *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider
                                                                                        + 24LL) )
  {
    v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v9 = 0LL;
  }
  QpcTimeStamp = v9;
  VmInternal = (__int64 *)KeGetCurrentPrcb()->VmInternal;
  v11 = VmpProcessContextLockShared((PEX_SPIN_LOCK)SpinLock);
  v22 = v11;
  if ( (unsigned __int64)v6 < v26 )
  {
    v12 = 0;
    while ( 1 )
    {
      v28 = *v6 >> 12;
      v29 = 1LL;
      VmpConvertPortionVpnRangeToGpnRange(SpinLock, &v28, 0xFFFFFFFFFFFFFFFFuLL, (__int64 *)&v30, &v27, &v23, 0);
      if ( *((_QWORD *)&v27 + 1) )
      {
        if ( v4 )
        {
          if ( VmInternal[v4 - 1] != (_QWORD)v27 - 1LL )
          {
            v12 = 0;
            v21 = 0;
          }
        }
        else
        {
          v25 = v6;
          v12 = 1;
        }
        v13 = v4++;
        v14 = v29 == 0;
        VmInternal[v13] = v27;
        if ( !v14 )
        {
          --v6;
LABEL_27:
          v16 = *(_QWORD *)(SpinLock + 72);
          VmpProcessContextUnlockShared((LONG *)SpinLock, v22);
          VmpProcessAccessedBatch(SpinLock, VmInternal, v4, v25, (__int64)(VmInternal + 512), v34, v12);
          v4 = 0;
          v11 = VmpProcessContextLockShared((PEX_SPIN_LOCK)SpinLock);
          v22 = v11;
          if ( v16 != *(_QWORD *)(SpinLock + 72) )
          {
            v30 = 0LL;
            v31 = 0LL;
          }
          ++v8;
          goto LABEL_12;
        }
        if ( v4 == 512 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        *v6 |= 6uLL;
        ++v20;
        if ( v4 )
        {
          goto LABEL_27;
        }
      }
      v11 = v22;
LABEL_12:
      if ( (unsigned __int64)++v6 >= v26 )
      {
        LODWORD(v32) = v12;
        v9 = QpcTimeStamp;
        v7 = v32;
        break;
      }
    }
  }
  VmpProcessContextUnlockShared((LONG *)SpinLock, v11);
  if ( v4 )
  {
    v19 = v7;
    v15 = v34;
    VmpProcessAccessedBatch(SpinLock, VmInternal, v4, &v6[-v4], (__int64)(VmInternal + 512), v34, v19);
    ++v8;
  }
  else
  {
    v15 = v34;
  }
  if ( v9 )
  {
    KeQueryUnbiasedInterruptTimePrecise(&v32);
    if ( *(_QWORD *)&VmpTraceLoggingProvider )
    {
      if ( **(_DWORD **)&VmpTraceLoggingProvider )
      {
        if ( tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 512LL) )
        {
          VmpLogQueryAccessedState(v17, v33, v15, v20, v8, v21, v18, *(_QWORD *)(SpinLock + 104));
        }
      }
    }
  }
}
