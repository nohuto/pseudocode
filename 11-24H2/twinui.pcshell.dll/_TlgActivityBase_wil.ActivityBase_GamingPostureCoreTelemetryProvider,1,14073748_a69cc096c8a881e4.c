/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VGamingPostureCoreTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ
 * Callers:
 *     ??1?$ActivityData@VGamingPostureCoreTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ?Provider@GamingPostureCoreTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<GamingPostureCoreTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>::~_TlgActivityBase<wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<GamingPostureCoreTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>(
        _DWORD *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = GamingPostureCoreTelemetryProvider::Provider((__int64)a1);
    _tlgWriteActivityAutoStop<140737488355328,5>(v2, (__int64)(a1 + 2), v3);
  }
  *a1 = 3;
}
