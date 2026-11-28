/*
 * XREFs of HidpEtwFdo @ 0x18001D358
 * Callers:
 *     HidpEtwRundown @ 0x180016490 (HidpEtwRundown.c)
 *     HidpFdoInitializeDevice @ 0x180018C5C (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall HidpEtwFdo(__int64 a1, const GUID *a2, char a3)
{
  unsigned int v3; // r9d
  char *Pool2; // rdi
  int v8; // esi
  char v9; // dl
  int v10; // ecx
  void *v11; // rax
  int v12; // r8d
  void *v13; // rax
  int v14; // r8d
  void *v15; // rax
  int v16; // r8d
  void *v17; // rax
  int v18; // r8d
  void *v19; // rax
  PVOID v20; // rcx
  int *v21; // r8
  int v22; // eax
  __int64 v23; // rax
  int v24; // ecx
  unsigned int v25; // r10d
  __int64 v26; // r8
  char *v27; // rcx
  char *v28; // rax
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+6Ch] [rbp-94h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  void *v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+BCh] [rbp-44h]
  void *v43; // [rsp+C0h] [rbp-40h]
  int v44; // [rsp+C8h] [rbp-38h]
  int v45; // [rsp+CCh] [rbp-34h]
  void *v46; // [rsp+D0h] [rbp-30h]
  int v47; // [rsp+D8h] [rbp-28h]
  int v48; // [rsp+DCh] [rbp-24h]
  void *v49; // [rsp+E0h] [rbp-20h]
  int v50; // [rsp+E8h] [rbp-18h]
  int v51; // [rsp+ECh] [rbp-14h]
  void *v52; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+F8h] [rbp-8h]
  int v54; // [rsp+FCh] [rbp-4h]
  unsigned int *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  int *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  void *v59; // [rsp+120h] [rbp+20h]
  int v60; // [rsp+128h] [rbp+28h]
  int v61; // [rsp+12Ch] [rbp+2Ch]
  __int64 v62; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  int *v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  int *v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  __int64 v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  __int64 v70; // [rsp+170h] [rbp+70h]
  __int64 v71; // [rsp+178h] [rbp+78h]
  __int64 v72; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+188h] [rbp+88h]
  __int64 v74; // [rsp+190h] [rbp+90h]
  __int64 v75; // [rsp+198h] [rbp+98h]
  __int64 v76; // [rsp+1A0h] [rbp+A0h]
  __int64 v77; // [rsp+1A8h] [rbp+A8h]
  __int64 v78; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]
  char *v80; // [rsp+1C0h] [rbp+C0h]
  int v81; // [rsp+1C8h] [rbp+C8h]
  int v82; // [rsp+1CCh] [rbp+CCh]

  v3 = *(_DWORD *)(a1 + 168);
  v30 = 0;
  v29 = v3;
  Pool2 = 0LL;
  v8 = 0;
  if ( v3 )
  {
    v8 = 68 * v3;
    Pool2 = (char *)ExAllocatePool2(64LL, 68 * v3, 1130654024LL);
    if ( !Pool2 )
    {
      v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v9,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 680),
          2u,
          3u,
          0x4Au,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)a1,
          v29,
          v8);
      return;
    }
    v3 = v29;
  }
  v10 = 2;
  *(_QWORD *)&UserData.Size = 4LL;
  v35 = 2LL;
  UserData.Ptr = a1 + 1856;
  v37 = 2LL;
  v34 = a1 + 108;
  v36 = a1 + 110;
  v38 = a1 + 112;
  v11 = *(void **)(a1 + 16);
  v39 = 2LL;
  if ( v11 )
  {
    v12 = *(_DWORD *)(a1 + 24);
  }
  else
  {
    v12 = 2;
    v11 = &unk_18002AD90;
  }
  v40 = v11;
  v13 = *(void **)(a1 + 32);
  v41 = v12;
  v42 = 0;
  if ( v13 )
  {
    v14 = *(_DWORD *)(a1 + 40);
  }
  else
  {
    v14 = 2;
    v13 = &unk_18002AD90;
  }
  v43 = v13;
  v15 = *(void **)(a1 + 48);
  v44 = v14;
  v45 = 0;
  if ( v15 )
  {
    v16 = *(_DWORD *)(a1 + 56);
  }
  else
  {
    v16 = 2;
    v15 = &unk_18002AD90;
  }
  v46 = v15;
  v17 = *(void **)(a1 + 64);
  v47 = v16;
  v48 = 0;
  if ( v17 )
  {
    v18 = *(_DWORD *)(a1 + 72);
  }
  else
  {
    v18 = 2;
    v17 = &unk_18002AD90;
  }
  v49 = v17;
  v19 = *(void **)(a1 + 80);
  v50 = v18;
  v51 = 0;
  if ( v19 )
    v10 = *(_DWORD *)(a1 + 88);
  else
    v19 = &unk_18002AD90;
  v53 = v10;
  v20 = *(PVOID *)(a1 + 136);
  v52 = v19;
  v54 = 0;
  v55 = &v29;
  v56 = 4LL;
  if ( !v20 || v20 == MmBadPointer || (v21 = (int *)(a1 + 144), (v22 = *(_DWORD *)(a1 + 144)) == 0) )
  {
    v22 = 0;
    v21 = &v30;
    v20 = 0LL;
  }
  v60 = v22;
  v62 = a1 + 364;
  v23 = *(unsigned int *)(a1 + 1584);
  v57 = v21;
  v58 = 4LL;
  v59 = v20;
  v61 = 0;
  v63 = 4LL;
  v24 = *(_DWORD *)(a1 + 4 * v23 + 1556);
  v64 = &v31;
  v32 = *(_DWORD *)(a1 + 248);
  v66 = &v32;
  v68 = a1 + 2104;
  v70 = a1 + 2064;
  v72 = a1 + 2072;
  v74 = a1 + 2080;
  v76 = a1 + 2088;
  v31 = v24;
  v65 = 4LL;
  v67 = 4LL;
  v69 = 8LL;
  v71 = 8LL;
  v73 = 8LL;
  v75 = 8LL;
  v77 = 8LL;
  v78 = a1 + 2096;
  v79 = 8LL;
  if ( v3 )
  {
    v25 = 0;
    do
    {
      v26 = *(_QWORD *)(a1 + 152) + 424LL * v25;
      v27 = &Pool2[68 * v25];
      *(_DWORD *)v27 = *(_DWORD *)v26;
      *((_WORD *)v27 + 2) = *(_WORD *)(v26 + 8);
      *((_WORD *)v27 + 3) = *(_WORD *)(v26 + 10);
      *((_DWORD *)v27 + 2) = *(_DWORD *)(v26 + 352);
      *(_QWORD *)(v27 + 12) = *(_QWORD *)(v26 + 360);
      *(_QWORD *)(v27 + 20) = *(_QWORD *)(v26 + 376);
      *(_QWORD *)(v27 + 28) = *(_QWORD *)(v26 + 384);
      *(_QWORD *)(v27 + 36) = *(_QWORD *)(v26 + 392);
      *(_QWORD *)(v27 + 44) = *(_QWORD *)(v26 + 400);
      *(_QWORD *)(v27 + 52) = *(_QWORD *)(v26 + 408);
      *(_QWORD *)(v27 + 60) = *(_QWORD *)(v26 + 416);
      if ( a3 )
        _InterlockedExchange64((volatile __int64 *)(v26 + 416), 0LL);
      ++v25;
    }
    while ( v25 < v29 );
    v28 = Pool2;
  }
  else
  {
    v8 = 0;
    v28 = 0LL;
  }
  v80 = v28;
  v81 = v8;
  v82 = 0;
  EtwWrite(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_DEVICE_INFORMATION_V2, a2, 0x16u, &UserData);
  if ( a3 )
    _InterlockedExchange64((volatile __int64 *)(a1 + 2096), 0LL);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
}
