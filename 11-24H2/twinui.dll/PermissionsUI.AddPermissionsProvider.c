/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z
 * Callers:
 *     _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator()
 * Callees:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PermissionsUI::AddPermissionsProvider(PermissionsUI *this, struct PermissionsProvider *a2)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdx
  __int64 v8; // r15
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int Element; // ebx
  HINSTANCE v11; // r9
  HINSTANCE v12; // r9
  const unsigned __int16 *v13; // r8
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v17; // rcx
  int v18; // eax
  DWORD v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // r13
  unsigned int v24; // r14d
  void *v25; // rbx
  __int64 (__fastcall *v26)(void *, _QWORD, struct ISetting **); // rdi
  PermissionsUI *v27; // rcx
  struct DirectUI::Element *v28; // [rsp+30h] [rbp-20h] BYREF
  void *v29; // [rsp+38h] [rbp-18h] BYREF
  struct ISettingsProvider *v30; // [rsp+40h] [rbp-10h] BYREF
  struct ISetting *v31; // [rsp+48h] [rbp-8h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp+48h] BYREF
  int v33; // [rsp+A0h] [rbp+50h] BYREF
  int v34; // [rsp+A8h] [rbp+58h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v5 = StrToID((__int64)L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  v8 = Descendent;
  if ( Descendent )
  {
    LOBYTE(v7) = 1;
    DirectUI::Element::SetVisible(Descendent, v7);
    v28 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)ParserForThread,
                (__int64)L"permission",
                0LL,
                v8,
                0LL,
                (__int64)&v28);
    if ( Element >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(v28, L"ePermissionTitle", *((const unsigned __int16 **)a2 + 5), v11);
      v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
      if ( v13 )
      {
        DUI_SetDescendentElementTextAndAccName(v28, L"ePermissionDescription", v13, v12);
      }
      else
      {
        v14 = StrToID((__int64)L"ePermissionDescription");
        v15 = DirectUI::Element::FindDescendent((__int64)v28, v14);
        if ( v15 )
        {
          DirectUI::Element::SetVisible(v15, 0LL);
        }
      }
      v30 = 0LL;
      v29 = 0LL;
      LODWORD(lpsz) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
      v30 = 0LL;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *(const unsigned __int16 **)a2;
      if ( *((_DWORD *)a2 + 4) == CurrentThreadId )
      {
        v18 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsProvider **))v17 + 1))(
                *((_QWORD *)v17 + 1),
                &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
                &v30);
      }
      else
      {
        v18 = AgileGitPtr::CopyLocal(
                (AgileGitPtr *)(v17 + 8),
                &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
                (void **)&v30);
      }
      Element = v18;
      if ( v18 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
        v29 = 0LL;
        v19 = GetCurrentThreadId();
        v20 = *((_QWORD *)a2 + 1);
        v21 = *((_DWORD *)a2 + 4) == v19
            ? (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))(v20 + 8))(
                *(_QWORD *)(v20 + 8),
                &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                &v29)
            : AgileGitPtr::CopyLocal((AgileGitPtr *)(v20 + 16), &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &v29);
        Element = v21;
        if ( v21 >= 0 )
        {
          Element = (*(__int64 (__fastcall **)(void *, LPOLESTR *))(*(_QWORD *)v29 + 32LL))(v29, &lpsz);
        }
      }
      v22 = StrToID((__int64)L"ePermissionSettingsSection");
      v23 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v28, v22);
      v24 = 0;
      while ( Element >= 0 )
      {
        if ( v24 >= (unsigned int)lpsz )
        {
          goto LABEL_28;
        }
        v25 = v29;
        v31 = 0LL;
        v26 = *(__int64 (__fastcall **)(void *, _QWORD, struct ISetting **))(*(_QWORD *)v29 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        Element = v26(v25, v24, &v31);
        if ( Element >= 0 )
        {
          Element = PermissionsUI::AddSettingToPermissions(
                      v27,
                      (int (__fastcall ***)(struct ISetting *, GUID *, struct ISetting **))v31,
                      v30,
                      v23);
          if ( Element >= 0 )
          {
            v34 = 0;
            v33 = 0;
            if ( (*(int (__fastcall **)(struct ISetting *, int *, int *))(*(_QWORD *)v31 + 56LL))(v31, &v34, &v33) >= 0 )
            {
              if ( v33 )
              {
                PermissionsUI::ShowGroupPolicyMessage(this);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        ++v24;
      }
      DirectUI::Element::Destroy((__int64)v28, 0LL);
LABEL_28:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
      if ( Element >= 0 )
      {
        Element = DirectUI::Element::Add(v8, (__int64)v28);
        if ( Element >= 0 )
        {
          lpsz = 0LL;
          if ( StringFromCLSID((const IID *const)((char *)a2 + 20), &lpsz) >= 0 )
          {
            DirectUI::Element::SetID((__int64)v28, (__int64)lpsz);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Element;
}
