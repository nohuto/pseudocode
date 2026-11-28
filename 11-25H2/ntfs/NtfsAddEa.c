/*
 * XREFs of NtfsAddEa @ 0x140243180
 * Callers:
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 *     NtfsReplaceFileEas @ 0x1402433B8 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x140243C00 (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  int v6; // ebx
  _QWORD *v10; // r14
  KPROCESSOR_MODE v11; // al
  NTSTATUS v12; // [rsp+40h] [rbp-48h]
  int v13; // [rsp+40h] [rbp-48h]
  ULONG v14; // [rsp+44h] [rbp-44h] BYREF
  int v15; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-38h] BYREF
  __int16 v17; // [rsp+54h] [rbp-34h]
  __int16 v18; // [rsp+56h] [rbp-32h]
  __int64 v19; // [rsp+58h] [rbp-30h]
  PVOID P; // [rsp+60h] [rbp-28h]

  v6 = (int)a4;
  v18 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v19 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v12 = IoCheckEaBufferValidity(a4, EaLength, &v14);
    v10 = (_QWORD *)(a6 + 8);
    if ( v12 < 0 )
    {
      *v10 = v14;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0xA42BDu);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 672445LL);
    }
    v11 = NtfsEffectiveMode(*(_QWORD *)(a1 + 104));
    v13 = NtfsBuildEaList(a1, a2, (unsigned int)&v16, v6, v11 == 0, (__int64)v10, (__int64)&v15);
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0xA42CEu);
      }
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 672462LL);
    }
    if ( (v15 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 0xA42D9u);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 672473LL);
    }
  }
  NtfsReplaceFileEas(a1, a3);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
