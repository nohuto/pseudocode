/*
 * XREFs of ?GetTriageInfo@@YAXXZ
 * Callers:
 *     FxLibraryCommonCommission
 * Callees:
 *     <none>
 */

void GetTriageInfo(void)
{
  WdfObjectTriageInfo.RawObjectSize = 104;
  unk_1400C8E74 = 8;
  unk_1400C8E78 = 10;
  unk_1400C8E9C = 8LL;
  unk_1400C8EA8 = 48;
  unk_1400C8E7C = 32;
  unk_1400C8E88 = 64;
  WdfContextTriageInfo.HeaderSize = 64;
  unk_1400C8EA4 = 32;
  WdfContextTypeTriageInfo.TypeInfoSize = 40;
  WdfFwdProgressTriageInfo.ReservedRequestList = 40;
  *(_QWORD *)&WdfIrpQueueTriageInfo.IrpQueueSize = 40LL;
  unk_1400C8DFC = 120;
  unk_1400C8E0C = 120;
  unk_1400C8E80 = 72;
  unk_1400C8E84 = 16;
  unk_1400C8E54 = 16;
  unk_1400C8E58 = 8;
  WdfQueueTriageInfo.QueueSize = 936;
  unk_1400C8E2C = 192;
  unk_1400C8E30 = 232;
  unk_1400C8E34 = 272;
  unk_1400C8E38 = 288;
  unk_1400C8E3C = 128;
  unk_1400C8E40 = 352;
  unk_1400C8E64 = 56;
  unk_1400C8E68 = 72;
  unk_1400C8E20 = 168;
  unk_1400C8E24 = 144;
  WdfRequestTriageInfo.RequestSize = 360;
  unk_1400C8E00 = 152;
  unk_1400C8E04 = 288;
  unk_1400C8E08 = 304;
  unk_1400C8E10 = 320;
  WdfDeviceTriageInfo.DeviceInitSize = 944;
  unk_1400C8E4C = 136;
  WdfIrpTriageInfo = (_WDFIRP_TRIAGE_INFO)8LL;
}
