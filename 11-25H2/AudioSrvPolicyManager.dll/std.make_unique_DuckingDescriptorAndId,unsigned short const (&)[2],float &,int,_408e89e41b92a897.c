/*
 * XREFs of ??$make_unique@UDuckingDescriptorAndId@@AEAY01$$CBGAEAMHHW4EndpointApplicability@@$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY01$$CBGAEAM$$QEAH2$$QEAW4EndpointApplicability@@@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??0DuckingDescriptorAndId@@QEAA@PEBGM_J_NW4EndpointApplicability@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float &,int,int,enum EndpointApplicability,0>(
        _QWORD *a1,
        __int64 a2,
        float *a3,
        int *a4,
        _DWORD *a5,
        int *a6)
{
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  bool v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+28h] [rbp-20h]

  v9 = 0LL;
  v10 = operator new(0x30uLL);
  if ( v10 )
  {
    v13 = *a6;
    v12 = *a5 != 0;
    v9 = DuckingDescriptorAndId::DuckingDescriptorAndId(v10, L"6", *a3, *a4, v12, v13);
  }
  *a1 = v9;
  return a1;
}
