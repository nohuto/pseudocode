/*
 * XREFs of NtfsNonCachedUsaWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     NtfsCheckFileRecord
 *     NtfsCleanupTransaction
 *     NtfsMapUserBufferNoRaise
 *     NtfsNonCachedIo
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsNonCachedUsaWrite(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, ULONG Length)
{
  __int64 v8; // r15
  __int64 v9; // r13
  int v10; // r9d
  char v11; // r8
  LARGE_INTEGER *v12; // rax
  LARGE_INTEGER v13; // rdx
  LARGE_INTEGER v14; // rax
  __int64 result; // rax
  PVOID Buffer; // r11
  __int64 v17; // r8
  LARGE_INTEGER v18; // r9
  LONGLONG v19; // rdx
  LONGLONG v20; // rax
  __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // rcx
  __int64 v24; // rax
  ULONG v25; // r8d
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  ULONG v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // edx
  signed int v36; // eax
  int v37; // [rsp+3Ch] [rbp-7Ch] BYREF
  int v38; // [rsp+40h] [rbp-78h]
  int v39; // [rsp+44h] [rbp-74h]
  __int64 v40; // [rsp+48h] [rbp-70h] BYREF
  LONGLONG v41; // [rsp+50h] [rbp-68h]
  PVOID v42; // [rsp+58h] [rbp-60h]
  LONGLONG v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp+20h] BYREF

  FileOffset = a4;
  v8 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v44 = v8;
  v9 = Length;
  v39 = Length;
  v10 = 0;
  v38 = 0;
  v11 = 0;
  if ( a1 == *(_QWORD *)(a1 + 136) )
  {
    result = (__int64)IoGetTopLevelIrp();
    if ( *(_QWORD *)(result + 24) == 2LL && a3 == *(_QWORD *)(v8 + 48) && (*(_DWORD *)(a3 + 512) & 0x10000) != 0 )
    {
      *(_DWORD *)(a2 + 48) = -1073741202;
      *(_QWORD *)(a2 + 56) = 0LL;
      return result;
    }
    v11 = 0;
    v10 = 0;
  }
  v12 = *(LARGE_INTEGER **)(v8 + 56);
  if ( v12 && a3 == *(_QWORD *)(v8 + 48) )
  {
    v13.QuadPart = 16LL << *(_BYTE *)(v8 + 492);
    v14 = v12[4];
    if ( v14.QuadPart < v13.QuadPart )
    {
      v13 = v14;
    }
    if ( FileOffset.QuadPart < v13.QuadPart )
    {
      if ( *(_BYTE *)(v8 + 778) )
      {
        IoStatus = 0LL;
        if ( (*(_DWORD *)(v8 + 24) & 0x400000) == 0 )
        {
          Buffer = NtfsMapUserBufferNoRaise((_IRP *)a2, 32);
          v42 = Buffer;
          if ( Buffer )
          {
            v41 = 0LL;
            v40 = 0LL;
            v37 = 0;
            v17 = -*(_DWORD *)(v8 + 360);
            v18 = FileOffset;
            v19 = v17 & (FileOffset.QuadPart + *(_DWORD *)(v8 + 360) - 1);
            v41 = v19;
            v20 = v17 & (FileOffset.QuadPart + v9);
            v43 = v20;
            while ( v19 < v20 )
            {
              WORD2(v40) = 0;
              LODWORD(v40) = v19 >> *(_BYTE *)(v8 + 492);
              v37 = 0;
              if ( (unsigned int)v40 < 4 )
              {
                if ( !NtfsCheckFileRecord(a1, (__int64)Buffer + v19 - v18.QuadPart, (__int64)&v40, 0LL, 0, &v37) )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2616B7u);
                  }
                  v10 = -1073741566;
                  v38 = -1073741566;
                  v11 = 0;
                  goto LABEL_7;
                }
                v18 = FileOffset;
                v19 = v41;
                Buffer = v42;
              }
              v19 += *(unsigned int *)(v8 + 360);
              v41 = v19;
              v20 = v43;
            }
            v21 = 16LL << *(_BYTE *)(v8 + 492);
            v22 = *(_QWORD *)(v8 + 56);
            v23 = *(_QWORD *)(v22 + 32);
            LODWORD(v24) = v21;
            if ( v23 < v21 )
            {
              v24 = *(_QWORD *)(v22 + 32);
            }
            if ( (unsigned int)v9 < (int)v24 - v18.LowPart )
            {
              v25 = v9;
            }
            else
            {
              if ( v23 < v21 )
              {
                v21 = *(_QWORD *)(v22 + 32);
              }
              v25 = v21 - v18.LowPart;
            }
            CcCopyWriteEx(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v25, 1u, Buffer, *(PETHREAD *)(a2 + 152));
            v26 = 16LL << *(_BYTE *)(v8 + 492);
            v27 = *(_QWORD *)(v8 + 56);
            v28 = *(_QWORD *)(v27 + 32);
            LODWORD(v29) = v26;
            if ( v28 < v26 )
            {
              v29 = *(_QWORD *)(v27 + 32);
            }
            if ( (unsigned int)v9 >= (int)v29 - FileOffset.LowPart )
            {
              if ( v28 < v26 )
              {
                v26 = *(_QWORD *)(v27 + 32);
              }
              v30 = v26 - FileOffset.LowPart;
            }
            else
            {
              v30 = v9;
            }
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v27 + 288) + 16LL), &FileOffset, v30, &IoStatus);
            if ( IoStatus.Status >= 0 )
            {
              v11 = 0;
              goto LABEL_35;
            }
          }
          v11 = 1;
LABEL_35:
          v10 = 0;
        }
      }
    }
  }
LABEL_7:
  if ( v11 && !v10 )
  {
    v31 = 16LL << *(_BYTE *)(v8 + 492);
    v32 = *(_QWORD *)(v8 + 56);
    v33 = *(_QWORD *)(v32 + 32);
    LODWORD(v34) = v31;
    if ( v33 < v31 )
    {
      v34 = *(_QWORD *)(v32 + 32);
    }
    if ( (unsigned int)v9 >= (int)v34 - FileOffset.LowPart )
    {
      if ( v33 < v31 )
      {
        v31 = *(_QWORD *)(v32 + 32);
      }
      v35 = v31 - FileOffset.LowPart;
    }
    else
    {
      v35 = v9;
    }
    v36 = NtfsNonCachedIo(
            a1,
            a2,
            v32,
            FileOffset,
            -*(_DWORD *)(v8 + 364) & (unsigned int)(*(_DWORD *)(v8 + 364) + v35 - 1),
            0);
    NtfsCleanupTransaction(a1, v36, 1);
  }
  result = NtfsNonCachedIo(a1, a2, a3, FileOffset, v39, 0);
  if ( !(_DWORD)result )
  {
    result = (unsigned int)v9;
    *(_QWORD *)(a2 + 56) = (unsigned int)v9;
  }
  return result;
}
