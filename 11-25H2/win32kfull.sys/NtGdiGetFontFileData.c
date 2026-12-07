/*
 * XREFs of NtGdiGetFontFileData
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0CFixPred@Prediction@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?MapFontFileInKernel@@YA_NPEAXPEAPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnmapFontFileInKernel@@YAXPEAX@Z
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 */

__int64 __fastcall NtGdiGetFontFileData(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r14
  ULONG v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  struct PFT *v13; // rcx
  struct PFF *PFFFromId; // rdi
  __int64 v15; // rdx
  __int64 v16; // rdx
  ULONG_PTR v17; // rsi
  void *v19; // r14
  char *v20; // r8
  __int64 v21; // rdx
  unsigned __int64 v22; // [rsp+30h] [rbp-48h] BYREF
  void *v23[2]; // [rsp+38h] [rbp-40h] BYREF
  void *v24[2]; // [rsp+48h] [rbp-30h] BYREF
  int v25; // [rsp+58h] [rbp-20h]

  v6 = a2;
  v8 = 0;
  v22 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v22, 8LL, a3, 8LL, 8LL);
  Prediction::CFixPred::CFixPred((Prediction::CFixPred *)v24);
  v11 = *(_QWORD *)(W32GetSessionState(v10, v9) + 96);
  SEMOBJ<17>::SEMOBJ<17>((__int64 *)v23, v11 + 4872);
  PFFFromId = GetPFFFromId(*(struct PFT **)(v11 + 20416), a1, 0LL);
  if ( !PFFFromId )
  {
    v13 = *(struct PFT **)(v11 + 20408);
    if ( v13 )
    {
      PFFFromId = GetPFFFromId(v13, a1, 0LL);
    }
  }
  if ( PFFFromId )
  {
    v24[0] = PFFFromId;
    W32GetSessionState(v13, v12);
    ++*((_DWORD *)PFFFromId + 17);
    v25 = 0;
    SEMOBJ<17>::vUnlock((__int64 *)v23, v15);
    if ( (unsigned int)v6 < *((_DWORD *)PFFFromId + 9)
      && (_mm_lfence(), v17 = *(_QWORD *)(*((_QWORD *)PFFFromId + 26) + 8 * v6), v23[1] = (void *)v17, v22 + a5 >= v22)
      && v22 + a5 <= *(unsigned int *)(v17 + 24)
      && (unsigned int)EngMapFontFileFDInternal((struct FILEVIEW *)v17, 0LL, 0LL, 0) )
    {
      v23[0] = 0LL;
      if ( MapFontFileInKernel(*(_QWORD *)(v17 + 32), v23) )
      {
        v19 = v23[0];
        v20 = (char *)v23[0] + v22 + 16;
        if ( (*((_DWORD *)PFFFromId + 13) & 0x10) == 0 )
        {
          v20 = (char *)v23[0] + v22;
        }
        GreProbeAndWriteToUntrustedVa(a4, a5, (__int64)v20, (unsigned int)(*(_DWORD *)(v17 + 24) - v22), 1LL);
        vUnmapFontFileInKernel(v19);
        EngUnmapFontFileFD(v17);
      }
      else
      {
        EngUnmapFontFileFD(v17);
        v8 = RtlNtStatusToDosError(STATUS_NO_MEMORY);
      }
    }
    else
    {
      v8 = 87;
    }
    PFFREFOBJ::~PFFREFOBJ(v24, v16);
    return v8;
  }
  else
  {
    SEMOBJ<17>::vUnlock((__int64 *)v23, v12);
    PFFREFOBJ::~PFFREFOBJ(v24, v21);
    return 87LL;
  }
}
