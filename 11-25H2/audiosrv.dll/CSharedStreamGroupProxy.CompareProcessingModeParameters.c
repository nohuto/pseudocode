/*
 * XREFs of ?CompareProcessingModeParameters@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareAECProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 *     ?CompareStreamingEffectsOverrideProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_a8a3ec141be49a0429a3d190c13e56dc_::_lambda_a8a3ec141be49a0429a3d190c13e56dc_
 *     wil::details::lambda_call__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___::_lambda_call__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___
 *     wil::scope_exit__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___
 */

__int64 __fastcall CSharedStreamGroupProxy::CompareProcessingModeParameters(
        CSharedStreamGroupProxy *this,
        const struct CProcessingModeParameters *a2,
        enum PMP_MATCH_TYPE *a3)
{
  CSharedStreamGroupProxy *v5; // rsi
  __int128 *v6; // rax
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v15; // [rsp+70h] [rbp+20h] BYREF
  enum PMP_MATCH_TYPE *v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = a3;
  *(_DWORD *)a3 = 1;
  if ( !*((_QWORD *)this + 223) )
  {
    return 0LL;
  }
  v5 = (CSharedStreamGroupProxy *)((char *)this - 8);
  v6 = (__int128 *)lambda_a8a3ec141be49a0429a3d190c13e56dc_::_lambda_a8a3ec141be49a0429a3d190c13e56dc_(
                     &v12,
                     (__int64)this - 8,
                     (__int64)&v16);
  wil::scope_exit__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___((__int64)v13, v6);
  v15 = 0;
  v7 = CSharedStreamGroupProxy::CompareAECProcessingModeParameters(v5, a2, (enum PMP_MATCH_TYPE *)&v15);
  v9 = v7;
  if ( v7 < 0 )
  {
    v11 = 2051LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_9;
  }
  v10 = v15;
  if ( v15 != 1 )
  {
    *(_DWORD *)v16 = v15;
    if ( !v10 )
    {
      goto LABEL_8;
    }
  }
  v15 = 0;
  v7 = CSharedStreamGroupProxy::CompareStreamingEffectsOverrideProcessingModeParameters(
         v5,
         (__int128 **)a2,
         (enum PMP_MATCH_TYPE *)&v15,
         v8);
  v9 = v7;
  if ( v7 < 0 )
  {
    v11 = 2059LL;
    goto LABEL_14;
  }
  if ( v15 != 1 )
  {
    *(_DWORD *)v16 = v15;
  }
LABEL_8:
  v9 = 0;
LABEL_9:
  wil::details::lambda_call__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___::_lambda_call__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___((__int64)v13);
  return v9;
}
