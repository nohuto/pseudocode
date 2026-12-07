/*
 * XREFs of ?GetMouseCoordinateRelative@CMouseProcessor@@AEAAXJJPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 * Callers:
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 * Callees:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::GetMouseCoordinateRelative(
        CMouseProcessor *a1,
        __int64 a2,
        __int64 a3,
        struct tagPOINT *a4,
        struct _SUBPIXELS *a5,
        unsigned int a6,
        __int64 a7,
        char a8)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  __m128i *UnionRegion; // rax
  __int64 v14; // rcx
  __m128i v15; // xmm6
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 UserSessionState; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  _OWORD v50[44]; // [rsp+48h] [rbp-C0h] BYREF
  int v51; // [rsp+360h] [rbp+258h] BYREF
  int v52; // [rsp+368h] [rbp+260h] BYREF

  v52 = a3;
  v51 = a2;
  CMouseProcessor::ApplyAccelerationToDelta(a1, a2, a3, *a4, (a8 & 2) != 0, a5, &v51, &v52);
  switch ( *((_DWORD *)a1 + 882) )
  {
    case 1:
      goto LABEL_2;
    case 2:
      a4->x -= v52;
      result = (unsigned int)v51;
      goto LABEL_3;
    case 3:
      a4->x -= v51;
      result = (unsigned int)(a4->y - v52);
      break;
    case 4:
      a4->x += v52;
      result = (unsigned int)(a4->y - v51);
      break;
    default:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3126);
LABEL_2:
      a4->x += v51;
      result = (unsigned int)v52;
LABEL_3:
      a4->y += result;
      goto LABEL_4;
  }
  a4->y = result;
LABEL_4:
  if ( (a8 & 4) == 0 )
  {
    UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v50, v10, v11);
    v14 = UnionRegion->m128i_u32[2];
    v15 = *UnionRegion;
    LOWORD(v14) = v14 - _mm_cvtsi128_si32(*UnionRegion) - 1;
    v16 = LOWORD(a4->x) | ((unsigned __int16)v14 << 16);
    UserSessionState = W32GetUserSessionState(v14, v17, v18);
    v23 = 3LL * *(unsigned int *)(W32GetUserSessionState(v21, v20, v22) + 15748);
    v24 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v15, 12));
    *(_DWORD *)(UserSessionState + 8 * v23 + 15752) = v16;
    LOWORD(v24) = v24 - _mm_cvtsi128_si32(_mm_srli_si128(v15, 4)) - 1;
    v25 = LOWORD(a4->y) | ((unsigned __int16)v24 << 16);
    v27 = W32GetUserSessionState(v24, v23, v26);
    v31 = *(unsigned int *)(W32GetUserSessionState(v29, v28, v30) + 15748);
    *(_DWORD *)(v27 + 24 * v31 + 15756) = v25;
    v33 = W32GetUserSessionState(v31, 3 * v31, v32);
    v37 = 3LL * *(unsigned int *)(W32GetUserSessionState(v35, v34, v36) + 15748);
    v38 = a6;
    *(_DWORD *)(v33 + 8 * v37 + 15760) = a6;
    v40 = W32GetUserSessionState(v38, v37, v39);
    v44 = 3 * (*(unsigned int *)(W32GetUserSessionState(v42, v41, v43) + 15748) + 657LL);
    v45 = a7;
    *(_QWORD *)(v40 + 8 * v44) = a7;
    LODWORD(v40) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v45, v44, v46) + 15748) + 1) & 0x3F;
    result = W32GetUserSessionState(v48, v47, v49);
    *(_DWORD *)(result + 15748) = v40;
  }
  return result;
}
