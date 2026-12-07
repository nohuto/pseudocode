/*
 * XREFs of ??$make_unique@UDuckingDescriptorAndId@@AEAY01$$CBGMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY01$$CBG$$QEAM$$QEAH2@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??0DuckingDescriptorAndId@@QEAA@PEBGM_J_NW4EndpointApplicability@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float,int,int,0>(
        _QWORD *a1,
        _WORD *a2,
        float *a3,
        int *a4,
        _DWORD *a5)
{
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  bool v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+28h] [rbp-30h]

  v9 = 0LL;
  v10 = operator new(0x30uLL);
  if ( v10 )
  {
    v13 = 0;
    v12 = *a5 != 0;
    v9 = DuckingDescriptorAndId::DuckingDescriptorAndId(v10, a2, *a3, *a4, v12, v13);
  }
  *a1 = v9;
  return a1;
}
