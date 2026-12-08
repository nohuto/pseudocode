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
  int v7; // ebx
  __int64 v8; // rcx
  volatile void *v9; // rbx
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 v12; // xmm1
  INT v13; // r14d
  __int128 v14; // xmm4
  __int64 v15; // xmm5_8
  ULONGLONG v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rdi
  size_t v19; // rbx
  _DWORD v21[4]; // [rsp+38h] [rbp-150h] BYREF
  int v22; // [rsp+48h] [rbp-140h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-13Ch]
  volatile void *Source; // [rsp+50h] [rbp-138h] BYREF
  __int64 v25; // [rsp+58h] [rbp-130h]
  __int64 Destination; // [rsp+60h] [rbp-128h] BYREF
  ULONGLONG v27; // [rsp+68h] [rbp-120h] BYREF
  ULONGLONG pullResult[2]; // [rsp+70h] [rbp-118h] BYREF
  ULONGLONG v29; // [rsp+80h] [rbp-108h]
  __int64 *v30; // [rsp+88h] [rbp-100h]
  __int64 v31; // [rsp+90h] [rbp-F8h] BYREF
  int v32; // [rsp+98h] [rbp-F0h]
  int v33; // [rsp+9Ch] [rbp-ECh]
  __int128 v34; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-D8h]
  volatile void *Address[2]; // [rsp+C0h] [rbp-C8h]
  volatile void *v37[2]; // [rsp+D0h] [rbp-B8h]
  INT iOperand[8]; // [rsp+E0h] [rbp-A8h]
  _OWORD v39[4]; // [rsp+100h] [rbp-88h] BYREF
  __int64 v40; // [rsp+140h] [rbp-48h]
  _QWORD v41[4]; // [rsp+150h] [rbp-38h] BYREF

  v30 = a3;
  v25 = 0LL;
  memset_0(v39, 0, 0x48uLL);
  pullResult[0] = 0LL;
  v27 = 0LL;
  Source = 0LL;
  v21[0] = 0;
  v33 = 0;
  v6 = 0;
  *a3 = 0LL;
  v31 = a1;
  v32 = a2;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v22);
  EtwTraceBeginCallback(60LL);
  v7 = KeUserModeCallback(60LL, (__int64)&v31, 16LL, (__int64)&Source, (__int64)v21);
  EtwTraceEndCallback(60LL);
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      EnterSharedCrit(0LL, v23);
    }
    else
    {
      EnterCrit(0LL, v23);
    }
  }
  if ( v7 >= 0 && v21[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v6 = Destination;
    if ( Destination == 2 )
    {
      v6 = 0;
      v8 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v8 || (*(_DWORD *)(v8 + 84) & 1) == 0 || *(_OWORD **)(v8 + 96) != v39 )
      {
        v9 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(&v34, 0, 0x48uLL);
        RtlCopyFromUser(&v34, v9, 0x48uLL);
        v10 = v34;
        v39[0] = v34;
        v11 = v35;
        v39[1] = v35;
        v12 = *(_OWORD *)Address;
        v39[2] = *(_OWORD *)Address;
        v39[3] = *(_OWORD *)v37;
        v40 = *(_QWORD *)iOperand;
        v6 = 2;
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)Address, 8));
        if ( IntToULongLong(v13, pullResult) < 0
          || IntToULongLong(iOperand[0], &v27) < 0
          || (v16 = pullResult[0] + v27, pullResult[0] + v27 < pullResult[0])
          || (v29 = pullResult[0] + v27, v17 = v16 + 72, v16 + 72 < 0x48) )
        {
          v18 = 0LL;
          v25 = 0LL;
        }
        else
        {
          if ( v17 < 0x90 )
          {
            v17 = 144LL;
          }
          v29 = v17;
          v18 = Win32AllocPoolZInit(v17, 1164211029LL);
          v25 = v18;
          v12 = *(_OWORD *)Address;
          v10 = v34;
          v11 = v35;
          v14 = *(_OWORD *)v37;
          v15 = *(_QWORD *)iOperand;
        }
        if ( v18 )
        {
          *a3 = v18;
          *(_OWORD *)v18 = v10;
          *(_OWORD *)(v18 + 16) = v11;
          *(_OWORD *)(v18 + 32) = v12;
          *(_OWORD *)(v18 + 48) = v14;
          *(_QWORD *)(v18 + 64) = v15;
          if ( v13 )
          {
            ProbeForRead(Address[0], v13, 1u);
            memmove((void *)(v18 + 72), (const void *)Address[0], v13);
          }
          if ( iOperand[0] )
          {
            v19 = iOperand[0];
            ProbeForRead(v37[1], iOperand[0], 1u);
            memmove((void *)(v18 + v13 + 72LL), (const void *)v37[1], v19);
          }
          Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
            v41,
            v18,
            (__int64)Win32FreePool);
          xxxClientCopyDDEIn2((struct tagINTDDEINFO *)v18);
          Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v41);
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
