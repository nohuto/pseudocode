/*
 * XREFs of ?SetIndependentFlipDuration@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJI@Z
 * Callers:
 *     ?SetIndependentFlipDuration@CGlobalCompositionSurfaceInfo@@UEAAJ_KI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipDuration(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        unsigned int a2)
{
  int v2; // edi
  __int64 v3; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rcx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  _BOOL8 v9; // r9
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+20h] [rbp-58h]
  void *v14; // [rsp+28h] [rbp-50h]
  void *v15; // [rsp+28h] [rbp-50h]
  char *v16; // [rsp+30h] [rbp-48h]
  int *v17; // [rsp+38h] [rbp-40h]
  int v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF
  int v20; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  v5 = 0;
  if ( a2 != *((_DWORD *)this + 54) )
  {
    v6 = *((_QWORD *)this + 24);
    v19 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_2c1fe8d2_95c7_47a6_865f_9c56f4e898cc,
           &v19);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x56Eu, 0LL);
    }
    else
    {
      v8 = *(_QWORD *)this;
      v17 = &v20;
      v16 = (char *)this + 212;
      v9 = *((_BYTE *)this + 181) != 0;
      LODWORD(v14) = 1 << *((_DWORD *)this + 52);
      v20 = 0;
      LODWORD(v12) = v3;
      v10 = NtSetCompositionSurfaceIndependentFlipInfo(
              *(_QWORD *)(v8 + 32),
              (__int64)this + 24,
              1LL,
              v9,
              v12,
              (__int64)v14);
      if ( v10 >= 0 )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
        {
          LOBYTE(v2) = *((_BYTE *)this + 181) != 0;
          v18 = *((unsigned __int8 *)this + 182);
          LODWORD(v17) = v3;
          LODWORD(v16) = v2;
          LODWORD(v15) = 1;
          LODWORD(v13) = *((_DWORD *)this + 53);
          McTemplateU0xxqqqqq_EventWriteTransfer(
            *(unsigned int *)(*(_QWORD *)this + 40LL),
            *((unsigned __int8 *)this + 182),
            *(unsigned int *)(*(_QWORD *)this + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)this + 40LL)) << 32),
            *((_QWORD *)this + 3),
            v13,
            v15,
            v16,
            v17,
            v18);
        }
        *((_DWORD *)this + 54) = v3;
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v19 + 320LL))(
          v19,
          g_qpcFrequency.QuadPart * v3 / 0x989680uLL);
      }
      else
      {
        v5 = v10 | 0x10000000;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10 | 0x10000000, 0x578u, 0LL);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v19);
  }
  return v5;
}
