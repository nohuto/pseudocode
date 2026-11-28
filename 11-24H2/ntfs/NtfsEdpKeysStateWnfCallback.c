/*
 * XREFs of NtfsEdpKeysStateWnfCallback @ 0x140280340
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  int v4; // ebx
  ULONG_PTR v5; // r13
  __int64 v6; // rax
  __int64 v7; // rcx
  void *v8; // rsp
  _DWORD v10[164]; // [rsp+10h] [rbp-290h] BYREF
  unsigned int v11; // [rsp+2A0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+2A8h] [rbp+8h]
  int v13; // [rsp+2B0h] [rbp+10h] BYREF
  int v14; // [rsp+2B4h] [rbp+14h] BYREF
  _DWORD *v15; // [rsp+2B8h] [rbp+18h] BYREF
  __int64 v16; // [rsp+2C0h] [rbp+20h]
  ULONG_PTR v17; // [rsp+2C8h] [rbp+28h]
  __int64 v18; // [rsp+2D0h] [rbp+30h]
  _OWORD v19[2]; // [rsp+2D8h] [rbp+38h] BYREF
  __int64 v20; // [rsp+2F8h] [rbp+58h]
  __int128 v21; // [rsp+300h] [rbp+60h] BYREF

  v3 = a1;
  v16 = a1;
  v18 = a1;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v4 = 0;
  BugCheckParameter2 = 0LL;
  v21 = 0LL;
  v13 = 0;
  v14 = 0;
  KeEnterCriticalRegion();
  v5 = NtfsInitializeTopLevelIrp((__int64)v19, 0, 0LL);
  v17 = v5;
  v6 = WNF_EDP_DPL_KEYS_STATE;
  v7 = WNF_EDP_DPL_KEYS_DROPPING;
  do
  {
    if ( *a2 == v6 )
    {
      v13 = 16;
      v4 = ExQueryWnfStateData(v3, &v14, &v21, &v13);
      v11 = v4;
      if ( v4 >= 0 )
      {
        if ( v13 == 16 && v14 )
        {
          if ( !DWORD2(v21) )
            dword_1400999B8 &= ~0x10000000u;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3D01D0u);
          v4 = -1073741811;
          v11 = -1073741811;
        }
      }
      else
      {
        v4 = v11;
        if ( NtfsStatusDebugFlags
          && v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && v11 + 2147483643 > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v11, 0x3D01CAu);
        }
      }
LABEL_37:
      v7 = WNF_EDP_DPL_KEYS_DROPPING;
      v6 = WNF_EDP_DPL_KEYS_STATE;
      continue;
    }
    if ( *a2 == v7 )
    {
      if ( BugCheckParameter2 )
      {
        if ( v4 == -1073741432 )
          NtfsCheckpointForLogFileFull(BugCheckParameter2);
      }
      else
      {
        dword_1400999B8 |= 0x10000000u;
        v8 = alloca(656LL);
        BugCheckParameter2 = (ULONG_PTR)v10;
        v15 = v10;
        memset(v10, 0, 0x288uLL);
        v4 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v15);
        if ( !v4 )
          *((_WORD *)v15 + 1) = 648;
        v11 = v4;
        if ( v4 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v4 < 0xFFFFFFED
            && v4 != -1073741802
            && v4 != -1073741807
            && (unsigned int)(v4 + 2147483643) > 1
            && v4 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v4, 0x3D01F6u);
          }
          NtfsRaiseStatusInternal(BugCheckParameter2, v4, 0, 0, 3998198LL);
        }
        NtfsUpdateIrpContextWithTopLevel(BugCheckParameter2, v5);
      }
      if ( BugCheckParameter2 )
        NtfsPreRequestProcessingExtend(BugCheckParameter2, (unsigned int)v4);
      v4 = 0;
      v11 = 0;
      NtfsForEachVcb(
        BugCheckParameter2,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEdpClearKeysFromMemoryWorker,
        0LL,
        4);
      NtfsCleanupIrpContext(BugCheckParameter2, 1);
      v3 = v16;
      goto LABEL_37;
    }
  }
  while ( v4 == -1073741608 || v4 == -1073741432 );
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
