/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@Details@WRL@Microsoft@@IEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VNavPanePinnedFolderOptionBase@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>(
        NavPanePinnedFolderOptionBase *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<NavPanePinnedFolderOptionBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<NavPanePinnedFolderOptionBase>>(a1);
  result = v1;
  *(_DWORD *)(v1 + 52) = 1;
  return result;
}
