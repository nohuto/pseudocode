/*
 * XREFs of ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 * Callers:
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ?GetInputSpace@InputConfig@@SA_NU_LUID@@PEAVCLockedInputSpace@@@Z
 *     EngMulDiv
 *     HMValidateSharedHandleNoRip
 *     RIMGetMonitorPhysicalSize
 *     RIMGetVirtualDesktopPhysicalSize
 *     rimUpdatePointerDeviceOrientation
 */

void __fastcall rimSetPointerDeviceOutputConfig(
        struct RIMDEV *a1,
        struct tagHID_POINTER_DEVICE_INFO *a2,
        struct CLockedInputSpace *a3,
        struct CLockedInputSpaceRegion *a4)
{
  __int64 v4; // r14
  _QWORD *v5; // rax
  __int128 v6; // xmm0
  __int128 v8; // xmm1
  __int64 v10; // r8
  struct _LUID *v11; // rbx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  _OWORD *v17; // rax
  char *v18; // r8
  __int64 v19; // r10
  __int64 v20; // r9
  INT v21; // esi
  INT v22; // r12d
  INT v23; // edi
  INT v24; // ebp
  INT v25; // r15d
  INT v26; // ebx
  INT v27; // r14d
  __int64 v28; // [rsp+20h] [rbp-48h] BYREF
  PERESOURCE *v29; // [rsp+28h] [rbp-40h]
  _BYTE v30[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v31; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)a4;
  v5 = *(_QWORD **)a3;
  v6 = *(_OWORD *)((char *)a2 + 124);
  *((_DWORD *)a2 + 56) = 1;
  v8 = *(_OWORD *)((char *)a2 + 140);
  v31 = v4;
  *((_OWORD *)a2 + 12) = v6;
  v28 = 0LL;
  *((_OWORD *)a2 + 13) = v8;
  *((_OWORD *)a2 + 11) = v8;
  *((_OWORD *)a2 + 10) = *(_OWORD *)v4;
  *(_QWORD *)((char *)a2 + 228) = *v5;
  v29 = (PERESOURCE *)(W32GetUserSessionState(a1, a2, a3) + 19832);
  ExEnterCriticalRegionAndAcquireResourceShared(*v29);
  v11 = (struct _LUID *)((char *)a2 + 240);
  if ( *((_DWORD *)a2 + 59) && InputConfig::GetInputSpace(*v11, (struct CLockedInputSpace *)&v28, v10) )
  {
    *(struct _LUID *)((char *)a2 + 228) = *v11;
    if ( *((_DWORD *)a2 + 62) )
    {
      v12 = (_OWORD *)((char *)a2 + 252);
    }
    else
    {
      v12 = (_OWORD *)(v28 + 24);
    }
    *((_OWORD *)a2 + 10) = *v12;
  }
  else
  {
    *((_DWORD *)a2 + 59) = 0;
    *(_OWORD *)((char *)a2 + 252) = 0LL;
    *v11 = 0LL;
    *((_DWORD *)a2 + 62) = 0;
  }
  if ( (*((_DWORD *)a2 + 92) & 8) != 0 && *((_DWORD *)a2 + 91) == 1 )
  {
    v13 = *((_QWORD *)a2 + 20);
    v14 = (unsigned int)(HIDWORD(*((_QWORD *)a2 + 21)) - HIDWORD(v13));
    *((_DWORD *)a2 + 50) = *((_QWORD *)a2 + 21) - v13;
    *((_DWORD *)a2 + 51) = v14;
    if ( *((_DWORD *)a1 + 340) )
    {
      v15 = HMValidateSharedHandleNoRip(*((_QWORD *)a1 + 171), v14, v10);
      v17 = (_OWORD *)RIMGetMonitorPhysicalSize((__int64)v30, v15, v16);
    }
    else
    {
      v17 = (_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v30, v14, v10);
    }
    v18 = (char *)a2 + 30;
    v19 = 6LL;
    *((_OWORD *)a2 + 11) = *v17;
    do
    {
      v20 = *(unsigned int *)(v18 + 2);
      if ( (_DWORD)v20 != -1 && *((_WORD *)v18 - 1) == 1 )
      {
        if ( *(_WORD *)v18 == 48 )
        {
          *((_DWORD *)a2 + 15 * v20 + 113) = *((_DWORD *)a2 + 50) - 1;
        }
        if ( *(_WORD *)v18 == 49 )
        {
          *((_DWORD *)a2 + 15 * v20 + 113) = *((_DWORD *)a2 + 51) - 1;
        }
      }
      v18 += 16;
      --v19;
    }
    while ( v19 );
  }
  else if ( *((_DWORD *)a1 + 340) && (*(_DWORD *)(v4 + 16) & 2) != 0 )
  {
    v21 = *((_DWORD *)a2 + 37);
    v22 = *((_DWORD *)a2 + 38);
    *((_DWORD *)a2 + 56) = *(_DWORD *)(v4 + 164);
    v23 = *(_DWORD *)(v4 + 176);
    v24 = *(_DWORD *)(v4 + 192);
    v25 = *(_DWORD *)(v4 + 180);
    v26 = *(_DWORD *)(v4 + 188);
    v27 = *(_DWORD *)(v4 + 196);
    *((_DWORD *)a2 + 52) = EngMulDiv(*(_DWORD *)(v31 + 184), v21, v23);
    *((_DWORD *)a2 + 53) = EngMulDiv(v26, v22, v25);
    *((_DWORD *)a2 + 54) = EngMulDiv(v24, v21, v23);
    *((_DWORD *)a2 + 55) = EngMulDiv(v27, v22, v25);
    *((_DWORD *)a2 + 46) = *((_DWORD *)a2 + 54) - *((_DWORD *)a2 + 52);
    *((_DWORD *)a2 + 47) = *((_DWORD *)a2 + 55) - *((_DWORD *)a2 + 53);
    rimUpdatePointerDeviceOrientation((__int64)a2);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*v29);
}
