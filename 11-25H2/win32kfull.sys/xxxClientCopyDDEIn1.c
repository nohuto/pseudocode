/*
 * XREFs of xxxClientCopyDDEIn1
 * Callers:
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     IntToULongLong
 *     memmove
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall xxxClientCopyDDEIn1(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rcx
  volatile void *v10; // rbx
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int128 v13; // xmm1
  INT v14; // r14d
  __int128 v15; // xmm4
  __int64 v16; // xmm5_8
  ULONGLONG v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // rdi
  size_t v20; // rbx
  __int64 v21; // rdx
  _DWORD v23[4]; // [rsp+38h] [rbp-150h] BYREF
  int v24; // [rsp+48h] [rbp-140h] BYREF
  unsigned int v25; // [rsp+4Ch] [rbp-13Ch]
  volatile void *Source; // [rsp+50h] [rbp-138h] BYREF
  __int64 v27; // [rsp+58h] [rbp-130h]
  __int64 Destination; // [rsp+60h] [rbp-128h] BYREF
  ULONGLONG v29; // [rsp+68h] [rbp-120h] BYREF
  ULONGLONG pullResult[2]; // [rsp+70h] [rbp-118h] BYREF
  ULONGLONG v31; // [rsp+80h] [rbp-108h]
  __int64 *v32; // [rsp+88h] [rbp-100h]
  __int64 v33; // [rsp+90h] [rbp-F8h] BYREF
  int v34; // [rsp+98h] [rbp-F0h]
  int v35; // [rsp+9Ch] [rbp-ECh]
  __int128 v36; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-D8h]
  volatile void *Address[2]; // [rsp+C0h] [rbp-C8h]
  volatile void *v39[2]; // [rsp+D0h] [rbp-B8h]
  INT iOperand[8]; // [rsp+E0h] [rbp-A8h]
  _OWORD v41[4]; // [rsp+100h] [rbp-88h] BYREF
  __int64 v42; // [rsp+140h] [rbp-48h]
  _QWORD v43[4]; // [rsp+150h] [rbp-38h] BYREF

  v32 = a3;
  v27 = 0LL;
  memset_0(v41, 0, 0x48uLL);
  pullResult[0] = 0LL;
  v29 = 0LL;
  Source = 0LL;
  v23[0] = 0;
  v35 = 0;
  v6 = 0;
  *a3 = 0LL;
  v33 = a1;
  v34 = a2;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v24, v7);
  EtwTraceBeginCallback(60LL);
  v8 = KeUserModeCallback(60LL, (__int64)&v33, 16LL, (__int64)&Source, (__int64)v23);
  EtwTraceEndCallback(60LL);
  if ( v24 )
  {
    if ( v24 == 1 )
    {
      EnterSharedCrit(0LL, v25);
    }
    else
    {
      EnterCrit(0LL, v25);
    }
  }
  if ( v8 >= 0 && v23[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v6 = Destination;
    if ( Destination == 2 )
    {
      v6 = 0;
      v9 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v9 || (*(_DWORD *)(v9 + 84) & 1) == 0 || *(_OWORD **)(v9 + 96) != v41 )
      {
        v10 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(&v36, 0, 0x48uLL);
        RtlCopyFromUser(&v36, v10, 0x48uLL);
        v11 = v36;
        v41[0] = v36;
        v12 = v37;
        v41[1] = v37;
        v13 = *(_OWORD *)Address;
        v41[2] = *(_OWORD *)Address;
        v41[3] = *(_OWORD *)v39;
        v42 = *(_QWORD *)iOperand;
        v6 = 2;
        v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)Address, 8));
        if ( IntToULongLong(v14, pullResult) < 0
          || IntToULongLong(iOperand[0], &v29) < 0
          || (v17 = pullResult[0] + v29, pullResult[0] + v29 < pullResult[0])
          || (v31 = pullResult[0] + v29, v18 = v17 + 72, v17 + 72 < 0x48) )
        {
          v19 = 0LL;
          v27 = 0LL;
        }
        else
        {
          if ( v18 < 0x90 )
          {
            v18 = 144LL;
          }
          v31 = v18;
          v19 = Win32AllocPoolZInit(v18, 1164211029LL);
          v27 = v19;
          v13 = *(_OWORD *)Address;
          v11 = v36;
          v12 = v37;
          v15 = *(_OWORD *)v39;
          v16 = *(_QWORD *)iOperand;
        }
        if ( v19 )
        {
          *a3 = v19;
          *(_OWORD *)v19 = v11;
          *(_OWORD *)(v19 + 16) = v12;
          *(_OWORD *)(v19 + 32) = v13;
          *(_OWORD *)(v19 + 48) = v15;
          *(_QWORD *)(v19 + 64) = v16;
          if ( v14 )
          {
            ProbeForRead(Address[0], v14, 1u);
            memmove((void *)(v19 + 72), (const void *)Address[0], v14);
          }
          if ( iOperand[0] )
          {
            v20 = iOperand[0];
            ProbeForRead(v39[1], iOperand[0], 1u);
            memmove((void *)(v19 + v14 + 72LL), (const void *)v39[1], v20);
          }
          Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
            v43,
            v19,
            (__int64)Win32FreePool);
          xxxClientCopyDDEIn2((struct tagINTDDEINFO *)v19, v21);
          Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v43);
        }
        else
        {
          return 3;
        }
      }
    }
  }
  return v6;
}
