/*
 * XREFs of NtfsGetVolumeBitmap
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetBitmapBits
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PFILE_OBJECT FileObject; // r14
  __int64 FsContext; // rbx
  const signed __int16 *FsContext2; // r14
  __int64 v8; // rbx
  SIZE_T Options; // r12
  SIZE_T Length; // rsi
  SIZE_T v12; // rdx
  __int64 *v13; // r12
  __int64 v14; // r12
  __int64 v15; // r14
  int v16; // eax
  signed int v17; // r15d
  unsigned int v18; // esi
  volatile void *v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rcx
  unsigned int v22; // ebx
  unsigned int v23; // edi
  unsigned __int64 v24; // r12
  _QWORD *v25; // r15
  _IRP *v26; // rsi
  int v27; // r14d
  bool v28; // sf
  int v29; // r9d
  __int64 v30; // rax
  unsigned __int16 v31; // cx
  int v32; // [rsp+54h] [rbp-B4h]
  unsigned int v33; // [rsp+58h] [rbp-B0h]
  PVOID Bcb; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-A0h]
  int v36[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h]
  unsigned int v38; // [rsp+80h] [rbp-88h]
  __int64 v39; // [rsp+88h] [rbp-80h]
  volatile void *v40; // [rsp+90h] [rbp-78h]
  __int64 v41; // [rsp+98h] [rbp-70h]
  __int64 v42; // [rsp+A0h] [rbp-68h]
  RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-48h]
  __int64 v47; // [rsp+120h] [rbp+18h] BYREF
  volatile void *Address; // [rsp+128h] [rbp+20h]

  BitMapHeader = 0LL;
  Bcb = 0LL;
  LOBYTE(v47) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v41 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (const signed __int16 *)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
  }
  v42 = v8;
  v37 = v8;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Address = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v40 = NtfsMapUserBuffer((__int64)a2, 16);
  if ( FsContext2 && _bittest16(FsContext2 + 52, 9u) )
  {
    if ( (unsigned int)Length < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x122095u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122096u);
      }
      return 3221225507LL;
    }
    if ( (unsigned int)Options < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12209Au);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12209Bu);
      }
      return 3221225485LL;
    }
    if ( a2->RequestorMode )
    {
      v12 = Options;
      v13 = (__int64 *)Address;
      ProbeForRead(Address, v12, 1u);
      ProbeForWrite(v40, Length, 1u);
    }
    else
    {
      v13 = (__int64 *)Address;
    }
    v14 = *v13;
    v39 = v14;
    NtfsAcquireSharedVcb(a1, v8, 1);
    if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
    {
      NtfsReleaseVcb(a1, v8);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x1220C2u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1220C3u);
      }
      return 3221226094LL;
    }
    v15 = *(_QWORD *)(v8 + 72);
    v44 = v15;
    v41 = v15;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v15 + 184), v15, 0);
    NtfsReleaseVcb(a1, v8);
    v16 = *(_DWORD *)(v15 + 512);
    if ( (v16 & 0x10000) != 0 )
    {
      v17 = -1073741202;
    }
    else
    {
      v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    v32 = v17;
    if ( v17 >= 0 )
    {
      if ( v14 >= 0 && v14 < *(_QWORD *)(v8 + 296) )
      {
        v18 = Length - 16;
        v35 = v18;
        v38 = v18;
        v19 = (volatile void *)v14;
        *(_QWORD *)v36 = v14;
        v20 = 0;
        v33 = 0;
        v21 = v14;
        while ( 1 )
        {
          Address = v19;
          if ( v21 >= *(_QWORD *)(v8 + 296) )
          {
            break;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v19 = Address;
          }
          NtfsMapOrPinPageInBitmap(a1, v8, (__int64)v19, (__int64)v36, &BitMapHeader, &Bcb, 0);
          v22 = 0;
          LODWORD(Address) = 0;
          if ( !v20 )
          {
            v22 = (unsigned int)(v14 - v36[0]) >> 3;
            LODWORD(Address) = v22;
          }
          v23 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v22;
          if ( v23 > v18 )
          {
            v23 = v18;
            v17 = -2147483643;
            v32 = -2147483643;
            v18 = v35;
            v20 = v33;
            v14 = v39;
            if ( !v35 )
            {
              goto LABEL_48;
            }
            v22 = (unsigned int)Address;
          }
          LOBYTE(v47) = 1;
          memmove((char *)v40 + ((unsigned __int64)v20 >> 3) + 16, (char *)BitMapHeader.Buffer + v22, v23);
          LOBYTE(v47) = 0;
          if ( v17 == -2147483643 )
          {
            v20 += 8 * v23;
LABEL_48:
            v8 = v37;
            break;
          }
          v20 += BitMapHeader.SizeOfBitMap - 8 * v22;
          v33 = v20;
          v18 -= v23;
          v35 = v18;
          v19 = (volatile void *)(BitMapHeader.SizeOfBitMap + *(_QWORD *)v36);
          v21 = (__int64)v19;
          *(_QWORD *)v36 = v19;
          v8 = v37;
        }
        LOBYTE(v47) = 1;
        v24 = v14 & 0xFFFFFFFFFFFFFFF8uLL;
        v39 = v24;
        v25 = v40;
        *(_QWORD *)v40 = v24;
        v25[1] = *(_QWORD *)(v8 + 296) - v24;
        LOBYTE(v47) = 0;
        v26 = a2;
        a2->IoStatus.Information = ((v20 + 7) >> 3) + 16;
        if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
        {
          v27 = v38;
          NtfsSetBitmapBits((_LIST_ENTRY *)a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), (__int64)v25, v38, v24, &v47);
          NtfsSetBitmapBits((_LIST_ENTRY *)a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), (__int64)v25, v27, v24, &v47);
          NtfsSetBitmapBits((_LIST_ENTRY *)a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), (__int64)v25, v27, v24, &v47);
        }
        v15 = v44;
LABEL_56:
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 184), 0);
        if ( NtfsStatusDebugFlags )
        {
          v28 = v32 < 0;
          if ( !v32 )
          {
LABEL_66:
            NtfsExtendedCompleteRequestInternal(a1, v26, v32, v26 != 0LL, !v28);
            return (unsigned int)v32;
          }
          if ( v32 != 294 && (unsigned int)(v32 - 298) > 1 && (unsigned int)(v32 + 2147483643) > 1 && v32 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v32, 0x122192u);
          }
        }
        v28 = v32 < 0;
        goto LABEL_66;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1220E2u);
      }
      v32 = -1073741811;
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
    if ( FsContext2 )
    {
      v29 = *((unsigned __int16 *)FsContext2 + 52);
    }
    else
    {
      v29 = 0;
    }
    v30 = *(_QWORD *)(v8 + 248);
    v31 = *(_WORD *)(v30 + 6);
    if ( v31 > 0x40u || (v31 & 1) != 0 )
    {
      v31 = 0;
    }
    v45 = v30 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v31 >> 1,
      &fsctrl_c8325,
      KeGetCurrentThread(),
      v8,
      *(unsigned __int16 *)(v8 + 7872) >> 1,
      *(_QWORD *)(v8 + 7880),
      v31 >> 1,
      v30 + 32,
      v29);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122090u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122091u);
  }
  return 3221225506LL;
}
