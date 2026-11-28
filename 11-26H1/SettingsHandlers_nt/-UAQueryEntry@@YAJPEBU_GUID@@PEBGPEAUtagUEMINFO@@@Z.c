/*
 * XREFs of ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180232234
 * Callers:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180233714 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x18022F860 (-GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UAQueryEntry(const struct _GUID *a1, const unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  const struct _GUID *v6; // rdx
  UserAssistImpl *v7; // rcx
  __int64 v8; // rbx
  int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  v14[0] = (__int64)UserAssistImpl::GetUserAssistWorker(v7, v6);
  v8 = v14[0];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
    v9 = 0;
    v16 = v8;
  }
  else
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)0x80004005LL);
    v8 = v16;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v14);
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 144LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)v10);
    goto LABEL_9;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)v8 + 32LL))(
          v8,
          a1,
          a2,
          a3);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 145LL;
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  return (unsigned int)v9;
}
