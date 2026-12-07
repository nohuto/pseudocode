/*
 * XREFs of FsRtlpCancelWaitingIrp
 * Callers:
 *     FsRtlpWaitingIrpCancelRoutine
 *     FsRtlpWaitOnIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     Feature_3609177402__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall FsRtlpCancelWaitingIrp(__int64 a1, char a2)
{
  __int64 v4; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v6; // rbx
  __int64 *i; // rdi
  __int64 *v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  char v11; // [rsp+40h] [rbp-158h] BYREF
  int v12; // [rsp+44h] [rbp-154h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-150h]
  int v14; // [rsp+50h] [rbp-148h] BYREF
  int v15; // [rsp+54h] [rbp-144h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-140h] BYREF
  __int64 *v17; // [rsp+60h] [rbp-138h]
  __int64 v18; // [rsp+68h] [rbp-130h]
  __int64 *v19; // [rsp+70h] [rbp-128h] BYREF
  __int64 *v20; // [rsp+78h] [rbp-120h] BYREF
  __int64 v21; // [rsp+80h] [rbp-118h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+90h] [rbp-108h] BYREF
  __int64 **v23; // [rsp+B0h] [rbp-E8h]
  int v24; // [rsp+B8h] [rbp-E0h]
  int v25; // [rsp+BCh] [rbp-DCh]
  int *v26; // [rsp+C0h] [rbp-D8h]
  int v27; // [rsp+C8h] [rbp-D0h]
  int v28; // [rsp+CCh] [rbp-CCh]
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 **v30; // [rsp+F0h] [rbp-A8h]
  __int64 v31; // [rsp+F8h] [rbp-A0h]
  int *v32; // [rsp+100h] [rbp-98h]
  __int64 v33; // [rsp+108h] [rbp-90h]
  __int64 *v34; // [rsp+110h] [rbp-88h]
  __int64 v35; // [rsp+118h] [rbp-80h]
  char *v36; // [rsp+120h] [rbp-78h]
  __int64 v37; // [rsp+128h] [rbp-70h]
  struct _EVENT_DATA_DESCRIPTOR v38; // [rsp+130h] [rbp-68h] BYREF
  __int64 **v39; // [rsp+150h] [rbp-48h]
  int v40; // [rsp+158h] [rbp-40h]
  int v41; // [rsp+15Ch] [rbp-3Ch]
  int *v42; // [rsp+160h] [rbp-38h]
  int v43; // [rsp+168h] [rbp-30h]
  int v44; // [rsp+16Ch] [rbp-2Ch]

  v4 = 0LL;
  v18 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_3609177402__private_IsEnabledDeviceUsageNoInline();
  v6 = *(__int64 **)(a1 + 56);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v4 = *(_QWORD *)(a1 + 56);
    v18 = v4;
    v6 = (__int64 *)*v6;
  }
  v13 = v6;
  _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL);
  if ( (unsigned int)Feature_3609177402__private_IsEnabledDeviceUsageNoInline() && !a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  }
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a1 + 69));
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v19 = v6;
    v39 = &v19;
    v40 = 8;
    v41 = 0;
    v14 = *((_DWORD *)v6 + 36);
    v42 = &v14;
    v43 = 4;
    v44 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)byte_1400443BB, 0LL, 0LL, 4u, &v38);
  }
  if ( !a2 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)v6[19]);
  }
  for ( i = (__int64 *)v6[11]; ; i = (__int64 *)*i )
  {
    v17 = i;
    if ( i == v6 + 11 )
    {
      break;
    }
    v8 = i;
    v9 = i[2];
    if ( v9 )
    {
      if ( (unsigned int)dword_140E06C50 > 5 )
      {
        v20 = v6;
        v30 = &v20;
        v31 = 8LL;
        v15 = *((_DWORD *)v6 + 36);
        v32 = &v15;
        v33 = 4LL;
        v21 = v9;
        v34 = &v21;
        v35 = 8LL;
        v11 = *(_BYTE *)(v9 + 68);
        v36 = &v11;
        v37 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06C50,
          (unsigned __int8 *)byte_14004474D,
          0LL,
          0LL,
          6u,
          &v29);
        v8 = i;
      }
      if ( *(_BYTE *)(i[2] + 68) )
      {
        i = (__int64 *)i[1];
        v17 = i;
        FsRtlpRemoveAndCompleteWaitingIrp(v8);
      }
    }
  }
  if ( !a2 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)v6[19]);
  }
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v16 = v6;
    v23 = &v16;
    v24 = 8;
    v25 = 0;
    v12 = *((_DWORD *)v6 + 36);
    v26 = &v12;
    v27 = 4;
    v28 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)byte_1400447B5, 0LL, 0LL, 4u, &v22);
  }
  result = Feature_3609177402__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result && !a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  }
  return result;
}
