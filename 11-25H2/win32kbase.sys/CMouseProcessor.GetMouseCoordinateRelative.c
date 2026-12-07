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
        int a3,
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
  __int64 UserSessionState; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  _OWORD v40[44]; // [rsp+48h] [rbp-C0h] BYREF
  int v41; // [rsp+360h] [rbp+258h] BYREF
  int v42; // [rsp+368h] [rbp+260h] BYREF

  v42 = a3;
  v41 = a2;
  CMouseProcessor::ApplyAccelerationToDelta(a1, a2, a3, *a4, (a8 & 2) != 0, a5, &v41, &v42);
  switch ( *((_DWORD *)a1 + 882) )
  {
    case 1:
      goto LABEL_2;
    case 2:
      a4->x -= v42;
      result = (unsigned int)v41;
      goto LABEL_3;
    case 3:
      a4->x -= v41;
      result = (unsigned int)(a4->y - v42);
      break;
    case 4:
      a4->x += v42;
      result = (unsigned int)(a4->y - v41);
      break;
    default:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3227);
LABEL_2:
      a4->x += v41;
      result = (unsigned int)v42;
LABEL_3:
      a4->y += result;
      goto LABEL_4;
  }
  a4->y = result;
LABEL_4:
  if ( (a8 & 4) == 0 )
  {
    UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v40, v10, v11);
    v14 = UnionRegion->m128i_u32[2];
    v15 = *UnionRegion;
    LOWORD(v14) = v14 - _mm_cvtsi128_si32(*UnionRegion) - 1;
    v16 = LOWORD(a4->x) | ((unsigned __int16)v14 << 16);
    UserSessionState = W32GetUserSessionState(v14, v17);
    v21 = 3LL * *(unsigned int *)(W32GetUserSessionState(v20, v19) + 15748);
    v22 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v15, 12));
    *(_DWORD *)(UserSessionState + 8 * v21 + 15752) = v16;
    LOWORD(v22) = v22 - _mm_cvtsi128_si32(_mm_srli_si128(v15, 4)) - 1;
    v23 = LOWORD(a4->y) | ((unsigned __int16)v22 << 16);
    v24 = W32GetUserSessionState(v22, v21);
    v27 = *(unsigned int *)(W32GetUserSessionState(v26, v25) + 15748);
    *(_DWORD *)(v24 + 24 * v27 + 15756) = v23;
    v28 = W32GetUserSessionState(v27, 3 * v27);
    v31 = 3LL * *(unsigned int *)(W32GetUserSessionState(v30, v29) + 15748);
    v32 = a6;
    *(_DWORD *)(v28 + 8 * v31 + 15760) = a6;
    v33 = W32GetUserSessionState(v32, v31);
    v36 = 3 * (*(unsigned int *)(W32GetUserSessionState(v35, v34) + 15748) + 657LL);
    v37 = a7;
    *(_QWORD *)(v33 + 8 * v36) = a7;
    LODWORD(v33) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v37, v36) + 15748) + 1) & 0x3F;
    result = W32GetUserSessionState(v39, v38);
    *(_DWORD *)(result + 15748) = v33;
  }
  return result;
}
