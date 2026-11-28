/*
 * XREFs of ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180093DF4
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180093C78 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x18008DBE4 (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CAppCrusher::_HasConfirmAppCloseCapability(CAppCrusher *this, struct IImmersiveApplication *a2)
{
  __int64 v2; // rax
  char v3; // si
  int (__fastcall *v5)(struct IImmersiveApplication *, __int64, GUID *, __int64 *); // rbx
  bool *v6; // r9
  __int64 v7; // rcx
  CAppCrusher *v9; // [rsp+50h] [rbp+20h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp+28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF

  v9 = this;
  v2 = *(_QWORD *)a2;
  v11 = 0LL;
  v3 = 0;
  LOBYTE(v9) = 0;
  v5 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  if ( v5(a2, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v11) >= 0 )
  {
    dwProcessId = 0;
    if ( (*(int (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v11 + 48LL))(v11, &dwProcessId) >= 0 )
    {
      CallerIdentity::CheckProcessCapability(dwProcessId, (void *)L"confirmAppClose", (const unsigned __int16 *)&v9, v6);
      v3 = (char)v9;
    }
  }
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
