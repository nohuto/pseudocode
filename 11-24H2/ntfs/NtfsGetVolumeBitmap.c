/*
 * XREFs of NtfsGetVolumeBitmap @ 0x140244D70
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140171660 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetBitmapBits @ 0x14025CDFC (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rbx
  SIZE_T v9; // r12
  SIZE_T v10; // rsi
  SIZE_T v12; // rdx
  __int64 *v13; // r12
  __int64 v14; // r12
  __int64 v15; // r14
  int v16; // eax
  signed int v17; // r15d
  ULONG v18; // esi
  volatile void *v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rcx
  unsigned int v22; // ebx
  ULONG v23; // edi
  unsigned __int64 v24; // r12
  _QWORD *v25; // r15
  unsigned __int64 v26; // rsi
  bool v27; // sf
  int v28; // r9d
  __int64 v29; // rax
  unsigned __int16 v30; // cx
  int v31; // [rsp+54h] [rbp-B4h]
  unsigned int v32; // [rsp+58h] [rbp-B0h]
  PVOID Bcb; // [rsp+60h] [rbp-A8h] BYREF
  ULONG v34; // [rsp+68h] [rbp-A0h]
  int v35[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h]
  ULONG v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  volatile void *v39; // [rsp+90h] [rbp-78h]
  __int64 v40; // [rsp+98h] [rbp-70h]
  __int64 v41; // [rsp+A0h] [rbp-68h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-50h]
  __int64 v44; // [rsp+C0h] [rbp-48h]
  __int64 v46; // [rsp+120h] [rbp+18h] BYREF
  volatile void *Address; // [rsp+128h] [rbp+20h]

  BitMapHeader = 0LL;
  Bcb = 0LL;
  LOBYTE(v46) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v40 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
  }
  v41 = v8;
  v36 = v8;
  v9 = *(unsigned int *)(v4 + 16);
  Address = *(volatile void **)(v4 + 32);
  v10 = *(unsigned int *)(v4 + 8);
  v39 = NtfsMapUserBuffer(a2, 16);
  if ( v7 && _bittest16((const signed __int16 *)(v7 + 104), 9u) )
  {
    if ( (unsigned int)v10 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122095u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122096u);
      return 3221225507LL;
    }
    if ( (unsigned int)v9 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12209Au);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12209Bu);
      return 3221225485LL;
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      v12 = v9;
      v13 = (__int64 *)Address;
      ProbeForRead(Address, v12, 1u);
      ProbeForWrite(v39, v10, 1u);
    }
    else
    {
      v13 = (__int64 *)Address;
    }
    v14 = *v13;
    v38 = v14;
    NtfsAcquireSharedVcb(a1, v8, 1);
    if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
    {
      NtfsReleaseVcb(a1, v8);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x1220C2u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1220C3u);
      return 3221226094LL;
    }
    v15 = *(_QWORD *)(v8 + 72);
    v43 = v15;
    v40 = v15;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v15 + 184), v15, 0);
    NtfsReleaseVcb(a1, v8);
    v16 = *(_DWORD *)(v15 + 512);
    if ( (v16 & 0x10000) != 0 )
      v17 = -1073741202;
    else
      v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v31 = v17;
    if ( v17 >= 0 )
    {
      if ( v14 >= 0 && v14 < *(_QWORD *)(v8 + 296) )
      {
        v18 = v10 - 16;
        v34 = v18;
        v37 = v18;
        v19 = (volatile void *)v14;
        *(_QWORD *)v35 = v14;
        v20 = 0;
        v32 = 0;
        v21 = v14;
        while ( 1 )
        {
          Address = v19;
          if ( v21 >= *(_QWORD *)(v8 + 296) )
            break;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v19 = Address;
          }
          NtfsMapOrPinPageInBitmap(a1, v8, (__int64)v19, (unsigned __int64 *)v35, &BitMapHeader, &Bcb, 0);
          v22 = 0;
          LODWORD(Address) = 0;
          if ( !v20 )
          {
            v22 = (unsigned int)(v14 - v35[0]) >> 3;
            LODWORD(Address) = v22;
          }
          v23 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v22;
          if ( v23 > v18 )
          {
            v23 = v18;
            v17 = -2147483643;
            v31 = -2147483643;
            v18 = v34;
            v20 = v32;
            v14 = v38;
            if ( !v34 )
              goto LABEL_48;
            v22 = (unsigned int)Address;
          }
          LOBYTE(v46) = 1;
          memmove((char *)v39 + ((unsigned __int64)v20 >> 3) + 16, (char *)BitMapHeader.Buffer + v22, v23);
          LOBYTE(v46) = 0;
          if ( v17 == -2147483643 )
          {
            v20 += 8 * v23;
LABEL_48:
            v8 = v36;
            break;
          }
          v20 += BitMapHeader.SizeOfBitMap - 8 * v22;
          v32 = v20;
          v18 -= v23;
          v34 = v18;
          v19 = (volatile void *)(BitMapHeader.SizeOfBitMap + *(_QWORD *)v35);
          v21 = (__int64)v19;
          *(_QWORD *)v35 = v19;
          v8 = v36;
        }
        LOBYTE(v46) = 1;
        v24 = v14 & 0xFFFFFFFFFFFFFFF8uLL;
        v38 = v24;
        v25 = v39;
        *(_QWORD *)v39 = v24;
        v25[1] = *(_QWORD *)(v8 + 296) - v24;
        LOBYTE(v46) = 0;
        v26 = a2;
        *(_QWORD *)(a2 + 56) = ((v20 + 7) >> 3) + 16;
        if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
        {
          NtfsSetBitmapBits(a1, v24, (__int64)&v46);
          NtfsSetBitmapBits(a1, v24, (__int64)&v46);
          NtfsSetBitmapBits(a1, v24, (__int64)&v46);
        }
        v15 = v43;
LABEL_56:
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 184), 0);
        if ( NtfsStatusDebugFlags )
        {
          v27 = v31 < 0;
          if ( !v31 )
          {
LABEL_66:
            NtfsExtendedCompleteRequestInternal(a1, v26, v31, v26 != 0, !v27);
            return (unsigned int)v31;
          }
          if ( v31 != 294 && (unsigned int)(v31 - 298) > 1 && (unsigned int)(v31 + 2147483643) > 1 && v31 != 259 )
            NtfsStatusTraceAndDebugInternal(a1, v31, 0x122192u);
        }
        v27 = v31 < 0;
        goto LABEL_66;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1220E2u);
      v31 = -1073741811;
    }
    else if ( NtfsStatusDebugFlags && (unsigned int)(v17 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v17, 0x1220DBu);
    }
    v26 = a2;
    goto LABEL_56;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( v7 )
      v28 = *(unsigned __int16 *)(v7 + 104);
    else
      v28 = 0;
    v29 = *(_QWORD *)(v8 + 248);
    v30 = *(_WORD *)(v29 + 6);
    if ( v30 > 0x40u || (v30 & 1) != 0 )
      v30 = 0;
    v44 = v29 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v30 >> 1,
      &fsctrl_c8325,
      KeGetCurrentThread(),
      v8,
      *(unsigned __int16 *)(v8 + 7872) >> 1,
      *(_QWORD *)(v8 + 7880),
      v30 >> 1,
      v29 + 32,
      v28);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122090u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122091u);
  return 3221225506LL;
}
