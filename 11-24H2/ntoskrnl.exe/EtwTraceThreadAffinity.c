/*
 * XREFs of EtwTraceThreadAffinity
 * Callers:
 *     KeStartThread
 *     KeTraceThreadAffinityRundown
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 *     KiSetAffinityThread
 *     KiSetSystemAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateThreadCpuSets
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     Feature_AffinityLogSkipEmptyAffinity__private_IsEnabledDeviceUsageNoInline
 *     KeComputeGroupMask
 *     KeCountSetBitsGroupMask
 *     KeFindFirstSetRightGroupMask
 *     KeIsEqualAffinityEx
 */

unsigned __int16 __fastcall EtwTraceThreadAffinity(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        char a4,
        unsigned __int16 *a5,
        unsigned __int16 a6)
{
  int v6; // eax
  int IsEqualAffinity; // eax
  char v10; // cl
  unsigned __int8 v11; // bl
  __int128 *v12; // rcx
  int v13; // edx
  char v14; // dl
  unsigned __int16 result; // ax
  unsigned __int16 FirstSetRightGroupMask; // ax
  unsigned __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // r11
  __int64 v20; // r8
  unsigned __int16 v21; // cx
  unsigned __int16 v22; // si
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  int v26; // [rsp+38h] [rbp-39h] BYREF
  int v27; // [rsp+3Ch] [rbp-35h]
  __int64 v28; // [rsp+40h] [rbp-31h]
  __int128 v29; // [rsp+48h] [rbp-29h] BYREF
  __int128 v30; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v31[3]; // [rsp+68h] [rbp-9h] BYREF
  int v32; // [rsp+80h] [rbp+Fh]
  int v33; // [rsp+84h] [rbp+13h]
  __int64 v34; // [rsp+88h] [rbp+17h]
  int v35; // [rsp+90h] [rbp+1Fh]
  int v36; // [rsp+94h] [rbp+23h]

  v6 = *(_DWORD *)(a1 + 1296);
  v27 = a2;
  v26 = v6;
  v29 = 0LL;
  IsEqualAffinity = KeIsEqualAffinityEx(a5, &KeActiveProcessors.Count);
  v10 = BYTE2(v27);
  if ( IsEqualAffinity )
  {
    v10 = BYTE2(v27) | 1;
    BYTE2(v27) |= 1u;
  }
  v11 = 2;
  if ( a3 )
  {
    v10 |= 2u;
    BYTE2(v27) = v10;
  }
  if ( a4 )
  {
    BYTE2(v27) = v10 | 4;
  }
  if ( IsEqualAffinity )
  {
    *((_QWORD *)&v30 + 1) = 8LL;
    *(_QWORD *)&v30 = &v26;
    v12 = &v30;
    v13 = 1;
    return EtwTraceKernelEvent((_DWORD)v12, v13, 536875008, a6, 6298370);
  }
  if ( !(unsigned int)Feature_AffinityLogSkipEmptyAffinity__private_IsEnabledDeviceUsageNoInline() )
  {
    KeComputeGroupMask(a5, (signed __int64 *)&v29);
    do
    {
LABEL_16:
      if ( *(&v28 + v11) )
      {
        break;
      }
      --v11;
    }
    while ( v11 );
    HIBYTE(v27) = v11;
    FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&v29);
    v30 = v29;
    LOWORD(v17) = 0;
    v18 = FirstSetRightGroupMask;
    if ( (unsigned __int16)KeCountSetBitsGroupMask((__int64)&v30) )
    {
      do
      {
        v17 = (unsigned __int16)KeFindFirstSetRightGroupMask((__int64 *)&v30);
        _bittestandreset64((signed __int64 *)&v30, v17);
      }
      while ( v19 != 1 );
    }
    v20 = (__int64)&a5[4 * v18 + 4];
    v21 = v17 - v18 + 1;
    v22 = v18 + 1;
    if ( v22 < (unsigned __int16)v17 )
    {
      v23 = v22;
      v24 = (unsigned __int16)(v17 - v22);
      do
      {
        _bittestandset64((signed __int64 *)&v29, v23++);
        --v24;
      }
      while ( v24 );
    }
    v31[1] = 8LL;
    v31[0] = &v26;
    v13 = 3;
    v33 = 0;
    v31[2] = &v29;
    v32 = 8 * v11;
    v25 = v21;
    v12 = (__int128 *)v31;
    v35 = 8 * v25;
    v34 = v20;
    v36 = 0;
    return EtwTraceKernelEvent((_DWORD)v12, v13, 536875008, a6, 6298370);
  }
  v14 = 1;
  result = 0;
  v29 = 0LL;
  if ( *a5 )
  {
    do
    {
      if ( *(_QWORD *)&a5[4 * result + 4] )
      {
        v14 = 0;
        _bittestandset64((signed __int64 *)&v29, result);
      }
      ++result;
    }
    while ( result < *a5 );
    if ( !v14 )
    {
      goto LABEL_16;
    }
  }
  return result;
}
