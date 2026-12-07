/*
 * XREFs of ?ConfirmIndependentFlipEntry@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 * Callers:
 *     ?ConfirmIndependentFlipEntry@CGlobalCompositionSurfaceInfo@@UEAAJ_K@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::ConfirmIndependentFlipEntry(
        CGlobalCompositionSurfaceInfo::CBindInfo *this)
{
  int v1; // esi
  unsigned int v3; // edi
  __int64 v5; // rax
  _QWORD **v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+20h] [rbp-38h]

  v1 = 0;
  v3 = 0;
  if ( *((_DWORD *)this + 52) == 2 && !*((_BYTE *)this + 214) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 13) + 40LL))(**((_QWORD **)this + 13));
    v6 = *(_QWORD ***)this;
    v7 = *((unsigned int *)this + 60);
    v8 = *(unsigned int *)(v5 + 632);
    LODWORD(v5) = *((_DWORD *)this + 61);
    *((_BYTE *)this + 214) = 1;
    LODWORD(v10) = v5;
    v9 = NtConfirmCompositionSurfaceIndependentFlipEntry((__int64)v6[4], (__int64)this + 24, v8, v7, v10);
    if ( v9 >= 0 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        LOBYTE(v1) = *((_BYTE *)this + 213) != 0;
        LODWORD(v11) = *((_DWORD *)this + 61);
        McTemplateU0xxqqqqq_EventWriteTransfer(
          (unsigned int)v11,
          *((unsigned __int8 *)this + 214),
          *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
          *((_QWORD *)this + 3),
          v11,
          1,
          v1,
          *((_DWORD *)this + 62),
          *((unsigned __int8 *)this + 214));
      }
    }
    else
    {
      v3 = v9 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9 | 0x10000000, 0x54Eu, 0LL);
    }
  }
  return v3;
}
