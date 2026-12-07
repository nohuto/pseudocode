/*
 * XREFs of ??0ResourceGroupInstance@@QEAA@_KAEAVEndpointInfo@@PEBGK@Z
 * Callers:
 *     ??$Make@VResourceGroupInstance@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceGroupInstance@@@12@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??4EndpointInfo@@QEAAAEAV0@AEBV0@@Z
 *     ?SetAssignedResourceGroup@ResourceGroupInstance@@AEAAJH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

// Hidden C++ exception states: #wind=2
ResourceGroupInstance *__fastcall ResourceGroupInstance::ResourceGroupInstance(
        ResourceGroupInstance *this,
        __int64 a2,
        struct EndpointInfo *a3,
        char *a4,
        unsigned int a5)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  *(_QWORD *)this = &ResourceGroupInstance::`vftable';
  *((_OWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 7LL;
  *((_WORD *)this + 272) = 0;
  *((_OWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 7LL;
  *((_WORD *)this + 288) = 0;
  *((_OWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 7LL;
  *((_WORD *)this + 304) = 0;
  *((_DWORD *)this + 160) = 0;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a5;
  EndpointInfo::operator=((ResourceGroupInstance *)((char *)this + 544), (__int64)a3);
  StringCchCopyW((char *)this + 32, 256LL, a4);
  ResourceGroupInstance::SetAssignedResourceGroup(this, 1);
  return this;
}
