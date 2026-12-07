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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  volatile void *v12; // rbx
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  __int128 v15; // xmm1
  INT v16; // r14d
  __int128 v17; // xmm4
  __int64 v18; // xmm5_8
  ULONGLONG v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rdi
  size_t v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  _DWORD v26[4]; // [rsp+38h] [rbp-150h] BYREF
  int v27; // [rsp+48h] [rbp-140h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-13Ch]
  volatile void *Source; // [rsp+50h] [rbp-138h] BYREF
  __int64 v30; // [rsp+58h] [rbp-130h]
  __int64 Destination; // [rsp+60h] [rbp-128h] BYREF
  ULONGLONG v32; // [rsp+68h] [rbp-120h] BYREF
  ULONGLONG pullResult[2]; // [rsp+70h] [rbp-118h] BYREF
  ULONGLONG v34; // [rsp+80h] [rbp-108h]
  __int64 *v35; // [rsp+88h] [rbp-100h]
  __int64 v36; // [rsp+90h] [rbp-F8h] BYREF
  int v37; // [rsp+98h] [rbp-F0h]
  int v38; // [rsp+9Ch] [rbp-ECh]
  __int128 v39; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-D8h]
  volatile void *Address[2]; // [rsp+C0h] [rbp-C8h]
  volatile void *v42[2]; // [rsp+D0h] [rbp-B8h]
  INT iOperand[8]; // [rsp+E0h] [rbp-A8h]
  _OWORD v44[4]; // [rsp+100h] [rbp-88h] BYREF
  __int64 v45; // [rsp+140h] [rbp-48h]
  _QWORD v46[4]; // [rsp+150h] [rbp-38h] BYREF

  v35 = a3;
  v30 = 0LL;
  memset_0(v44, 0, 0x48uLL);
  pullResult[0] = 0LL;
  v32 = 0LL;
  Source = 0LL;
  v26[0] = 0;
  v38 = 0;
  v6 = 0;
  *a3 = 0LL;
  v36 = a1;
  v37 = a2;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v27, v7);
  EtwTraceBeginCallback(60LL);
  v8 = KeUserModeCallback(60LL, (__int64)&v36, 16LL, (__int64)&Source, (__int64)v26);
  EtwTraceEndCallback(60LL);
  if ( v27 )
  {
    if ( v27 == 1 )
    {
      EnterSharedCrit(0LL, v28);
    }
    else
    {
      EnterCrit(0LL, v28);
    }
  }
  if ( v8 >= 0 && v26[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v6 = Destination;
    if ( Destination == 2 )
    {
      v6 = 0;
      v11 = *((_QWORD *)PtiCurrent(v10, v9) + 70);
      if ( !v11 || (*(_DWORD *)(v11 + 84) & 1) == 0 || *(_OWORD **)(v11 + 96) != v44 )
      {
        v12 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(&v39, 0, 0x48uLL);
        RtlCopyFromUser(&v39, v12, 0x48uLL);
        v13 = v39;
        v44[0] = v39;
        v14 = v40;
        v44[1] = v40;
        v15 = *(_OWORD *)Address;
        v44[2] = *(_OWORD *)Address;
        v44[3] = *(_OWORD *)v42;
        v45 = *(_QWORD *)iOperand;
        v6 = 2;
        v16 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)Address, 8));
        if ( IntToULongLong(v16, pullResult) < 0
          || IntToULongLong(iOperand[0], &v32) < 0
          || (v19 = pullResult[0] + v32, pullResult[0] + v32 < pullResult[0])
          || (v34 = pullResult[0] + v32, v20 = v19 + 72, v19 + 72 < 0x48) )
        {
          v21 = 0LL;
          v30 = 0LL;
        }
        else
        {
          if ( v20 < 0x90 )
          {
            v20 = 144LL;
          }
          v34 = v20;
          v21 = Win32AllocPoolZInit(v20, 1164211029LL);
          v30 = v21;
          v15 = *(_OWORD *)Address;
          v13 = v39;
          v14 = v40;
          v17 = *(_OWORD *)v42;
          v18 = *(_QWORD *)iOperand;
        }
        if ( v21 )
        {
          *a3 = v21;
          *(_OWORD *)v21 = v13;
          *(_OWORD *)(v21 + 16) = v14;
          *(_OWORD *)(v21 + 32) = v15;
          *(_OWORD *)(v21 + 48) = v17;
          *(_QWORD *)(v21 + 64) = v18;
          if ( v16 )
          {
            ProbeForRead(Address[0], v16, 1u);
            memmove((void *)(v21 + 72), (const void *)Address[0], v16);
          }
          if ( iOperand[0] )
          {
            v22 = iOperand[0];
            ProbeForRead(v42[1], iOperand[0], 1u);
            memmove((void *)(v21 + v16 + 72LL), (const void *)v42[1], v22);
          }
          Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
            v46,
            v21,
            (__int64)Win32FreePool);
          xxxClientCopyDDEIn2((struct tagINTDDEINFO *)v21, v23);
          Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v46, v24);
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
