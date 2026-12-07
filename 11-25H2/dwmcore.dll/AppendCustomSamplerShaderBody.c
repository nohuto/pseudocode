/*
 * XREFs of AppendCustomSamplerShaderBody
 * Callers:
 *     AppendShaderBody
 * Callees:
 *     ??1?$vector_facade@_NV?$buffer_impl@_N$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?clear_region@?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?reserve_region@?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAD_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     AppendColorModifications
 *     GetExtendModeDecoration
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall AppendCustomSamplerShaderBody(
        _QWORD *a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rbx
  unsigned __int64 v12; // r8
  char *v13; // rax
  ColorConversion::Shader *v14; // rdi
  int appended; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  char v19; // cl
  char ExtendModeDecoration; // al
  void *v21; // [rsp+20h] [rbp-A1h]
  __int128 v22; // [rsp+50h] [rbp-71h] BYREF
  void *v23[3]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v24[48]; // [rsp+78h] [rbp-49h] BYREF
  char v25; // [rsp+A8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v11 = -1LL;
  v23[0] = v24;
  v23[1] = v24;
  v23[2] = &v25;
  do
  {
    ++v11;
  }
  while ( *(_BYTE *)(*(_QWORD *)(a3 + 32) + v11) );
  v12 = v11 + 3;
  if ( v11 == -3 )
  {
    detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)v23,
      0LL,
      -(__int64)v12);
  }
  else
  {
    v13 = detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::reserve_region(
            (detail::liberal_expansion_policy *)v23,
            0LL,
            v12);
    memset_0(v13, 0, v11 + 3);
  }
  memcpy_0(v23[0], *(const void **)(a3 + 32), v11 + 1);
  v14 = (ColorConversion::Shader *)(a4 + 32LL * (unsigned __int8)*(_WORD *)(a3 + 44));
  if ( *((_BYTE *)v14 + 18) )
  {
    v19 = *((_BYTE *)v14 + 16);
    if ( v19 )
    {
      *((_BYTE *)v23[0] + v11) = GetExtendModeDecoration(v19);
      ExtendModeDecoration = GetExtendModeDecoration(*((_BYTE *)v14 + 17));
      *((_BYTE *)v23[0] + v11 + 1) = ExtendModeDecoration;
      *((_BYTE *)v23[0] + v11 + 2) = 0;
    }
  }
  v22 = *(_OWORD *)a3;
  appended = CShaderLinkingGraphBuilder::AppendNode(a1, a2, a5, a6, (__int64)v23[0], &v22);
  v16 = appended;
  if ( appended >= 0 )
  {
    LOBYTE(v21) = *(_BYTE *)(a4 + 139);
    appended = AppendColorModifications(a1, v14, a2, a7, v21);
    v16 = appended;
    if ( appended >= 0 )
    {
      v16 = 0;
      goto LABEL_9;
    }
    v17 = 1194LL;
  }
  else
  {
    v17 = 1184LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shaderlinking.cpp",
    (const char *)(unsigned int)appended);
LABEL_9:
  detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::~vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>((__int64)v23);
  return v16;
}
