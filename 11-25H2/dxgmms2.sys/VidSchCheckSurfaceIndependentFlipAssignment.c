/*
 * XREFs of VidSchCheckSurfaceIndependentFlipAssignment
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall VidSchCheckSurfaceIndependentFlipAssignment(
        __int64 a1,
        _DWORD *a2,
        _LUID *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _OWORD *a13,
        _OWORD *a14)
{
  int v14; // ebx
  _DWORD *result; // rax
  int v23; // r9d
  __int64 v24; // rcx
  __int64 i; // r10
  char v26; // si
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rdx
  int v32; // r8d
  __int64 v33; // r9
  unsigned __int8 v34; // al
  __int128 v35; // xmm0
  __int64 v36; // rax
  int v37; // ecx
  __int128 v38; // xmm1
  _LUID DestinationLuid; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+28h] [rbp-A0h]
  __int64 v41; // [rsp+30h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-90h] BYREF
  __int128 v43; // [rsp+50h] [rbp-78h]
  __int128 v44; // [rsp+60h] [rbp-68h]
  __int128 v45; // [rsp+70h] [rbp-58h]
  __int128 v46; // [rsp+80h] [rbp-48h]
  int v47; // [rsp+D0h] [rbp+8h]
  char v49; // [rsp+F8h] [rbp+30h]
  unsigned __int8 v50; // [rsp+100h] [rbp+38h]
  char v51; // [rsp+108h] [rbp+40h]
  char v52; // [rsp+110h] [rbp+48h]
  int v53; // [rsp+128h] [rbp+60h]

  v14 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  *a9 = 0LL;
  *a10 = 0;
  result = a11;
  *a11 = 0;
  *a12 = 0;
  if ( *(_BYTE *)(a1 + 47) )
  {
    DestinationLuid = 0LL;
    RtlCopyLuid(&DestinationLuid, a3);
    v47 = 0;
    v40 = 0LL;
    v41 = 0LL;
    v52 = 0;
    v51 = *(_BYTE *)(a1 + 156);
    v49 = 0;
    v50 = 0;
    v43 = 0LL;
    v53 = 0;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1984), &LockHandle);
    v23 = 0;
    v24 = 0LL;
    for ( i = 0LL; ; i += 160LL )
    {
      if ( v24 > *(int *)(a1 + 3744) )
      {
        v26 = 0;
        goto LABEL_5;
      }
      v27 = *(_QWORD *)(a1 + 3560);
      if ( *(_DWORD *)(i + v27) == DestinationLuid.LowPart && *(_DWORD *)(i + v27 + 4) == DestinationLuid.HighPart )
      {
        break;
      }
      ++v23;
      ++v24;
    }
    v28 = 0LL;
    v29 = v27 + 160LL * v23;
    v53 = 0;
    v30 = *(_DWORD *)(v29 + 16);
    if ( (v30 & 1) == 0 )
    {
      do
      {
        v30 >>= 1;
        v28 = (unsigned int)(v28 + 1);
      }
      while ( (v30 & 1) == 0 );
      v53 = v28;
    }
    v31 = *(_QWORD *)(a1 + 8 * v28 + 3432);
    v32 = *(_DWORD *)(v29 + 112);
    v33 = *(unsigned int *)(v29 + 20);
    v47 = *(_DWORD *)(v29 + 20);
    v52 = *(_BYTE *)(v31 + 3200);
    v45 = *(_OWORD *)(v31 + 3204);
    v46 = *(_OWORD *)(v31 + 3220);
    if ( (unsigned int)(v32 - 1) > 1 )
    {
      if ( v32 == 3 && a4 != -1 && a4 == *(_QWORD *)(v29 + 8) )
      {
        *a11 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_7;
    }
    if ( a4 == *(_QWORD *)(v29 + 8) || a4 == -1 )
    {
      if ( *(_BYTE *)(v29 + 96) )
      {
        v34 = *(_BYTE *)(v29 + 108);
        v40 = *(_QWORD *)(v29 + 88);
        v49 = 1;
        v50 = v34;
        if ( v34 || v51 )
        {
          v35 = *(_OWORD *)(304 * v33 + v31 + 152);
          LODWORD(v41) = *(_DWORD *)(304 * v33 + v31 + 184);
          v43 = v35;
          v44 = *(_OWORD *)(304 * v33 + v31 + 168);
        }
        v26 = 1;
      }
      else
      {
        v49 = 0;
        v26 = 1;
      }
    }
    else
    {
      v26 = 1;
      *a10 = 1;
      *a8 = v33;
    }
LABEL_5:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v49 )
    {
      *a6 = 1;
      *a8 = v47;
      v36 = v40;
      *a7 = v50;
      *a9 = v36;
      if ( v50 || v51 )
      {
        v37 = v41;
        v38 = v44;
        *(_OWORD *)a5 = v43;
        *(_OWORD *)(a5 + 16) = v38;
        *(_DWORD *)(a5 + 32) = v37;
      }
    }
    if ( v26 )
    {
LABEL_7:
      *a2 = v53;
    }
    LOBYTE(v14) = v52 != 0;
    *a12 = v14;
    if ( a13 )
    {
      *a13 = v45;
    }
    result = a14;
    if ( a14 )
    {
      *a14 = v46;
    }
  }
  return result;
}
