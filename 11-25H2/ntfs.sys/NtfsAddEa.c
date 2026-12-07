/*
 * XREFs of NtfsAddEa
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOverwriteAttr
 * Callees:
 *     NtfsBuildEaList
 *     NtfsEffectiveMode
 *     NtfsRaiseStatusInternal
 *     NtfsReplaceFileEas
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddEa(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _FILE_FULL_EA_INFORMATION *a4,
        ULONG EaLength,
        __int64 a6)
{
  char v10; // r9
  _QWORD *v11; // r14
  KPROCESSOR_MODE v12; // al
  NTSTATUS v13; // [rsp+40h] [rbp-48h]
  signed int v14; // [rsp+40h] [rbp-48h]
  ULONG v15; // [rsp+44h] [rbp-44h] BYREF
  int v16; // [rsp+48h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-38h] BYREF
  __int16 v18; // [rsp+54h] [rbp-34h]
  __int16 v19; // [rsp+56h] [rbp-32h]
  __int64 v20; // [rsp+58h] [rbp-30h]
  PVOID P; // [rsp+60h] [rbp-28h]

  v19 = 0;
  v15 = 0;
  v10 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v20 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v13 = IoCheckEaBufferValidity(a4, EaLength, &v15);
    v11 = (_QWORD *)(a6 + 8);
    if ( v13 < 0 )
    {
      *v11 = v15;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != STATUS_MORE_PROCESSING_REQUIRED
        && v13 != STATUS_END_OF_FILE
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v13, 0xA42BDu);
      }
      NtfsRaiseStatusInternal(a1, v13, 0LL, 0LL, 672445LL);
    }
    v12 = NtfsEffectiveMode(*(_QWORD *)(a1 + 104));
    v14 = NtfsBuildEaList((_LIST_ENTRY *)a1, a2, (__int64)&v17, (__int64)a4, v12 == 0, v11, &v16);
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741802
        && v14 != -1073741807
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v14, 0xA42CEu);
      }
      NtfsRaiseStatusInternal(a1, v14, 0LL, 0LL, 672462LL);
    }
    v10 = v16;
    if ( (v16 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000047C, 0xA42D9u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000047C, 0LL, 0LL, 672473LL);
    }
  }
  NtfsReplaceFileEas((_LIST_ENTRY *)a1, a3, &v17, v10);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
