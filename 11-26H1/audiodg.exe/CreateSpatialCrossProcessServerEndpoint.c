/*
 * XREFs of CreateSpatialCrossProcessServerEndpoint
 * Callers:
 *     ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CreateSpatialCrossProcessServerEndpoint(void *Buf1, _OWORD *a2, int a3, __int64 a4, __int64 a5)
{
  void **v6; // rbx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD); // rax
  _OWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = (void **)&unk_1400C0080;
  while ( memcmp_0(Buf1, v6, 0x10uLL) || a3 != *((_DWORD *)v6 + 4) )
  {
    v6 += 4;
    if ( v6 == &std::bad_weak_ptr::`vftable' )
    {
      v9 = -2147418113;
      v10 = 82LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpendpointcreation.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  v12 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v6[3];
  v13[0] = *a2;
  v9 = v12(v13, &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d, a5);
  if ( v9 < 0 )
  {
    v10 = 77LL;
    goto LABEL_6;
  }
  return 0LL;
}
