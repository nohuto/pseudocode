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
  int v1; // edi
  unsigned int v3; // esi
  __int64 v4; // rax
  _QWORD **v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+20h] [rbp-38h]

  v1 = 0;
  v3 = 0;
  if ( *((_DWORD *)this + 44) == 2 && !*((_BYTE *)this + 182) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 9) + 40LL))(**((_QWORD **)this + 9));
    v5 = *(_QWORD ***)this;
    v6 = *((unsigned int *)this + 52);
    v7 = *(unsigned int *)(v4 + 640);
    LODWORD(v4) = *((_DWORD *)this + 53);
    *((_BYTE *)this + 182) = 1;
    LODWORD(v10) = v4;
    v8 = NtConfirmCompositionSurfaceIndependentFlipEntry((__int64)v5[4], (__int64)this + 24, v7, v6, v10);
    if ( v8 >= 0 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        LOBYTE(v1) = *((_BYTE *)this + 181) != 0;
        LODWORD(v11) = *((_DWORD *)this + 53);
        McTemplateU0xxqqqqq_EventWriteTransfer(
          (unsigned int)v11,
          *((unsigned __int8 *)this + 182),
          *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
          *((_QWORD *)this + 3),
          v11,
          1,
          v1,
          *((_DWORD *)this + 54),
          *((unsigned __int8 *)this + 182));
      }
    }
    else
    {
      v3 = v8 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8 | 0x10000000, 0x524u, 0LL);
    }
  }
  return v3;
}
