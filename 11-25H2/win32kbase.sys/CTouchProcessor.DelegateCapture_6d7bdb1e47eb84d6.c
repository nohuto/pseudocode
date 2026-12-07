/*
 * XREFs of ?DelegateCapture@CTouchProcessor@@AEAA?AUtagINPUTDEST@@_KHPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?DelegateCaptureInt@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerCaptureData@@H@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_OWORD *__fastcall CTouchProcessor::DelegateCapture(PERESOURCE *a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // edi
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  const struct tagINPUTDEST *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int128 v21; // xmm2
  __int128 v22; // xmm7
  __m128i v23; // xmm0
  __int128 v24; // xmm6
  __int128 v25; // xmm5
  __int128 v26; // xmm4
  __int128 v27; // xmm3
  __int128 v28; // xmm1
  _OWORD v30[7]; // [rsp+38h] [rbp-D0h] BYREF
  char v31; // [rsp+A8h] [rbp-60h]
  _OWORD v32[7]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v33[128]; // [rsp+128h] [rbp+20h] BYREF

  memset(v30, 0, sizeof(v30));
  v8 = 0;
  v31 = 0;
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11076);
  }
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(a1, a3);
  if ( PointerCaptureData )
  {
    *(_WORD *)a5 = *((_WORD *)PointerCaptureData + 10);
    *(_DWORD *)(a5 + 4) = *((_DWORD *)PointerCaptureData + 6);
    v18 = (const struct tagINPUTDEST *)CTouchProcessor::DelegateCaptureInt(
                                         (__int64)a1,
                                         v32,
                                         (__int64)PointerCaptureData,
                                         1);
    CInputDest::CInputDest((CInputDest *)v33, v18);
    CInputDest::operator=((CInputDest *)v30, (CInputDest *)v33);
    CInputDest::~CInputDest((CInputDest *)v33, v19, v20);
    v21 = v30[5];
    v22 = v30[0];
    v23 = (__m128i)v30[5];
    v24 = v30[1];
    v25 = v30[2];
    v26 = v30[3];
    v27 = v30[4];
    v28 = v30[6];
    *(_OWORD *)(a5 + 8) = v30[0];
    *(_OWORD *)(a5 + 24) = v24;
    *(_OWORD *)(a5 + 40) = v25;
    *(_OWORD *)(a5 + 56) = v26;
    *(_OWORD *)(a5 + 72) = v27;
    *(__m128i *)(a5 + 88) = v23;
    *(_OWORD *)(a5 + 104) = v28;
    LOBYTE(v8) = _mm_cvtsi128_si32(_mm_srli_si128(v23, 12)) != 0;
    *(_DWORD *)(a5 + 120) = v8;
    *a2 = v22;
    a2[1] = v24;
    a2[2] = v25;
    a2[3] = v26;
    a2[4] = v27;
    a2[5] = v21;
    a2[6] = v28;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11084);
    v12 = v30[1];
    *a2 = v30[0];
    v13 = v30[2];
    a2[1] = v12;
    v14 = v30[3];
    a2[2] = v13;
    v15 = v30[4];
    a2[3] = v14;
    v16 = v30[5];
    a2[4] = v15;
    v17 = v30[6];
    a2[5] = v16;
    a2[6] = v17;
  }
  CInputDest::~CInputDest((CInputDest *)v30, v10, v11);
  return a2;
}
