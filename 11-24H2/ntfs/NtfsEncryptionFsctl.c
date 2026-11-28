/*
 * XREFs of NtfsEncryptionFsctl @ 0x140266858
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     TxfIsCurrentHandleInTransaction @ 0x140033190 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // rcx
  volatile void *v12; // rax
  SIZE_T v13; // rcx
  int v14; // r12d
  unsigned int i; // eax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  unsigned int *v23; // rcx
  unsigned int v24; // ebx
  __int64 v26; // r8
  unsigned int v27; // r8d
  bool v28; // [rsp+E0h] [rbp-98h]
  unsigned int v29; // [rsp+E0h] [rbp-98h]
  unsigned int Length; // [rsp+E8h] [rbp-90h] BYREF
  unsigned int Length_4; // [rsp+ECh] [rbp-8Ch]
  int v32; // [rsp+F0h] [rbp-88h]
  unsigned int v33; // [rsp+F4h] [rbp-84h]
  __int64 v34; // [rsp+F8h] [rbp-80h]
  volatile void *Address; // [rsp+100h] [rbp-78h]
  unsigned int *v36; // [rsp+108h] [rbp-70h]
  __int64 v37; // [rsp+118h] [rbp-60h]
  volatile void *v38; // [rsp+120h] [rbp-58h]
  __int64 (__fastcall *v39)(volatile void *, _QWORD, volatile void *, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+128h] [rbp-50h]
  __int64 v40; // [rsp+130h] [rbp-48h]
  _QWORD *v41; // [rsp+138h] [rbp-40h]
  char v42; // [rsp+188h] [rbp+10h] BYREF
  char v43; // [rsp+190h] [rbp+18h] BYREF
  char v44; // [rsp+198h] [rbp+20h] BYREF

  v37 = *(_QWORD *)(a2 + 184);
  v4 = v37;
  v42 = 0;
  v44 = 0;
  v28 = 0;
  v43 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_QWORD *)(v6 + 184);
    if ( v7 )
      v10 = *(unsigned __int8 *)(v7 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 1 || (v36 = (unsigned int *)(v6 + 200), (*(_DWORD *)(v6 + 200) & 0x80000) != 0) )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12384Cu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v27 = 1194061;
      goto LABEL_73;
    }
    return v24;
  }
  if ( *(_BYTE *)(v8 + 778) < 2u )
  {
    v24 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123856u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v27 = 1194071;
    goto LABEL_73;
  }
  if ( !v7 || (*(_DWORD *)(v7 + 4) & 0x2000) == 0 )
  {
    v11 = *(_QWORD *)(v9 + 328);
    if ( !v11 )
      goto LABEL_9;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v26 = *(_QWORD *)(v9 + 328);
    if ( (*(_DWORD *)(v26 + 4) & 1) == 0 && !TxfIsCurrentHandleInTransaction(a1, v7) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
LABEL_9:
      Address = NtfsMapUserBuffer(a2, 16);
      Length = *(_DWORD *)(v4 + 8);
      v12 = *(volatile void **)(v4 + 32);
      v38 = v12;
      v13 = *(unsigned int *)(v4 + 16);
      v33 = *(_DWORD *)(v4 + 16);
      v14 = 0;
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v12, v13, 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v9 + 112) && NtfsAcquirePagingResourceExclusive(a1, v9, 1u) )
      {
        Length_4 = 0;
        for ( i = 0; ; ++i )
        {
          Length_4 = i;
          if ( i >= 2 )
            break;
          v16 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v16 || v16 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v9;
            break;
          }
        }
      }
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v17 = *(_DWORD *)(v6 + 256);
      if ( v17 == 128 )
        v28 = *(_QWORD *)(v6 + 632) == -1LL;
      v18 = *(_DWORD *)(v6 + 512);
      if ( (v18 & 0x10000) != 0 )
      {
        v29 = -1073741202;
      }
      else
      {
        if ( (v18 & 0x1000000) == 0 )
        {
          v41 = (_QWORD *)(v6 + 504);
          v40 = *(_QWORD *)(v6 + 504);
          v39 = (__int64 (__fastcall *)(volatile void *, _QWORD, volatile void *, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64))qword_140099A38;
          if ( !qword_140099A38 )
          {
            v20 = -1073741808;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x123939u);
            v29 = -1073741808;
            *(_QWORD *)(a2 + 56) = 0LL;
            goto LABEL_37;
          }
          v32 = 0;
          v34 = 0LL;
          if ( (*(_DWORD *)(v9 + 176) & 0x4000) != 0 )
          {
            v14 = 2;
            v32 = 2;
            if ( (*(_WORD *)(v6 + 460) & 0x4000) != 0 )
              v14 = 3;
            v32 = v14;
          }
          if ( v8 )
            v34 = *(_QWORD *)(v8 + 224);
          v19 = v39(
                  v38,
                  v33,
                  Address,
                  &Length,
                  v14,
                  *(unsigned __int16 *)(v7 + 104),
                  (*(_DWORD *)(v8 + 4) >> 25) & 1,
                  *(_DWORD *)(v37 + 24),
                  v9,
                  *(_QWORD *)(a1 + 104),
                  a1,
                  v8 - 384,
                  v34,
                  v6,
                  v17 == 160,
                  1,
                  *(_QWORD *)(v9 + 208) + 28LL,
                  v6 + 264,
                  v28,
                  *(int *)(v6 + 200) < 0,
                  v8 + 24,
                  &v42,
                  &v44,
                  v6 + 516,
                  &v43,
                  v6 + 504);
          v20 = v19;
          v29 = v19;
          if ( v19 < 0 )
            NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
          v21 = v40;
          if ( v40 )
          {
            v22 = v41;
          }
          else
          {
            v22 = (_QWORD *)(v6 + 504);
            if ( *(_QWORD *)(v6 + 504) )
            {
              v23 = (unsigned int *)(v6 + 200);
              *(_DWORD *)(v6 + 200) &= ~0x1000000u;
              goto LABEL_33;
            }
          }
          v23 = v36;
LABEL_33:
          if ( v21 && !*v22 )
            ClearFlagInterlocked(v23, 0x80000000);
          if ( v42 )
            SetFlagInterlocked(v23, 0x80000000);
          *(_QWORD *)(a2 + 56) = Length;
LABEL_37:
          NtfsCleanupTransaction(a1, v20, 1);
LABEL_52:
          v24 = v29;
          if ( NtfsStatusDebugFlags
            && v29
            && v29 != 294
            && v29 - 298 > 1
            && v29 < 0xFFFFFFED
            && v29 != -1073741608
            && v29 != -1073741802
            && v29 != -1073741807
            && v29 + 2147483643 > 1
            && v29 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v29, 0x12394Du);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0, (v29 & 0x80000000) == 0);
          return v24;
        }
        v29 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v29, 0x1238C6u);
      goto LABEL_52;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    v24 = -1072103362;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x123875u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v27 = 1194102;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v27);
    return v24;
  }
  v24 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123862u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 1194083;
    goto LABEL_73;
  }
  return v24;
}
