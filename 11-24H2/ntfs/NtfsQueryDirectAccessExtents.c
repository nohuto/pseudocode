/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x14029AC74
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x14004A020 (McTemplateU0pdpwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsEffectiveMode @ 0x1401D2280 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rdi
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r13
  KPROCESSOR_MODE v9; // r8
  __int16 v10; // r15
  unsigned __int16 *v11; // r9
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  unsigned int v14; // edi
  unsigned int v15; // r8d
  int v16; // eax
  signed int v17; // eax
  unsigned int v19; // edi
  _DWORD *v20; // rax
  __int128 *v21; // rcx
  char v22[4]; // [rsp+80h] [rbp-78h] BYREF
  unsigned int v23; // [rsp+84h] [rbp-74h]
  int v24; // [rsp+88h] [rbp-70h]
  __int64 v25; // [rsp+90h] [rbp-68h]
  unsigned __int64 v26; // [rsp+98h] [rbp-60h]
  unsigned __int64 v27; // [rsp+A0h] [rbp-58h]
  __int64 v28; // [rsp+A8h] [rbp-50h]
  __int128 v29; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-38h]

  v25 = a1;
  v26 = a2;
  v27 = a2;
  v22[0] = 0;
  v29 = 0LL;
  v30 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    if ( v7 )
      v24 = *(unsigned __int8 *)(v7 + 88);
    else
      v24 = 5;
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v24 = 1;
  }
  v9 = NtfsEffectiveMode(a2);
  if ( v9 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v7 )
        v10 = *(_WORD *)(v7 + 104);
      else
        LOBYTE(v10) = 0;
      v12 = *(_QWORD *)(v8 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
        v13 = 0;
      v28 = v12 + 32;
      v11 = (unsigned __int16 *)((v7 + 16) & -(__int64)(v7 != 0));
      McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        *v11 >> 1,
        &fsctrl_c44409,
        (__int64)KeGetCurrentThread(),
        v24,
        v8,
        *(_WORD *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v13 >> 1,
        v12 + 32,
        *(_QWORD *)(v6 + 184),
        *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
        *v11 >> 1,
        *((_QWORD *)v11 + 1),
        v10,
        v9);
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12AD8Au);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1224075;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( (*(_DWORD *)(v6 + 200) & 0x20000) == 0 )
  {
    v14 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12ADA1u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1224098;
    goto LABEL_62;
  }
  v16 = *(_DWORD *)(v6 + 512);
  if ( (v16 & 0x4000000) != 0 )
  {
    v14 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12ADB3u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1224116;
    goto LABEL_62;
  }
  if ( (v16 & 0x40) != 0 )
  {
    v14 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12ADB9u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1224122;
    goto LABEL_62;
  }
  if ( (v16 & 0x10000) != 0 )
    v17 = -1073741202;
  else
    v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v23 = v17;
  if ( v17 >= 0 )
  {
    v19 = *(_DWORD *)(v4 + 8);
    if ( *(_DWORD *)(v4 + 16) >= 0x18u && v19 >= 8 )
    {
      v20 = NtfsMapUserBuffer(a2, 16);
      v22[0] = 1;
      v21 = *(__int128 **)(v4 + 32);
      v29 = *v21;
      v30 = *((_QWORD *)v21 + 2);
      v22[0] = 0;
      v23 = NtfsQueryDaxExtentsInternal(a1, *(_QWORD *)(v4 + 48), v6, &v29, v19, v20, (__int64 *)(a2 + 56), v22);
      v14 = v23;
      if ( NtfsStatusDebugFlags
        && v23
        && v23 != 294
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741802
        && v23 + 2147483643 > 1
        && v23 != -1073741807
        && v23 != 259
        && v23 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x12AE0Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v14, v27 != 0, (v14 & 0x80000000) == 0);
      return v14;
    }
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12ADD8u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1224153;
    goto LABEL_62;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v23, 0x12ADBFu);
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0, (v23 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 0x12ADC0u);
  return v23;
}
