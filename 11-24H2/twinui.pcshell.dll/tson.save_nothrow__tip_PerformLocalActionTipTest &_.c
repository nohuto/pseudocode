/*
 * XREFs of ??$save_nothrow@AEAU_tip_PerformLocalActionTipTest@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_PerformLocalActionTipTest@@@0@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PerformLocalActionTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::save_nothrow<_tip_PerformLocalActionTipTest &>(tson::output_archive *this, __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  const char *v5; // [rsp+20h] [rbp-38h] BYREF
  char v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  const char *v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v9 = 31;
  v8 = "isImmersiveRemoteSessionNotTrue";
  v6 = 29;
  v10 = v4 + 21;
  v5 = "failedToGetHostServicesObject";
  v7 = v4 + 20;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v5);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v8);
  *((_BYTE *)this + 8) = 20;
  *(_QWORD *)this = "localActionPerformed";
  tson::output_archive::saveValue(this, *(_DWORD *)(v4 + 16));
  tson::output_archive::finishNode(this);
}
