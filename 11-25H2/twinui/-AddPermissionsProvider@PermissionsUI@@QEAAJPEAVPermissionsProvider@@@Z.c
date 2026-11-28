/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1803AB02C
 * Callers:
 *     _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator() @ 0x1803AC0E8 (_lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010EEB0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803728C4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1803AB364 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x1803ABB48 (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PermissionsUI::AddPermissionsProvider(PermissionsUI *this, struct PermissionsProvider *a2)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // r15
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v9; // ebx
  HINSTANCE v10; // r9
  HINSTANCE v11; // r9
  const unsigned __int16 *v12; // r8
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v16; // rcx
  int v17; // eax
  DWORD v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // r13
  unsigned int v23; // r14d
  void *v24; // rbx
  __int64 (__fastcall *v25)(void *, _QWORD, struct ISetting **); // rdi
  PermissionsUI *v26; // rcx
  struct DirectUI::Element *v27; // [rsp+30h] [rbp-20h] BYREF
  void *v28; // [rsp+38h] [rbp-18h] BYREF
  struct ISettingsProvider *v29; // [rsp+40h] [rbp-10h] BYREF
  struct ISetting *v30; // [rsp+48h] [rbp-8h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp+48h] BYREF
  int v32; // [rsp+A0h] [rbp+50h] BYREF
  int v33; // [rsp+A8h] [rbp+58h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = StrToID(L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, 1);
    v27 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
    v9 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"permission", 0LL, v7, 0LL, &v27);
    if ( v9 >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(v27, L"ePermissionTitle", *((const unsigned __int16 **)a2 + 5), v10);
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
      if ( v12 )
      {
        DUI_SetDescendentElementTextAndAccName(v27, L"ePermissionDescription", v12, v11);
      }
      else
      {
        v13 = StrToID(L"ePermissionDescription");
        v14 = DirectUI::Element::FindDescendent(v27, v13);
        if ( v14 )
          DirectUI::Element::SetVisible(v14, 0);
      }
      v29 = 0LL;
      v28 = 0LL;
      LODWORD(lpsz) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      v29 = 0LL;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *(const unsigned __int16 **)a2;
      if ( *((_DWORD *)a2 + 4) == CurrentThreadId )
        v17 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsProvider **))v16 + 1))(
                *((_QWORD *)v16 + 1),
                &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
                &v29);
      else
        v17 = AgileGitPtr::CopyLocal(
                (AgileGitPtr *)(v16 + 8),
                &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
                (void **)&v29);
      v9 = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
        v28 = 0LL;
        v18 = GetCurrentThreadId();
        v19 = *((_QWORD *)a2 + 1);
        v20 = *((_DWORD *)a2 + 4) == v18
            ? (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))(v19 + 8))(
                *(_QWORD *)(v19 + 8),
                &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                &v28)
            : AgileGitPtr::CopyLocal((AgileGitPtr *)(v19 + 16), &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &v28);
        v9 = v20;
        if ( v20 >= 0 )
          v9 = (*(__int64 (__fastcall **)(void *, LPOLESTR *))(*(_QWORD *)v28 + 32LL))(v28, &lpsz);
      }
      v21 = StrToID(L"ePermissionSettingsSection");
      v22 = DirectUI::Element::FindDescendent(v27, v21);
      v23 = 0;
      while ( v9 >= 0 )
      {
        if ( v23 >= (unsigned int)lpsz )
          goto LABEL_28;
        v24 = v28;
        v30 = 0LL;
        v25 = *(__int64 (__fastcall **)(void *, _QWORD, struct ISetting **))(*(_QWORD *)v28 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        v9 = v25(v24, v23, &v30);
        if ( v9 >= 0 )
        {
          v9 = PermissionsUI::AddSettingToPermissions(v26, v30, v29, v22);
          if ( v9 >= 0 )
          {
            v33 = 0;
            v32 = 0;
            if ( (*(int (__fastcall **)(struct ISetting *, int *, int *))(*(_QWORD *)v30 + 56LL))(v30, &v33, &v32) >= 0 )
            {
              if ( v32 )
                PermissionsUI::ShowGroupPolicyMessage(this);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        ++v23;
      }
      DirectUI::Element::Destroy(v27, 0);
LABEL_28:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      if ( v9 >= 0 )
      {
        v9 = DirectUI::Element::Add(v7, v27);
        if ( v9 >= 0 )
        {
          lpsz = 0LL;
          if ( StringFromCLSID((const IID *const)((char *)a2 + 20), &lpsz) >= 0 )
            DirectUI::Element::SetID(v27, (const unsigned __int16 *)lpsz);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
