/*
 * XREFs of ?VidMmInitDmaPoolGlobals@@YAJXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 VidMmInitDmaPoolGlobals(void)
{
  unsigned __int64 v0; // rcx
  unsigned __int64 v1; // r9
  _ERESOURCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  NTSTATUS v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8

  qword_140082938 = (__int64)&qword_140082930;
  qword_140082930 = (__int64)&qword_140082930;
  dword_140082A28 = dword_140082418;
  dword_140082A24 = dword_14008241C;
  qword_140082A00 = (unsigned int)dword_140082420;
  qword_1400829D0 = (unsigned int)dword_140082424;
  qword_1400829A0 = (unsigned int)dword_140082424;
  v0 = (unsigned int)dword_140082420 / 0x64uLL;
  qword_1400829F8 = 95 * v0;
  qword_1400829F0 = 85 * v0;
  qword_1400829E8 = 75 * v0;
  v1 = (unsigned int)dword_140082424 / 0x64uLL;
  qword_1400829C8 = 95 * v1;
  qword_140082998 = 95 * v1;
  qword_1400829C0 = 85 * v1;
  qword_140082990 = 85 * v1;
  qword_1400829B8 = 75 * v1;
  qword_140082988 = 75 * v1;
  v2 = (_ERESOURCE *)operator new(0x68uLL, 0x39326956u, POOL_FLAG_NON_PAGED);
  Resource = v2;
  if ( v2 )
  {
    v6 = ExInitializeResourceLite(v2);
    if ( v6 >= 0 )
    {
      dword_140082A20 = dword_140082428;
      return 0LL;
    }
    else
    {
      operator delete(Resource);
      Resource = 0LL;
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2018;
      DxgkLogInternalTriageEvent(
        v7,
        0x40000LL,
        v8,
        (__int64)L"Couldn't initialize the DMA pool AddRemove lock.\n",
        2018LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v6;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2009;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"Couldn't allocate memory for the DMA pool AddRemove lock.\n",
      2009LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
