/*
 * XREFs of IopLiveDumpCaptureMemoryPages
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpCapture
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpTraceCaptureMemoryPages
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpUncorralProcessors
 *     memset_0
 *     VslFinalizeLiveDumpInSk
 */

__int64 __fastcall IopLiveDumpCaptureMemoryPages(__int64 a1)
{
  __int64 MillisecondCounter; // rax
  __int64 v3; // r14
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edi
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[32]; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v18; // [rsp+98h] [rbp-70h]
  __int64 v19; // [rsp+A0h] [rbp-68h]
  __int64 *v20; // [rsp+A8h] [rbp-60h]
  __int64 v21; // [rsp+B0h] [rbp-58h]
  __int64 *v22; // [rsp+B8h] [rbp-50h]
  __int64 v23; // [rsp+C0h] [rbp-48h]
  __int64 *v24; // [rsp+C8h] [rbp-40h]
  __int64 v25; // [rsp+D0h] [rbp-38h]
  __int64 *v26; // [rsp+D8h] [rbp-30h]
  __int64 v27; // [rsp+E0h] [rbp-28h]
  __int64 *v28; // [rsp+E8h] [rbp-20h]
  __int64 v29; // [rsp+F0h] [rbp-18h]
  __int64 *v30; // [rsp+F8h] [rbp-10h]
  __int64 v31; // [rsp+100h] [rbp-8h]
  __int64 *v32; // [rsp+108h] [rbp+0h]
  __int64 v33; // [rsp+110h] [rbp+8h]

  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  SaveSupervisorState = 1;
  v3 = MillisecondCounter;
  v4 = IopLiveDumpCapture(a1);
  v7 = v4;
  if ( v4 < 0 || v4 == 258 )
  {
    if ( (*(_DWORD *)(a1 + 320) & 1) != 0 )
    {
      IopLiveDumpUncorralProcessors(a1 + 312, 1, v5, v6);
    }
    IopLiveDumpTraceMmDuplicateMemoryFailure(a1, v7);
    if ( v7 == 258 )
    {
      *(_DWORD *)(a1 + 80) |= 0x40u;
      v7 = -1073740682;
    }
  }
  else
  {
    if ( VslVsmEnabled && (*(_QWORD *)(a1 + 696) || *(_QWORD *)(a1 + 704)) )
    {
      VslFinalizeLiveDumpInSk((_QWORD *)(a1 + 192), (_QWORD *)(a1 + 200), a1 + 144);
    }
    if ( HvlpOfflineDumpFeatureEnabled && qword_140F8F120 && *(_QWORD *)&HvlpLocalCrashdumpArea )
    {
      memset_0(*(void **)&HvlpLocalCrashdumpArea, 0, (unsigned int)HvlpCrashDumpAreaSize);
    }
    *(_QWORD *)(a1 + 480) = IopLiveDumpGetMillisecondCounter(0) - v3;
    IopLiveDumpTraceCaptureMemoryPages(a1);
  }
  SaveSupervisorState = 0;
  if ( (unsigned int)dword_140E06EA0 > 5 && tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL) )
  {
    v9 = 0x1000000LL;
    v18 = &v9;
    v10 = *(_QWORD *)(a1 + 480);
    v19 = 8LL;
    v20 = &v10;
    v11 = *(_QWORD *)(a1 + 488);
    v22 = &v11;
    v12 = *(_QWORD *)(a1 + 496);
    v24 = &v12;
    v13 = *(_QWORD *)(a1 + 504);
    v26 = &v13;
    v14 = *(_QWORD *)(a1 + 512);
    v28 = &v14;
    v15 = *(_QWORD *)(a1 + 520);
    v30 = &v15;
    v16 = *(_QWORD *)(a1 + 528);
    v32 = &v16;
    v21 = 8LL;
    v23 = 8LL;
    v25 = 8LL;
    v27 = 8LL;
    v29 = 8LL;
    v31 = 8LL;
    v33 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, &word_14004649E, a1 + 968, a1 + 952, 10, v17);
  }
  return v7;
}
