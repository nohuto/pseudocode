/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18003990C
 * Callers:
 *     _lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_ @ 0x1800FE570 (_lambda_758c38640b581edb5340cc523171395a_--_lambda_invoker_cdecl_.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x18027D65C (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x18027DA90 (-v_SetActive@CredentialResetExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x180039A58 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CredentialResetExperienceManager::s_ReportRunning(unsigned __int8 a1)
{
  unsigned int v1; // esi
  struct ILockAppHost *v2; // rbx
  int (__fastcall *v3)(struct ILockAppHost *, GUID *, __int64 *); // rdi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, GUID *, GUID *, __int64 *); // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct ILockAppHost *v8; // rcx
  unsigned int Buffer; // [rsp+60h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  __int64 v11; // [rsp+70h] [rbp+38h] BYREF
  struct ILockAppHost *v12; // [rsp+78h] [rbp+40h] BYREF

  v1 = a1;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( (int)GetLockAppHost(&v12) >= 0 )
  {
    v11 = 0LL;
    v2 = v12;
    v3 = **(int (__fastcall ***)(struct ILockAppHost *, GUID *, __int64 *))v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( v3(v2, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v11) >= 0 )
    {
      v10 = 0LL;
      v4 = v11;
      v5 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( v5(v4, &IID_IAboveLockActivationManager, &GUID_f50a27f7_82b6_4711_be12_9becff694462, &v10) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 128LL))(v10, 4LL, v1);
      v6 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    v7 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  Buffer = v1;
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0LL, &Buffer, 4u, 0LL);
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct ILockAppHost *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
