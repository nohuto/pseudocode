/*
 * XREFs of NtfsQueryCachedRuns
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsQueryCachedRunsFillBins
 *     NtfsQueryCachedRunsFillRuns
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsQueryCachedRuns(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // r9
  _QWORD *FsContext; // r11
  _BYTE *FsContext2; // r9
  __int64 v8; // r13
  int v9; // eax
  int v10; // esi
  int v12; // edx
  __int64 v13; // rax
  unsigned __int16 v14; // r10
  unsigned int v15; // ebx
  unsigned int Options; // eax
  __m128i *Parameters; // rsi
  __int64 Length; // r15
  _DWORD *UserBuffer; // rbx
  int v20; // eax
  unsigned int v21; // r8d
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  _DWORD *v24; // rdx
  _DWORD *v25; // rbx
  __int64 *i; // r15
  _DWORD *v27; // r8
  __int64 j; // rax
  __int64 v29; // r11
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // r10
  unsigned int v32; // [rsp+58h] [rbp-D0h]
  __int64 v33; // [rsp+70h] [rbp-B8h] BYREF
  int v34; // [rsp+78h] [rbp-B0h]
  int v35; // [rsp+7Ch] [rbp-ACh]
  _QWORD v36[2]; // [rsp+80h] [rbp-A8h] BYREF
  ULONG v37; // [rsp+90h] [rbp-98h]
  unsigned __int64 v38; // [rsp+98h] [rbp-90h]
  __int64 v39; // [rsp+A0h] [rbp-88h]
  __int64 v40; // [rsp+A8h] [rbp-80h]
  int v41; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v42; // [rsp+B8h] [rbp-70h]
  _DWORD *v43; // [rsp+C0h] [rbp-68h]
  __int64 v44; // [rsp+C8h] [rbp-60h]
  __m128i v45; // [rsp+D0h] [rbp-58h] BYREF
  __m128i v46; // [rsp+E0h] [rbp-48h]
  __int64 v47; // [rsp+F0h] [rbp-38h]

  v36[1] = a1;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v35 = 0;
  LOWORD(v33) = 0;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = FsContext[24];
    v40 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v10 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v40 = 0LL;
    FsContext2 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) <= 2 || v10 == 6 )
  {
    v12 = *((unsigned __int16 *)FsContext2 + 52);
    if ( (v12 & 0x200) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(v8 + 248);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
        {
          v14 = 0;
        }
        v44 = v13 + 32;
        v32 = *((unsigned __int16 *)FsContext2 + 8) >> 1;
        McTemplateU0ppwwdpiwd_EtwWriteTransfer(
          v32,
          &fsctrl_c38008,
          KeGetCurrentThread(),
          v8,
          *(unsigned __int16 *)(v8 + 7872) >> 1,
          *(_QWORD *)(v8 + 7880),
          v14 >> 1,
          v13 + 32,
          v10,
          FsContext[23],
          *(_QWORD *)(FsContext[23] + 8LL),
          v32,
          *((_QWORD *)FsContext2 + 3),
          v12,
          v33);
      }
      v15 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x129488u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x129489u);
      }
      return v15;
    }
    Options = CurrentStackLocation->Parameters.Create.Options;
    Parameters = (__m128i *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
    Length = CurrentStackLocation->Parameters.Read.Length;
    v37 = CurrentStackLocation->Parameters.Read.Length;
    UserBuffer = a2->UserBuffer;
    v36[0] = UserBuffer;
    if ( Options < 0x28 || (unsigned int)Length < 0xC )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x129499u);
      }
      HIDWORD(v33) = -1073741789;
      goto LABEL_80;
    }
    if ( a2->RequestorMode )
    {
      ProbeForRead(Parameters, Options, 4u);
      ProbeForWrite(UserBuffer, (unsigned int)Length, 4u);
      LOBYTE(v33) = 0;
    }
    else if ( Parameters != (__m128i *)(((unsigned __int64)Parameters->m128i_u64 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || UserBuffer != (_DWORD *)(((unsigned __int64)UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1294ABu);
      }
      HIDWORD(v33) = -1073741592;
      goto LABEL_80;
    }
    LOBYTE(v33) = 1;
    v45 = *Parameters;
    v46 = Parameters[1];
    v47 = Parameters[2].m128i_i64[0];
    LOBYTE(v33) = 0;
    v20 = _mm_cvtsi128_si32(v45);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1294BCu);
      }
      HIDWORD(v33) = -1073741811;
      goto LABEL_80;
    }
    if ( v20 != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x1294C2u);
      }
      HIDWORD(v33) = -1073741637;
      goto LABEL_80;
    }
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), *(_QWORD *)(v8 + 72), 4);
      BYTE1(v33) = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        v23 = (unsigned __int64)UserBuffer + Length;
        v38 = (unsigned __int64)UserBuffer + Length;
        v24 = UserBuffer;
        v43 = UserBuffer;
        *UserBuffer = v45.m128i_i32[0];
        LOBYTE(v33) = 0;
        v25 = UserBuffer + 3;
        v36[0] = v25;
        for ( i = *(__int64 **)(v8 + 512); i != (__int64 *)(v8 + 512); i = (__int64 *)*i )
        {
          v34 = 0;
          v27 = 0LL;
          v42 = 0LL;
          for ( j = 0LL; ; j = (unsigned int)(v34 + 1) )
          {
            v34 = j;
            if ( (unsigned int)j > 0x1F )
            {
              break;
            }
            v29 = i[j + 20];
            v39 = v29;
            v30 = ((unsigned __int64)v25 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v29 )
            {
              v31 = v30 + 72;
              if ( v30 + 72 <= v23 )
              {
                LOBYTE(v33) = 1;
                *(_QWORD *)v30 = 0LL;
                *(_DWORD *)(v30 + 8) = 0;
                *(_DWORD *)(v30 + 12) = *((_DWORD *)i + 14);
                *(_QWORD *)(v30 + 16) = *(_QWORD *)(v29 + 48);
                *(_QWORD *)(v30 + 24) = 1LL << *(_BYTE *)(v29 + 70) << *(_BYTE *)(v8 + 488);
                v22 = 0LL;
                *(_QWORD *)(v30 + 32) = 0LL;
                *(_QWORD *)(v30 + 40) = 0LL;
                *(_DWORD *)(v30 + 48) = *(unsigned __int16 *)(v29 + 56);
                *(_QWORD *)(v30 + 52) = 0LL;
                *(_QWORD *)(v30 + 60) = 0LL;
                if ( v35 )
                {
                  *v27 = v30 - (_DWORD)v27;
                }
                else
                {
                  v35 = v30 - (_DWORD)v24;
                  v41 = v30 - (_DWORD)v24;
                }
                LOBYTE(v33) = 0;
              }
              v36[0] = v30 + 72;
              if ( v31 + *((unsigned __int16 *)i + 20) <= v23 )
              {
                LOBYTE(v33) = 1;
                memmove((void *)(v30 + 72), (const void *)i[6], *((unsigned __int16 *)i + 20));
                *(_DWORD *)(v30 + 4) = 72;
                *(_DWORD *)(v30 + 8) = *((unsigned __int16 *)i + 20);
                LOBYTE(v33) = 0;
                v23 = v38;
                v31 = v30 + 72;
                v29 = v39;
              }
              v25 = (_DWORD *)(v31 + *((unsigned __int16 *)i + 20));
              v36[0] = v25;
              if ( (v45.m128i_i8[4] & 1) != 0 )
              {
                NtfsQueryCachedRunsFillBins(v22, (__int64)&v45, v29, (_DWORD *)v30, v36, v23, &v33);
                v25 = (_DWORD *)v36[0];
              }
              if ( (v45.m128i_i8[4] & 2) != 0 )
              {
                NtfsQueryCachedRunsFillRuns(v22, (__int64)&v45, v39, (_DWORD *)v30, v36, v38, &v33);
                v25 = (_DWORD *)v36[0];
              }
              v27 = (_DWORD *)v30;
              v42 = v30;
              v24 = v43;
              v23 = v38;
            }
          }
        }
        v24[2] = v35;
        v24[1] = (_DWORD)v25 - (_DWORD)v24;
        LOBYTE(v33) = 0;
        if ( (unsigned __int64)v25 <= v23 )
        {
          a2->IoStatus.Information = (unsigned int)((_DWORD)v25 - (_DWORD)v24);
          HIDWORD(v33) = 0;
        }
        else
        {
          a2->IoStatus.Information = v37;
          HIDWORD(v33) = -2147483643;
        }
        goto LABEL_80;
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_48;
      }
      v21 = 1217745;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_48:
        HIDWORD(v33) = -1073741202;
LABEL_80:
        if ( BYTE1(v33) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
        }
        v15 = HIDWORD(v33);
        if ( NtfsStatusDebugFlags
          && HIDWORD(v33)
          && HIDWORD(v33) != 294
          && (unsigned int)(HIDWORD(v33) - 298) > 1
          && HIDWORD(v33) < 0xFFFFFFED
          && HIDWORD(v33) != -1073741802
          && (unsigned int)(HIDWORD(v33) + 2147483643) > 1
          && HIDWORD(v33) != -1073741807
          && HIDWORD(v33) != 259
          && HIDWORD(v33) != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, HIDWORD(v33), 0x129573u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0LL, (v15 & 0x80000000) == 0);
        return v15;
      }
      v21 = 1217736;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v21);
    goto LABEL_48;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129472u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129473u);
  }
  return 3221225485LL;
}
