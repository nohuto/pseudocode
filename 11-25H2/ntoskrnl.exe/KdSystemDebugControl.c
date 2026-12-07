/*
 * XREFs of KdSystemDebugControl
 * Callers:
 *     <none>
 * Callees:
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     KdpCopyMemoryChunks
 *     KdpSysCheckLowMemory
 *     KdpSysGetVersion
 *     KdpSysReadBusData
 *     KdpSysReadControlSpace
 *     KdpSysReadIoSpace
 *     KdpSysReadMsr
 *     KdpSysWriteBusData
 *     KdpSysWriteControlSpace
 *     KdpSysWriteIoSpace
 *     KdpSysWriteMsr
 */

__int64 __fastcall KdSystemDebugControl(
        int a1,
        __m128i *a2,
        int a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        KPROCESSOR_MODE a7)
{
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned int v14; // esi
  int v15; // ebx
  int Msr; // eax
  unsigned int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // esi
  unsigned int v20; // esi
  unsigned int v21; // esi
  int v22; // esi
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  unsigned int v28; // esi
  unsigned int v29; // esi
  int v30; // esi
  _DWORD v31[3]; // [rsp+44h] [rbp-134h] BYREF
  PVOID P; // [rsp+50h] [rbp-128h] BYREF
  __m128i v33; // [rsp+58h] [rbp-120h]
  __int64 v34; // [rsp+68h] [rbp-110h]
  __m128i v35; // [rsp+70h] [rbp-108h]
  __int64 v36; // [rsp+80h] [rbp-F8h]
  __m128i v37; // [rsp+88h] [rbp-F0h]
  __m128i v38; // [rsp+98h] [rbp-E0h]
  __m128i v39; // [rsp+A8h] [rbp-D0h]
  __m128i v40; // [rsp+B8h] [rbp-C0h]
  __m128i v41; // [rsp+C8h] [rbp-B0h]
  __m128i v42; // [rsp+D8h] [rbp-A0h]
  __m128i v43; // [rsp+E8h] [rbp-90h]
  __m128i v44; // [rsp+F8h] [rbp-80h]
  void *v45[2]; // [rsp+108h] [rbp-70h]
  __int64 v46; // [rsp+118h] [rbp-60h]
  __m128i v47; // [rsp+120h] [rbp-58h]
  __int64 v48; // [rsp+130h] [rbp-48h]
  __m128i v49; // [rsp+138h] [rbp-40h]
  __int64 v50; // [rsp+148h] [rbp-30h]
  __m128i v51; // [rsp+150h] [rbp-28h]
  __int64 v52; // [rsp+160h] [rbp-18h]

  memset(v31, 0, sizeof(v31));
  P = 0LL;
  if ( (KdpBootedNodebug || KdPitchDebugger || !(_BYTE)KdDebuggerEnabled) && !KdLocalDebugEnabled )
  {
    return 3221225506LL;
  }
  if ( a1 > 14 )
  {
    v23 = a1 - 15;
    if ( !v23 )
    {
      if ( a3 != 32 )
      {
        return 3221225476LL;
      }
      v43 = *a2;
      v44 = a2[1];
      v30 = _mm_cvtsi128_si32(v44);
      if ( v30 )
      {
        v15 = ExLockUserBuffer(v43.m128i_u64[1], v30, a7, IoReadAccess, &v31[1], (struct _MDL **)&P);
        if ( v15 >= 0 )
        {
          Msr = KdpSysWriteIoSpace(
                  v44.m128i_i32[1],
                  v44.m128i_i32[2],
                  v44.m128i_i32[3],
                  v43.m128i_u16[0],
                  *(unsigned __int8 **)&v31[1],
                  v30,
                  v31);
          goto LABEL_83;
        }
        goto LABEL_84;
      }
      goto LABEL_43;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      if ( a3 != 16 )
      {
        return 3221225476LL;
      }
      Msr = KdpSysReadMsr(a2->m128i_i32[0], &a2->m128i_i64[1]);
      goto LABEL_83;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      if ( a3 != 16 )
      {
        return 3221225476LL;
      }
      Msr = KdpSysWriteMsr(a2->m128i_i32[0], &a2->m128i_u64[1]);
      goto LABEL_83;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( a3 != 32 )
      {
        return 3221225476LL;
      }
      v41 = *a2;
      v42 = a2[1];
      v29 = _mm_cvtsi128_si32(v42);
      if ( v29 )
      {
        v15 = ExLockUserBuffer(v41.m128i_u64[1], v29, a7, IoWriteAccess, &v31[1], (struct _MDL **)&P);
        if ( v15 >= 0 )
        {
          Msr = KdpSysReadBusData(
                  (BUS_DATA_TYPE)v42.m128i_i32[1],
                  v42.m128i_u32[2],
                  v42.m128i_u32[3],
                  v41.m128i_u32[0],
                  *(PVOID *)&v31[1],
                  v29,
                  v31);
          goto LABEL_83;
        }
        goto LABEL_84;
      }
      goto LABEL_43;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      if ( a3 != 32 )
      {
        return 3221225476LL;
      }
      v39 = *a2;
      v40 = a2[1];
      v28 = _mm_cvtsi128_si32(v40);
      if ( v28 )
      {
        v15 = ExLockUserBuffer(v39.m128i_u64[1], v28, a7, IoReadAccess, &v31[1], (struct _MDL **)&P);
        if ( v15 >= 0 )
        {
          Msr = KdpSysWriteBusData(
                  (BUS_DATA_TYPE)v40.m128i_i32[1],
                  v40.m128i_u32[2],
                  v40.m128i_u32[3],
                  v39.m128i_u32[0],
                  *(PVOID *)&v31[1],
                  v28,
                  v31);
          goto LABEL_83;
        }
        goto LABEL_84;
      }
      goto LABEL_43;
    }
    if ( v27 == 1 )
    {
      Msr = KdpSysCheckLowMemory(0);
      goto LABEL_83;
    }
    goto LABEL_60;
  }
  if ( a1 == 14 )
  {
    if ( a3 != 32 )
    {
      return 3221225476LL;
    }
    v37 = *a2;
    v38 = a2[1];
    v22 = _mm_cvtsi128_si32(v38);
    if ( v22 )
    {
      v15 = ExLockUserBuffer(v37.m128i_u64[1], v22, a7, IoWriteAccess, &v31[1], (struct _MDL **)&P);
      if ( v15 >= 0 )
      {
        Msr = KdpSysReadIoSpace(
                v38.m128i_i32[1],
                v38.m128i_i32[2],
                v38.m128i_i32[3],
                v37.m128i_u16[0],
                *(_BYTE **)&v31[1],
                v22,
                v31);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v8 = a1 - 7;
  if ( !v8 )
  {
    if ( a5 != 40 )
    {
      return 3221225476LL;
    }
    KdpSysGetVersion(a4);
    v15 = 0;
    goto LABEL_84;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    v51 = *a2;
    v52 = a2[1].m128i_i64[0];
    v21 = v52;
    if ( (_DWORD)v52 )
    {
      v15 = ExLockUserBuffer(v51.m128i_u64[1], v52, a7, IoWriteAccess, &v31[1], (struct _MDL **)&P);
      if ( v15 >= 0 )
      {
        Msr = KdpCopyMemoryChunks((char *)v51.m128i_i64[0], *(_BYTE **)&v31[1], v21, 0, 0, v31);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    v49 = *a2;
    v50 = a2[1].m128i_i64[0];
    v20 = v50;
    if ( (_DWORD)v50 )
    {
      v15 = ExLockUserBuffer(v49.m128i_u64[1], v50, a7, IoReadAccess, &v31[1], (struct _MDL **)&P);
      if ( v15 >= 0 )
      {
        Msr = KdpCopyMemoryChunks((char *)v49.m128i_i64[0], *(_BYTE **)&v31[1], v20, 0, 1, v31);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    v47 = *a2;
    v48 = a2[1].m128i_i64[0];
    v19 = v48;
    if ( (_DWORD)v48 )
    {
      v15 = ExLockUserBuffer(v47.m128i_u64[1], v48, a7, IoWriteAccess, &v31[1], (struct _MDL **)&P);
      if ( v15 >= 0 )
      {
        Msr = KdpCopyMemoryChunks((char *)v47.m128i_i64[0], *(_BYTE **)&v31[1], v19, 0, 2, v31);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    *(__m128i *)v45 = *a2;
    v46 = a2[1].m128i_i64[0];
    v18 = v46;
    if ( (_DWORD)v46 )
    {
      v15 = ExLockUserBuffer((unsigned __int64)v45[1], v46, a7, IoReadAccess, &v31[1], (struct _MDL **)&P);
      if ( v15 >= 0 )
      {
        Msr = KdpCopyMemoryChunks((char *)v45[0], *(_BYTE **)&v31[1], v18, 0, 3, v31);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      if ( a3 != 24 )
      {
        return 3221225476LL;
      }
      v33 = *a2;
      v34 = a2[1].m128i_i64[0];
      v14 = v34;
      if ( (_DWORD)v34 )
      {
        v15 = ExLockUserBuffer(v33.m128i_u64[1], v34, a7, IoReadAccess, &v31[1], (struct _MDL **)&P);
        if ( v15 >= 0 )
        {
          Msr = KdpSysWriteControlSpace(HIDWORD(v34), v33.m128i_i64[0], *(char **)&v31[1], v14, v31);
LABEL_83:
          v15 = Msr;
          goto LABEL_84;
        }
        goto LABEL_84;
      }
LABEL_43:
      v15 = -1073741819;
      goto LABEL_84;
    }
LABEL_60:
    v15 = -1073741821;
    goto LABEL_84;
  }
  if ( a3 != 24 )
  {
    return 3221225476LL;
  }
  v35 = *a2;
  v36 = a2[1].m128i_i64[0];
  v17 = v36;
  if ( !(_DWORD)v36 )
  {
    goto LABEL_43;
  }
  v15 = ExLockUserBuffer(v35.m128i_u64[1], v36, a7, IoWriteAccess, &v31[1], (struct _MDL **)&P);
  if ( v15 >= 0 )
  {
    Msr = KdpSysReadControlSpace(HIDWORD(v36), v35.m128i_i64[0], *(char **)&v31[1], v17, (__int64)v31);
    goto LABEL_83;
  }
LABEL_84:
  if ( a6 )
  {
    *a6 = v31[0];
  }
  if ( *(_QWORD *)&v31[1] )
  {
    ExUnlockUserBuffer((struct _MDL *)P);
  }
  return (unsigned int)v15;
}
