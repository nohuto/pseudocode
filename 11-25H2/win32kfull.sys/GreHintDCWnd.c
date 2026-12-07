/*
 * XREFs of GreHintDCWnd
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     UpdateRedirectedDCE
 * Callees:
 *     ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     UserGetHwndProcess
 */

__int64 __fastcall GreHintDCWnd(Gre::Base *a1, unsigned __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 HwndProcess; // rax
  __int64 v19; // rbx
  unsigned __int64 v20; // rdi
  __int64 v21; // r15
  int v22; // eax
  __m128 v23; // xmm1
  void *v24[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v25; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+38h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v27; // [rsp+40h] [rbp-40h]
  __int64 v28; // [rsp+48h] [rbp-38h]
  int v29; // [rsp+50h] [rbp-30h]
  _OWORD v30[2]; // [rsp+58h] [rbp-28h] BYREF

  v27 = Gre::Base::Globals(a1);
  v28 = 0LL;
  v25 = 0LL;
  memset(v30, 0, sizeof(v30));
  v26 = 0;
  v29 = 0;
  PushThreadGuardedObject(
    (__int64)v30,
    (__int64)&v25,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v9 = 1;
  LOBYTE(v10) = 1;
  v11 = HmgShareLockEx((__int64)a1, v10, 0LL);
  v25 = v11;
  v14 = v11;
  if ( v11 )
  {
    *(_QWORD *)(v11 + 464) = a2;
    v16 = *(_QWORD *)(v11 + 496);
    if ( !v16 || *(int *)(v16 + 112) < 0 )
    {
      if ( a2
        && (v20 = a2 >> 1,
            v24[0] = 0LL,
            v21 = *(_QWORD *)(W32GetSessionState(v13, v12) + 96),
            RtlTestBit((PRTL_BITMAP)(v21 + 4848), v20 & 0x3FFF))
        && NSInstrumentation::CPointerHashTable::Lookup(
             *(NSInstrumentation::CPointerHashTable **)(v21 + 4840),
             v20 & 0x3FFF,
             v24)
        && LOWORD(v24[0]) != 96 )
      {
        v23 = (__m128)COERCE_UNSIGNED_INT((float)(unsigned __int16)GreGetScaledLogPixels((__int64)v24[0]));
        v23.m128_f32[0] = v23.m128_f32[0] / 96.0;
        DC::vSetDpiScaling(v14, _mm_unpacklo_ps(v23, v23).m128_i64[0]);
      }
      else
      {
        v22 = *(_DWORD *)(v14 + 520);
        if ( (v22 & 1) != 0 )
        {
          *(_DWORD *)(v14 + 36) |= 0x10u;
          *(_QWORD *)(v14 + 524) = 0LL;
          *(_DWORD *)(v14 + 520) = v22 & 0xFFFFFFF8 | 4;
          *(_QWORD *)(v14 + 532) = 0LL;
          DC::vUpdateCachedDPIScaleValue((DC *)v14);
        }
      }
    }
    v17 = v25;
    *(_QWORD *)(v25 + 472) = a3;
    if ( a3 )
    {
      HwndProcess = UserGetHwndProcess(a3);
    }
    else
    {
      HwndProcess = 0LL;
    }
    *(_QWORD *)(v17 + 480) = HwndProcess;
    *(_DWORD *)(v25 + 488) = a4;
    *(_DWORD *)(v25 + 492) = a5;
    if ( v25 )
    {
      LODWORD(v24[0]) = 0;
      v19 = *(_QWORD *)v25;
      HmgDecrementShareReferenceCountEx(v25, (__int64)v24);
      if ( LODWORD(v24[0]) )
      {
        GrepDeleteDC(v19, 0x2000000LL);
      }
    }
  }
  else
  {
    v9 = 0;
  }
  PopThreadGuardedObject((__int64)v30);
  return v9;
}
