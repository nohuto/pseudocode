/*
 * XREFs of _lambda_7888fcd48290eda81f7ecdf94ed508cf_::_lambda_7888fcd48290eda81f7ecdf94ed508cf_ @ 0x18020274C
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180206068 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802028AC (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_1802028AC.c)
 */

_QWORD *__fastcall lambda_7888fcd48290eda81f7ecdf94ed508cf_::_lambda_7888fcd48290eda81f7ecdf94ed508cf_(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v5; // rcx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>();
  v5 = 8LL;
  *a1 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v6 = a1 + 42;
  do
  {
    v7 = a3[1];
    *v6 = *a3;
    v8 = a3[2];
    v6[1] = v7;
    v9 = a3[3];
    v6[2] = v8;
    v10 = a3[4];
    v6[3] = v9;
    v11 = a3[5];
    v6[4] = v10;
    v12 = a3[6];
    v6[5] = v11;
    v13 = a3[7];
    a3 += 8;
    v6[6] = v12;
    v6 += 8;
    *(v6 - 1) = v13;
    --v5;
  }
  while ( v5 );
  return a1;
}
