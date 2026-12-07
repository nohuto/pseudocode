/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCDspObjectBase@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??1CDspDeviceGraphBuffer@@UEAA@XZ
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCDspObjectBase@@UIDeviceGraphBuffer@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ??1CDspObjectBase@@UEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CDspObjectBase,IDeviceGraphBuffer>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CDspObjectBase,IDeviceGraphBuffer>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx

  v5 = *(_QWORD *)(a1 + 80);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((volatile signed __int32 *)(2 * v5));
  }
  CDspObjectBase::~CDspObjectBase((CDspObjectBase *)(a1 + 8), a2, a3, a4);
}
