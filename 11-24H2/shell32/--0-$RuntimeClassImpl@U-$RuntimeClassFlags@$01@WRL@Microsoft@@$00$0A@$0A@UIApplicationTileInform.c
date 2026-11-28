/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180349358
 * Callers:
 *     ??0CApplicationTileInformation@@QEAA@XZ @ 0x1803493A0 (--0CApplicationTileInformation@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180349338 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIApplicationTileInformation@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>(
        __int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>(a1);
  result = v1;
  *(_DWORD *)(v1 + 44) = 1;
  return result;
}
