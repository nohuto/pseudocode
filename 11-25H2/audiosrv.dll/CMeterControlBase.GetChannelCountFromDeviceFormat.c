/*
 * XREFs of ?GetChannelCountFromDeviceFormat@CMeterControlBase@@QEAAJPEAI@Z
 * Callers:
 *     ?GetChannelCount@CMeterHardware@@MEAAJPEAI@Z
 *     ?GetChannelCount@CMeterSoftware@@MEAAJPEAI@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetPolicyConfig@@YAJPEAPEAUIPolicyConfig@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMeterControlBase::GetChannelCountFromDeviceFormat(CMeterControlBase *this, unsigned int *a2)
{
  int PolicyConfig; // ebx
  void *v5; // rcx
  struct IPolicyConfig *v7; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  PolicyConfig = GetPolicyConfig(&v7);
  if ( PolicyConfig < 0 )
  {
    goto LABEL_7;
  }
  pv = 0LL;
  PolicyConfig = (*(__int64 (__fastcall **)(struct IPolicyConfig *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v7 + 32LL))(
                   v7,
                   *((_QWORD *)this + 2),
                   0LL,
                   &pv);
  v5 = pv;
  if ( PolicyConfig >= 0 )
  {
    *a2 = *((unsigned __int16 *)pv + 1);
  }
  if ( v5 )
  {
    CoTaskMemFree(v5);
  }
  if ( PolicyConfig < 0 )
  {
LABEL_7:
    AudSrvTraceLoggingErrorHelper("CMeterControlBase::GetChannelCountFromDeviceFormat", 187, PolicyConfig);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct IPolicyConfig *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)PolicyConfig;
}
