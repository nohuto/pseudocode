/*
 * XREFs of ??0?$SimpleClassFactory@VEDPNotificationHost@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802D5BD0
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VEDPNotificationHost@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VEDPNotificationHost@@$0A@@12@@Z @ 0x1800CDFA8 (--$MakeAndInitialize@V-$SimpleClassFactory@VEDPNotificationHost@@$0A@@WRL@Microsoft@@V123@$$V@De.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<EDPNotificationHost,0>::SimpleClassFactory<EDPNotificationHost,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<EDPNotificationHost,0>::`vftable';
  return result;
}
