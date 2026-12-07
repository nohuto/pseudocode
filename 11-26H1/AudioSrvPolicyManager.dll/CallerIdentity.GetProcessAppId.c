/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
 *     ?CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z
 *     ?Free@ARI@@YAXPEAX@Z
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     memcpy_0
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(CallerIdentity *this, _QWORD *a2, unsigned __int16 **a3)
{
  void *v4; // rdx
  signed __int32 v5; // ebx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v6; // r9
  void *v7; // rdx
  ARI::ProcessToken::SysAppId *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
  _WORD *v13; // rbx
  unsigned int v14; // edi
  void *v15; // rdx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  char *v21; // rbx
  __int64 v22; // rax
  int v23; // edi
  _WORD *v24; // rdi
  void *v25; // rdx
  int PackageFamilyName; // eax
  __int64 v27; // rdx
  void *v28; // rcx
  unsigned int *v29; // r9
  unsigned int v30; // eax
  __int64 v31; // rcx
  int v32; // [rsp+20h] [rbp-20h]
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &pv, (void **)a3);
  if ( !v5 )
  {
    v5 = ARI::ProcessToken::SysAppId::Open(pv, P, (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1], v6);
    ARI::ProcessToken::SysAppId::CloseToken((ARI::ProcessToken::SysAppId *)pv, v7);
  }
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
  }
  if ( v5 == -2147023728 || v5 == -2147024891 )
  {
    goto LABEL_6;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      165LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v5);
LABEL_6:
    if ( P[0] )
    {
      ARI::Free(P[0], v4);
    }
    return (unsigned int)v5;
  }
  v9 = (ARI::ProcessToken::SysAppId *)P[1];
  v10 = *((_QWORD *)P[1] + 4);
  v11 = *(unsigned __int16 *)(v10 + 16) >> 1;
  v12 = v11 + 1;
  if ( (_DWORD)v11 == -1 )
  {
    v13 = (_WORD *)(2 * v11);
    memcpy_0(0LL, *(const void **)(v10 + 24), 2 * v11);
    *v13 = 0;
LABEL_13:
    v14 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)0x8000FFFFLL);
LABEL_14:
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v15);
    return v14;
  }
  LODWORD(pv) = 0;
  PackageFamilyName = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
                        (ARI::ProcessToken::SysAppId *)P[1],
                        0LL,
                        &pv,
                        0LL);
  if ( PackageFamilyName != 122 )
  {
    if ( PackageFamilyName )
    {
      goto LABEL_13;
    }
    if ( !(v12 + (_DWORD)pv) )
    {
      v27 = (unsigned int)((_DWORD)pv - 1);
      *(_WORD *)(2 * v27) = 33;
      ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
        v9,
        (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)~(_DWORD)v27,
        &pv,
        (unsigned int *)(2 * v27 + 2));
      goto LABEL_13;
    }
  }
  v16 = v12 + (_DWORD)pv;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v19 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, 0LL, v16, v32, &pv);
  v14 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v19);
    v28 = pv;
LABEL_33:
    CoTaskMemFree(v28);
    goto LABEL_14;
  }
  v20 = *((_QWORD *)v9 + 4);
  v21 = (char *)pv;
  v22 = *(unsigned __int16 *)(v20 + 16) >> 1;
  v23 = v22 + 1;
  if ( (_DWORD)v22 != -1 )
  {
    v29 = (unsigned int *)pv;
    LODWORD(pv) = 0;
    v30 = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
            v9,
            (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v16,
            &pv,
            v29);
    if ( v30 != 122 )
    {
      if ( v30 )
      {
LABEL_32:
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                172LL,
                (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                (const char *)v30);
        v28 = v21;
        goto LABEL_33;
      }
      if ( v16 >= v23 + (int)pv )
      {
        v31 = (unsigned int)((_DWORD)pv - 1);
        *(_WORD *)&v21[2 * v31] = 33;
        ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
          v9,
          (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v16 - (unsigned int)v31 - 1),
          &pv,
          (unsigned int *)&v21[2 * (unsigned int)v31 + 2]);
        goto LABEL_19;
      }
    }
    v30 = 122;
    goto LABEL_32;
  }
  v24 = (_WORD *)(2 * v22);
  memcpy_0(0LL, *(const void **)(v20 + 24), 2 * v22);
  *v24 = 0;
LABEL_19:
  *a2 = v21;
  CoTaskMemFree(0LL);
  if ( P[0] )
  {
    ARI::Free(P[0], v25);
  }
  return 0LL;
}
